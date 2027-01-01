// c5d-cflags: -/EHsc
// Closes a file and counts it out of the open ones. A file inside one of the game's packages only forgets its place there.
// c5d-review: the exported caller only stands in for the real ones (0x00462320, 0x004624f0 and others), which make such a file on
// an 8-byte aligned frame. It gives the linker the class's vtable and that frame, so that this one keeps its stack aligned.
// c5d-review: the release in Empty is assumed: a call in a branch that Empty's callers never take. Only the stack layout shows
// that the original had such a call to a function that aligns its frame; it leaves no code.
#include <stdlib.h>
#include <windows.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The number of open files.
// src: GUESS (confidence: medium) [0x060274e4]
extern long g_iOpenFiles_060274e4;

// The header of a wide string's text.
// src: SDK (FString.h)
struct StringData_00461ba0
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// The characters of every empty wide string.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// FireWorks' wide string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class String_00461ba0
{
public:
    // Forgets the text, and gives its block back if asked to.
    // src: SDK (FString.h)
    inline void Empty(bool bFree = false)
    {
        if (bFree)
        {
            if (!TryFreeSmallObject_0045dc20(GetData()))
                free(GetData());
            m_pszString = g_wszEmpty_00489900;
        }
        else if (GetData()->m_iDataLength != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }

private:
    // src: SDK (FString.h)
    StringData_00461ba0* GetData() const { return (StringData_00461ba0*)m_pszString - 1; }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};

// The engine's FFileIO, a file on the disk; other files declare that class in other ways, so it has its own name here.
// src: GUESS (confidence: high)
class FFileIO_00461ba0
{
public:
    // src: GUESS (confidence: medium) [0x00444310]
    virtual ~FFileIO_00461ba0();
    // src: GUESS (confidence: medium)
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium)
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x0046cc70]
    virtual int Close();
    // src: GUESS (confidence: low)
    virtual const wchar_t* GetName() const;
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1c();
    // src: GUESS (confidence: medium)
    virtual unsigned int GetSize();
    // src: GUESS (confidence: low)
    virtual void Truncate(int iSize);
    // src: GUESS (confidence: medium)
    virtual bool IsOpen() const;

protected:
    int m_iByteOrder;             // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;               // +0x008, src: GUESS (confidence: medium)
    void* m_pkJob;                // +0x00c, src: GUESS (confidence: low)
    String_00461ba0 m_strName;    // +0x010, src: GUESS (confidence: medium)
    int m_ai14[0x85];             // +0x014, room for the name, src: GUESS (confidence: medium)
    int m_iMode;                  // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;        // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;    // +0x230, src: GUESS (confidence: medium)
};
// The engine's FFile, a file on the disk or inside one of the game's archives.
// src: GUESS (confidence: high)
class FFile_00461ba0 : public FFileIO_00461ba0
{
public:
    // src: GUESS (confidence: medium) [0x0045a1c0]
    virtual ~FFile_00461ba0();
    // src: GUESS (confidence: medium) [0x00461ba0]
    virtual int Close();

private:
    unsigned int m_uiEntryPosition;  // +0x234, src: GUESS (confidence: medium)
    void* m_pkArchive;               // +0x238, src: GUESS (confidence: medium)
    const void* m_pkEntry;           // +0x23c, src: GUESS (confidence: medium)
};

int FFile_00461ba0::Close()
{
    int iError = 0;
    if (IsOpen())
    {
        if (m_pkEntry)
        {
            m_uiEntryPosition = 0;
            m_pkEntry = 0;
            m_pkArchive = 0;
            m_strName.Empty();
        }
        else
        {
            iError = FFileIO_00461ba0::Close();
        }
        InterlockedDecrement(&g_iOpenFiles_060274e4);
    }
    return iError;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int AlignedCaller_00461ba0(const char* szName)
{
    __declspec(align(8)) int aiErrors[2];
    FFile_00461ba0 kFile;
    aiErrors[0] = kFile.Open(szName, 1, 0, 0);
    aiErrors[1] = kFile.Close();
    return aiErrors[aiErrors[0] != 0];
}
