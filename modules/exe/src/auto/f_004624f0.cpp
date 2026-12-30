// c5d-cflags: -/EHsc +/GS-
// Loads a whole file with a wide name, from the disk or from one of the game's archives, into memory that the caller's object hands out.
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
struct Entry_004624f0
{
    int m_i00;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // +0x04, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Entry_004d64e0;
// Looks a file up in the archives.
// src: GUESS (confidence: low) [0x00462b80]
const Entry_004d64e0* FindEntry_004d64e0(const char* szPath, int iArchive, int iB, int iC);
// Whether a path is inside one of the archives' folders.
// src: GUESS (confidence: medium) [0x00462dc0]
void PrintWide_00462dc0(const wchar_t* szPath);
// src: GUESS (confidence: medium)
static __forceinline bool IsInArchiveFolder_004624f0(const wchar_t* szPath)
{
    return ((bool (*)(const wchar_t*))PrintWide_00462dc0)(szPath);
}
// src: GUESS (confidence: medium)
static __forceinline bool HasFolder_004624f0(const wchar_t* szName)
{
    return wcschr(szName, L'\\') || wcschr(szName, L'/');
}

// The names other files give the file's functions.
// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: medium) [0x0046cf80]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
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
    // src: GUESS (confidence: medium) [0x00461dd0]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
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
class DiskFile_004624f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline DiskFile_004624f0() : m_kBuffer(Clear())
    {
        m_hFile = 0;
        m_pkJob = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    ~DiskFile_004624f0();
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    int Open(const wchar_t* szName, unsigned int uiFlags)
    {
        return ((File_0046ccc0*)this)->File_0046ccc0::OpenWide(szName, 1, uiFlags, 0);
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
class File_004624f0 : public DiskFile_004624f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_004624f0() : m_pkArchive(0), m_pkEntry(0) { m_uiEntryPosition = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~File_004624f0() { Close(); }
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    int Open(const wchar_t* szName, unsigned int uiFlags)
    {
        return ((PackedFile_00464630*)this)->PackedFile_00464630::OpenWide(szName, 1, uiFlags, 0);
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
    const Entry_004624f0* m_pkEntry;    // +0x23c, src: GUESS (confidence: medium)
};

// Hands out the memory for a file.
// src: GUESS (confidence: low)
class Room_004624f0
{
public:
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* p);
};

// Loads a file from the disk.
// src: GUESS (confidence: low) [0x0046df40]
static char* LoadFromDisk_0046df40(const wchar_t* szName, unsigned int uiFlags, Room_004624f0* pkRoom)
{
    DiskFile_004624f0 kFile;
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
class Writer_00794060;
// src: GUESS (confidence: low) [0x004624f0]
char* Open_00794060(const wchar_t* szName, int iFlags, Writer_00794060* pkOwner)
{
    char* pcResult = 0;
    bool bInFolder = false;
    const bool bNameOnly = !HasFolder_004624f0(szName);
    if (!bNameOnly)
    {
        bInFolder = IsInArchiveFolder_004624f0(szName);
        if (!bInFolder)
        {
            pcResult = LoadFromDisk_0046df40(szName, iFlags | 4, (Room_004624f0*)pkOwner);
            if (pcResult)
                return pcResult;
        }
    }
    if (g_pMainOwner_060274e0 && g_pMainOwner_060274e0->m_bEnabled)
    {
        if (FindEntry_004d64e0((const char*)szName, 0, 1, 0))
        {
            File_004624f0 kFile;
            kFile.Open(szName, iFlags);
            if (kFile.IsOpen())
            {
                const unsigned int uiSize = kFile.GetSize();
                if (uiSize)
                {
                    unsigned int* puiBlock = (unsigned int*)((Room_004624f0*)pkOwner)->Allocate(uiSize + 4);
                    pcResult = (char*)puiBlock;
                    if (puiBlock)
                    {
                        *puiBlock = uiSize;
                        if (!kFile.Read(puiBlock + 1, uiSize))
                            ((Room_004624f0*)pkOwner)->Free(puiBlock);
                    }
                }
                kFile.Close();
            }
            return pcResult;
        }
        if (bNameOnly || bInFolder)
            return LoadFromDisk_0046df40(szName, iFlags, (Room_004624f0*)pkOwner);
        return pcResult;
    }
    if (bNameOnly || bInFolder)
        return LoadFromDisk_0046df40(szName, iFlags, (Room_004624f0*)pkOwner);
    return pcResult;
}
