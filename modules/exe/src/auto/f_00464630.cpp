// c5d-cflags: -/EHsc +/GS-
// FireWorks' file (FFile.cpp) that also looks into the game's archives: opening, closing and reading. A file from an
// archive is read through the archive's own file.
// c5d-review: inline marks the small helpers whose body the original has inside every caller.
#include <windows.h>
#include <string.h>
#include <vector>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
#include "Unk_0046f570.h"

// src: GUESS (confidence: medium) [0x06027710]
extern CRITICAL_SECTION g_kFileLock_06027710;
// The number of open files.
// src: GUESS (confidence: medium) [0x060274e4]
extern long g_iOpenFiles_060274e4;
// src: GUESS (confidence: low) [0x060274dc]
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;
// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x06013120]
extern const wchar_t* g_aszFolders_06013120[];

// src: GUESS (confidence: low)
inline void FreeBlock_00464630(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        free(pBlock);
}

// Holds a lock for as long as it lives.
// src: GUESS (confidence: medium)
class Lock_00464630
{
public:
    // src: GUESS (confidence: medium)
    Lock_00464630(CRITICAL_SECTION& kSection) : m_kSection(kSection) { EnterCriticalSection(&m_kSection); }
    // src: GUESS (confidence: medium)
    ~Lock_00464630() { LeaveCriticalSection(&m_kSection); }

private:
    CRITICAL_SECTION& m_kSection;  // src: GUESS (confidence: medium)
};

// The header of a wide string's text.
// src: SDK (FString.h)
struct StringData_00464630
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// src: SDK [0x060274cc]
extern "C" StringData_00464630 s_FStringWInitData;
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;

// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x004615b0]
    void CopySystemLocale(const char* lpszSource);
    // src: SDK (FString.h)
    int GetLength() const { return ((StringData_00464630*)m_pszString - 1)->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszString[0] = 0;
            ((StringData_00464630*)m_pszString - 1)->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    void Replace(wchar_t cOld, wchar_t cNew)
    {
        wchar_t* pwcEnd = m_pszString + GetLength();
        for (wchar_t* pwc = m_pszString; pwc < pwcEnd; ++pwc)
        {
            if (*pwc == cOld)
                *pwc = cNew;
        }
    }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// The same as a local variable or a member.
// src: SDK (FString.h)
struct String_00464630 : public FStringW
{
    // src: SDK (FString.h)
    inline String_00464630() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    inline ~String_00464630()
    {
        StringData_00464630* pkData = (StringData_00464630*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
            FreeBlock_00464630(pkData);
    }
};
// Room for 260 characters next to a string.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464630& kString);

    StringData_00464630 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};

// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);
// src: GUESS (confidence: medium) [0x0048fab0]
void ReportLastErrorWide_0048fab0(const wchar_t* szFile, const wchar_t* szSource, int iLine);

// A file in an archive.
// src: GUESS (confidence: low)
struct Entry_004d64e0
{
public:
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(FStringW& strPath) const;

    int m_i00;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // +0x04, src: GUESS (confidence: medium)
    int m_iOffset;          // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFlags;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004d6570;
// Looks a file up in the archives.
// src: GUESS (confidence: low) [0x00462a00]
const Entry_004d6570* FindEntry_004d6570(const char* szPath, int iArchive, int iB, int iC);
// src: GUESS (confidence: low) [0x00462b80]
const Entry_004d64e0* FindEntry_004d64e0(const char* szPath, int iArchive, int iB, int iC);
// Whether a path is inside one of the archives' folders.
// src: GUESS (confidence: medium) [0x00462ce0]
void Print_00462dc0(const char* szPath, int bIgnoreCase, int ppOwner);
// The same for a wide path; the file it is in has it without its result.
// src: GUESS (confidence: low) [0x00462dc0]
void PrintWide_00462dc0(const wchar_t* szPath);
// src: GUESS (confidence: medium)
inline bool IsInArchiveFolder_00464630(const char* szPath) { return ((bool (*)(const char*, int,
        int))Print_00462dc0)(szPath, 1, 0); }
// src: GUESS (confidence: medium)
inline bool IsInArchiveFolder_00464630(const wchar_t* szPath)
{
    return ((bool (*)(const wchar_t*))PrintWide_00462dc0)(szPath);
}

// The job behind a file that is read or written through a buffer.
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();
    virtual void Slot04();
    virtual int Read(void* pBuffer, unsigned int uiSize);
    virtual int Write(const void* pBuffer, unsigned int uiSize);
    virtual int Seek(int iOffset, int iOrigin);
};

// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual ~File_0046ccc0();
    // src: GUESS (confidence: medium) [0x0046cf80]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x0046ccc0]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    virtual int Close();
    virtual const wchar_t* GetName() const;
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual unsigned int GetSize();
    virtual void Truncate(int iSize);
    virtual bool IsOpen() const;
    virtual bool IsBusy() const;
    virtual void Seek(int iOffset, int iOrigin);
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual bool IsAtEnd();
    // src: GUESS (confidence: medium) [0x0046d2c0]
    virtual int Read(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: medium) [0x0046d380]
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    inline bool CanUse() const { return m_hFile && !IsBusy(); }
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // Read's body.
    // src: GUESS (confidence: low)
    inline int ReadInline(void* pBuffer, unsigned int uiSize)
    {
        if (!CanUse())
            return 0;
        if (m_pkJob)
            return m_pkJob->Read(pBuffer, uiSize);
        return ReadDirect(pBuffer, uiSize);
    }
    // src: GUESS (confidence: low)
    inline int OpenBase(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize)
    {
        return File_0046ccc0::Open(szName, iMode, uiFlags, uiBufferSize);
    }
    // src: GUESS (confidence: low)
    inline int OpenBase(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize)
    {
        return File_0046ccc0::OpenWide(szName, iMode, uiFlags, uiBufferSize);
    }
    // Keeps the name of the file.
    // src: GUESS (confidence: medium) [0x00461ab0]
    void SetName(const char* szName)
    {
        m_strName.CopySystemLocale(szName);
        m_strName.Replace(L'/', L'\\');
    }
    // src: GUESS (confidence: medium) [0x00461af0]
    void SetName(const wchar_t* szName)
    {
        (FStringW&)m_strName = szName;
        m_strName.Replace(L'/', L'\\');
    }

    int m_iByteOrder;            // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;              // +0x008, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;       // +0x00c, src: GUESS (confidence: low)
    String_00464630 m_strName;   // +0x010, src: GUESS (confidence: medium)
    Buffer_00464ce0 m_kBuffer;   // +0x014, src: GUESS (confidence: medium)
    int m_iMode;                 // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;       // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;   // +0x230, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class PackedFile_00464630;

// One of the game's archives.
// src: GUESS (confidence: low)
class Archive_00482cf0
{
public:
    // Reads from one of the archive's files at that file's position.
    // src: GUESS (confidence: medium) [0x00482cf0]
    int Read(PackedFile_00464630* pkFile, void* pBuffer, unsigned int uiSize);

    int m_i00;                // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // +0x04, src: GUESS (confidence: medium)
    File_0046ccc0 m_kFile;    // +0x1c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class PackedFile_00464630 : public File_0046ccc0
{
public:
    // src: GUESS (confidence: medium) [0x00461c10]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x00461dd0]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x00464630]
    virtual int Read(void* pBuffer, unsigned int uiSize);
    // Opens a file of an archive.
    // src: GUESS (confidence: medium) [0x00461f80]
    int OpenEntry(Archive_00482cf0* pkArchive, const Entry_004d64e0* pkEntry, int iMode, unsigned int uiFlags,
                  unsigned int uiBufferSize);

    unsigned int m_uiEntryPosition;    // +0x234, src: GUESS (confidence: medium)
    Archive_00482cf0* m_pkArchive;     // +0x238, src: GUESS (confidence: medium)
    const Entry_004d64e0* m_pkEntry;   // +0x23c, src: GUESS (confidence: medium)
};

int Archive_00482cf0::Read(PackedFile_00464630* pkFile, void* pBuffer, unsigned int uiSize)
{
    int iRead = 0;
    const Entry_004d64e0* pkEntry = pkFile->m_pkEntry;
    if (pkEntry && pBuffer)
    {
        if (uiSize == 0)
            uiSize = pkEntry->m_uiSize;
        if (pkFile->m_uiEntryPosition + uiSize > pkEntry->m_uiSize)
            uiSize = pkEntry->m_uiSize - pkFile->m_uiEntryPosition;
        if (uiSize > 0)
        {
            Lock_00464630 kLock(m_kLock);
            m_kFile.Seek(pkEntry->m_iOffset + pkFile->m_uiEntryPosition, 0);
            iRead = m_kFile.Read(pBuffer, uiSize);
            pkFile->m_uiEntryPosition += iRead;
        }
    }
    return iRead;
}

int PackedFile_00464630::Read(void* pBuffer, unsigned int uiSize)
{
    if (m_pkEntry)
        return m_pkArchive->Read(this, pBuffer, uiSize);
    return ReadInline(pBuffer, uiSize);
}

// The archive that has an entry.
// src: GUESS (confidence: medium) [0x00462e20]
Archive_00482cf0* FindArchive_00462e20(const Entry_004d64e0* pkEntry);

int PackedFile_00464630::OpenEntry(Archive_00482cf0* pkArchive, const Entry_004d64e0* pkEntry, int iMode,
                                   unsigned int uiFlags,
                             unsigned int uiBufferSize)
{
    Lock_00464630 kLock(g_kFileLock_06027710);
    int iError;
    m_pkArchive = pkArchive;
    if (!pkArchive)
        m_pkArchive = FindArchive_00462e20(pkEntry);
    if (m_pkArchive)
    {
        if (iMode == 1)
        {
            m_iMode = iMode;
            m_strName.Empty();
            m_iByteOrder = (uiFlags & 0x10) ? 2 : 1;
            m_pkEntry = pkEntry;
            iError = pkEntry == 0;
        }
        else
            iError = 3;
    }
    else
    {
        String_00464630 strPath;
        Buffer_00464ce0 kBuffer(strPath);
        pkEntry->GetPath(strPath);
        iError = File_0046ccc0::OpenWide(strPath.m_pszString, iMode, uiFlags, uiBufferSize);
    }
    if (iError == 0)
        ++g_iOpenFiles_060274e4;
    return iError;
}

// src: GUESS (confidence: medium)
inline bool HasFolder_00464630(const char* szName) { return strchr(szName, '\\') || strchr(szName, '/'); }
// src: GUESS (confidence: medium)
inline bool HasFolder_00464630(const wchar_t* szName) { return wcschr(szName, L'\\') || wcschr(szName, L'/'); }

