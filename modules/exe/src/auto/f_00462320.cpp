// c5d-cflags: -/EHsc +/GS-
// Loads a whole file, from the disk or from one of the game's archives, into memory that the caller's object hands out.
// The first four bytes of the block are the file's size.
#include <windows.h>
#include <string.h>
#include "Unk_0046f570.h"

// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;

// The empty wide text.
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: SDK (FString.h)
struct String_00464ce0
{
    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// Room for 260 characters next to a string.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    int m_ai00[3];            // src: SDK (FString.h)
    wchar_t m_awcText[260];   // src: SDK (FString.h)
};

// A file in an archive.
// src: GUESS (confidence: low)
struct Entry_00462320
{
    int m_i00;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // +0x04, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Entry_004d6570;
// Looks a file up in the archives.
// src: GUESS (confidence: low) [0x00462a00]
const Entry_004d6570* FindEntry_004d6570(const char* szPath, int iArchive, int iB, int iC);
// Whether a path is inside one of the archives' folders.
// src: GUESS (confidence: medium) [0x00462ce0]
void Print_00462dc0(const char* szPath, int bIgnoreCase, int ppOwner);
// src: GUESS (confidence: medium)
static __forceinline bool IsInArchiveFolder_00462320(const char* szPath)
{
    return ((bool (*)(const char*, int, int))Print_00462dc0)(szPath, 1, 0);
}
// src: GUESS (confidence: medium)
static __forceinline bool HasFolder_00462320(const char* szName)
{
    return strchr(szName, '\\') || strchr(szName, '/');
}

// The names other files give the file's functions.
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: medium) [0x0046ccc0]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x0046d2c0]
    virtual int Read(void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class FileJob_0046cc70
{
public:
    // src: GUESS (confidence: low) [0x0046cc70]
    int Close();
};
// src: GUESS (confidence: low)
class PackedFile_00464630
{
public:
    // src: GUESS (confidence: medium) [0x00461c10]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x00464630]
    virtual int Read(void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class File_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
};

// A file on the disk.
// src: GUESS (confidence: low) [0x00a1a3b4]
class DiskFile_00462320
{
public:
    // src: GUESS (confidence: low)
    __forceinline DiskFile_00462320() : m_kBuffer(Clear())
    {
        m_hFile = 0;
        m_pkJob = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    ~DiskFile_00462320();
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    int Open(const char* szName, unsigned int uiFlags)
    {
        return ((File_0046ccc0*)this)->File_0046ccc0::Open(szName, 1, uiFlags, 0);
    }
    // src: GUESS (confidence: low)
    int Read(void* pBuffer, unsigned int uiSize)
    {
        return ((File_0046ccc0*)this)->File_0046ccc0::Read(pBuffer, uiSize);
    }
    // src: GUESS (confidence: low)
    void Close() { ((FileJob_0046cc70*)this)->Close(); }
    // src: GUESS (confidence: low)
    __forceinline String_00464ce0& Clear()
    {
        m_strName.m_pszString = (wchar_t*)&g_wszEmpty_00489900;
        return m_strName;
    }

    int m_iByteOrder;           // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;             // +0x008, src: GUESS (confidence: medium)
    void* m_pkJob;              // +0x00c, src: GUESS (confidence: low)
    String_00464ce0 m_strName;  // +0x010, src: GUESS (confidence: medium)
    Buffer_00464ce0 m_kBuffer;  // +0x014, src: GUESS (confidence: medium)
    int m_iMode;                // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;  // +0x230, src: GUESS (confidence: medium)
    unsigned int m_uiEntryPosition;  // +0x234, src: GUESS (confidence: medium)
};
// A file that may also be in an archive.
// src: GUESS (confidence: low) [0x00a1a40c]
class File_00462320 : public DiskFile_00462320
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00462320() : m_pkArchive(0), m_pkEntry(0) { m_uiEntryPosition = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~File_00462320() { Close(); }
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    int Open(const char* szName, unsigned int uiFlags)
    {
        return ((PackedFile_00464630*)this)->PackedFile_00464630::Open(szName, 1, uiFlags, 0);
    }
    // src: GUESS (confidence: low)
    int Read(void* pBuffer, unsigned int uiSize)
    {
        return ((PackedFile_00464630*)this)->PackedFile_00464630::Read(pBuffer, uiSize);
    }
    // src: GUESS (confidence: low)
    void Close() { ((File_00459e00*)this)->Close(); }
    // src: GUESS (confidence: low)
    bool IsOpen() const { return m_pkEntry || m_hFile; }
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkEntry ? m_pkEntry->m_uiSize : m_uiSize; }

    void* m_pkArchive;                  // +0x238, src: GUESS (confidence: medium)
    const Entry_00462320* m_pkEntry;    // +0x23c, src: GUESS (confidence: medium)
};

// Hands out the memory for a file.
// src: GUESS (confidence: low)
class Room_00462320
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* p);
};

// Loads a file from the disk.
// src: GUESS (confidence: low) [0x0046de70]
static char* LoadFromDisk_0046de70(const char* szName, unsigned int uiFlags, Room_00462320* pkRoom)
{
    DiskFile_00462320 kFile;
    if (szName)
        kFile.Open(szName, uiFlags);
    if (!kFile.m_hFile)
        return 0;
    unsigned int* puiBlock = 0;
    const unsigned int uiSize = kFile.m_uiSize;
    if (uiSize)
    {
        puiBlock = (unsigned int*)pkRoom->Allocate(uiSize + 4);
        if (puiBlock)
        {
            *puiBlock = uiSize;
            if (!kFile.Read(puiBlock + 1, uiSize))
                pkRoom->Free(puiBlock);
        }
    }
    kFile.Close();
    return (char*)puiBlock;
}

// src: GUESS (confidence: low)
class Log_0045d7c0;
// src: GUESS (confidence: low) [0x00462320]
char* WriteFile_0045d7c0(const char* szName, int iFlags, Log_0045d7c0* pkOwner)
{
    char* pcResult = 0;
    bool bInFolder = false;
    const bool bNameOnly = !HasFolder_00462320(szName);
    if (!bNameOnly)
    {
        bInFolder = IsInArchiveFolder_00462320(szName);
        if (!bInFolder)
        {
            pcResult = LoadFromDisk_0046de70(szName, iFlags | 4, (Room_00462320*)pkOwner);
            if (pcResult)
                return pcResult;
        }
    }
    if (g_pMainOwner_060274e0 && g_pMainOwner_060274e0->m_bEnabled)
    {
        if (FindEntry_004d6570(szName, 0, 1, 0))
        {
            File_00462320 kFile;
            kFile.Open(szName, iFlags);
            if (kFile.IsOpen())
            {
                const unsigned int uiSize = kFile.GetSize();
                if (uiSize)
                {
                    unsigned int* puiBlock = (unsigned int*)((Room_00462320*)pkOwner)->Allocate(uiSize + 4);
                    pcResult = (char*)puiBlock;
                    if (puiBlock)
                    {
                        *puiBlock = uiSize;
                        if (!kFile.Read(puiBlock + 1, uiSize))
                            ((Room_00462320*)pkOwner)->Free(puiBlock);
                    }
                }
                kFile.Close();
            }
            return pcResult;
        }
        if (bNameOnly || bInFolder)
            return LoadFromDisk_0046de70(szName, iFlags, (Room_00462320*)pkOwner);
        return pcResult;
    }
    if (bNameOnly || bInFolder)
        return LoadFromDisk_0046de70(szName, iFlags, (Room_00462320*)pkOwner);
    return pcResult;
}
