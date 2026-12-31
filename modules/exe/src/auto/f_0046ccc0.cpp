// c5d-cflags: -/EHsc +/GS-
// FireWorks' file functions (FFileIO.cpp): opening, reading and writing a file, the functions for whole files (delete,
// move, copy, does it exist), and the reports of failures.
// c5d-review: the buffer's constructor and the string's operator= are declared with __declspec(noalias): the original
// does not read again what it already has in registers after these calls. The unused 8-byte-aligned locals give the
// original's aligned frames, as in the other functions that own a FireWorks string (f_0040a670.cpp); the unused times in
// ClearTimes do the same for the direct reads and writes. The #pragma
// comments keep the functions that are called from elsewhere, so that their helpers get the original's arguments.
#include <windows.h>
#include <stdarg.h>
#include <string.h>
#include <wctype.h>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"

// The original has this file's name once per use.
// src: EXE [0x009f8d14]
extern const wchar_t g_wszFile_009f8d14[];
// src: EXE [0x009f8da0]
extern const wchar_t g_wszFile_009f8da0[];
// src: EXE [0x009f8de4]
extern const char g_szFile_009f8de4[];
// src: EXE [0x009f8e18]
extern const char g_szFile_009f8e18[];
// src: EXE [0x009f8e90]
extern const char g_szFile_009f8e90[];
// src: EXE [0x009f8ea0]
extern const char g_szFile_009f8ea0[];
// src: EXE [0x009f8ec0]
extern const char g_szFile_009f8ec0[];
// src: EXE [0x009f8ee0]
extern const char g_szFile_009f8ee0[];

// src: GUESS (confidence: low)
__forceinline void FreeBlock_0046ccc0(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        free(pBlock);
}

// Per-thread pointer to the FireWorks thread object.
// src: GUESS (confidence: low)
struct ThreadLocal_00b4884c
{
    // src: GUESS (confidence: low)
    void* Get() const
    {
        if (m_dwIndex != (DWORD)-1)
            return TlsGetValue(m_dwIndex);
        return 0;
    }

    DWORD m_dwIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4884c]
extern ThreadLocal_00b4884c g_kCurrentThread_00b4884c;

// The header of a string's text, narrow or wide.
// src: SDK (FString.h)
struct StringData_0046ccc0
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// src: SDK [0x060274cc]
extern "C" StringData_0046ccc0 s_FStringWInitData;
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" StringData_0046ccc0 s_kEmpty_0040a570;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// The functions of the wide string that are used here (FString.h).
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x00461540]
    void Copy(int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h) [0x004615b0]
    void CopySystemLocale(const char* lpszSource);
    // src: SDK (FString.h) [0x00460fe0]
    void Format(const wchar_t* lpszFormat, ...);
    // src: SDK (FString.h) [0x00460b10]
    static void __stdcall TrimRight(FStringW* pkThis);
};
// src: GUESS (confidence: low)
class WideString_0079a150
{
public:
    // src: GUESS (confidence: low) [0x00461930]
    void Append(const wchar_t* szText);
};

// The wide string itself.
// src: SDK (FString.h)
struct String_00464ce0
{
    // src: SDK (FString.h)
    __forceinline String_00464ce0() { m_szText = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~String_00464ce0() { Release(); }
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        StringData_0046ccc0* pkData = GetData();
        if (pkData && pkData != &s_FStringWInitData && pkData->m_bFixed == 0)
            FreeBlock_0046ccc0(pkData);
    }
    // src: SDK (FString.h)
    __forceinline String_00464ce0& operator=(const wchar_t* szText)
    {
        ((FStringW*)this)->operator=(szText);
        return *this;
    }
    // src: SDK (FString.h)
    __forceinline String_00464ce0& operator=(const String_00464ce0& strSource)
    {
        ((FStringW*)this)->operator=((const FStringW&)strSource);
        return *this;
    }
    // src: SDK (FString.h)
    __forceinline StringData_0046ccc0* GetData() const { return (StringData_0046ccc0*)m_szText - 1; }
    // src: SDK (FString.h)
    __forceinline int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline bool IsEmpty() const { return GetLength() == 0; }
    __forceinline const wchar_t* c_str() const { return m_szText; }
    // src: SDK (FString.h)
    __forceinline void Empty()
    {
        if (GetData()->m_iDataLength != 0)
        {
            m_szText[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void Replace(wchar_t cOld, wchar_t cNew)
    {
        wchar_t* pwcEnd = m_szText + GetLength();
        for (wchar_t* pwc = m_szText; pwc < pwcEnd; ++pwc)
        {
            if (*pwc == cOld)
                *pwc = cNew;
        }
    }
    // src: SDK (FString.h)
    __forceinline int Find(wchar_t cWanted) const
    {
        if (GetLength() > 0)
        {
            const wchar_t* szFound = wcschr(m_szText, cWanted);
            if (szFound)
                return szFound - m_szText;
        }
        return -1;
    }
    // The first characters of the text.
    // src: SDK (FString.h)
    __forceinline void Left(String_00464ce0& strResult, int iCount) const
    {
        if (iCount < 0)
            iCount = 0;
        const int iLength = GetLength();
        if (iCount > iLength)
            iCount = iLength;
        if (iLength < 0)
            iCount = 0;
        if (iCount == iLength)
            strResult = *this;
        else
            ((FStringW&)strResult).Copy(iCount, m_szText, 0);
    }
    // The drive of a path, with its colon.
    // src: GUESS (confidence: medium) [0x00460750]
    void ExtractDriveLetter(String_00464ce0& strDrive) const;

    wchar_t* m_szText;  // src: SDK (FString.h)
};

// Room for 260 characters next to a string.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    StringData_0046ccc0 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};

// A string whose destructor is a call.
// src: GUESS (confidence: low)
struct Path_00621c70 : public String_00464ce0
{
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_00621c70();
    // src: GUESS (confidence: low)
    __forceinline void Set(const wchar_t* szText) { ((FStringW*)this)->operator=(szText); }
};

// FireWorks' narrow string.
// src: SDK (FString.h)
class FStringRef_0040a6b0
{
public:
    // src: SDK (FString.h) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class String_00429ae0
{
public:
    // src: SDK (FString.h) [0x00422de0]
    String_00429ae0& operator=(const char* szText);
};
// src: SDK (FString.h)
class FStringA_0046ccc0
{
public:
    // src: SDK (FString.h)
    FStringA_0046ccc0() : m_pszString(&g_empty_00435a30) {}
    // src: SDK (FString.h)
    __forceinline ~FStringA_0046ccc0()
    {
        StringData_0046ccc0* pkData = GetData();
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
            FreeBlock_0046ccc0(pkData);
        m_pszString = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    FStringA_0046ccc0& operator=(const char* szText)
    {
        ((String_00429ae0*)this)->operator=(szText);
        return *this;
    }
    // src: SDK (FString.h)
    void Replace(char cOld, char cNew)
    {
        char* pcEnd = m_pszString + GetData()->m_iDataLength;
        for (char* pc = m_pszString; pc < pcEnd; ++pc)
        {
            if (*pc == cOld)
                *pc = cNew;
        }
    }
    // The drive of a path, with its colon.
    // src: SDK (FString.h) [0x0045ebe0]
    void ExtractDriveLetter(FStringA_0046ccc0& strDrive) const;
    // src: SDK (FString.h)
    void SetFixedBuffer(StringData_0046ccc0* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }

private:
    // src: SDK (FString.h)
    StringData_0046ccc0* GetData() const { return (StringData_0046ccc0*)m_pszString - 1; }

    char* m_pszString;  // src: SDK (FString.h)
};
// Room for a string's text next to the string.
// src: SDK (FString.h)
template <int nLENGTH>
class FStringAFixedBuffer
{
public:
    // src: SDK (FString.h)
    FStringAFixedBuffer(FStringA_0046ccc0& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_iAllocLength = nLENGTH;
        m_kData.m_iDataLength = 0;
        m_kData.m_bFixed = 1;
        m_szStringBuffer[0] = 0;
        str.SetFixedBuffer(&m_kData);
    }

private:
    StringData_0046ccc0 m_kData;     // src: SDK (FString.h)
    char m_szStringBuffer[nLENGTH];  // src: SDK (FString.h)
};

// Copies a wide text into a narrow string.
// src: GUESS (confidence: low)
class String_004a0300;
// src: GUESS (confidence: medium) [0x004616c0]
void Convert_004a0300(const wchar_t* szText, String_004a0300& kResult);

// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);
// src: GUESS (confidence: medium) [0x0048fab0]
void ReportLastErrorWide_0048fab0(const wchar_t* szFile, const wchar_t* szSource, int iLine);
// Makes every folder of a path.
// src: GUESS (confidence: medium) [0x0048ff40]
bool CreateFolders_0048ff40(const wchar_t* szPath);
// Leaves a path without the name of the file.
// src: GUESS (confidence: medium) [0x0046c8b0]
void RemoveFileName_0046c8b0(String_00464ce0* pstrPath);

// src: GUESS (confidence: low)
class File_0046ccc0;

// The job behind a file that is read or written through a buffer.
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    // src: GUESS (confidence: low) [0x0046c9c0]
    Job_0046c9c0(File_0046ccc0* pkFile, unsigned int uiBufferSize);
    virtual void Delete();
    virtual void Slot04();
    virtual int Read(void* pBuffer, unsigned int uiSize);
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AsyncJob_0046ca50 : public Job_0046c9c0
{
public:
    // src: GUESS (confidence: low) [0x0046ca50]
    AsyncJob_0046ca50(File_0046ccc0* pkFile, unsigned int uiBufferSize);

    int m_ai24[10];  // src: GUESS (confidence: low)
};

// Told about everything that happens to files.
// src: GUESS (confidence: low)
class FileWatcher_00490bf0
{
public:
    virtual void Slot00();
    virtual void OnDeleted(const char* szName, int iError);
    virtual void OnError(const char* szName);
    virtual void OnOpenFailed(File_0046ccc0* pkFile, int iError);
    virtual void OnTransfer(File_0046ccc0* pkFile, unsigned int uiWanted, unsigned int uiDone);
    virtual void OnWritten(File_0046ccc0* pkFile, unsigned int uiWanted, unsigned int uiDone);
    // src: GUESS (confidence: low) [0x00490b50]
    int Dispatch();
    // src: GUESS (confidence: low) [0x00490bf0]
    int __cdecl Notify(int iEvent, File_0046ccc0* pkFile, ...);

    int m_iEvent;                 // +0x04, src: GUESS (confidence: low)
    File_0046ccc0* m_pkFile;      // +0x08, src: GUESS (confidence: low)
    int m_iError;                 // +0x0c, src: GUESS (confidence: low)
    String_00429ae0* m_pkName10;    // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiDone;        // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiWanted;      // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274f0]
extern FileWatcher_00490bf0* g_pkFileWatcher_060274f0;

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
    virtual void Slot20();
    virtual void Truncate(int iSize);
    virtual bool IsOpen() const;
    virtual bool IsBusy() const;
    virtual void Seek(int iOffset, int iOrigin);
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    // src: GUESS (confidence: medium) [0x0046d2c0]
    virtual int Read(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: medium) [0x0046d380]
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline bool CanUse() const { return m_hFile && !IsBusy(); }
    // Makes the system's file; gives an error number or 0.
    // src: GUESS (confidence: low) [0x0046d1f0]
    static int __stdcall CreateHandle(File_0046ccc0* pkThis, unsigned int uiFlags, bool bBuffered, bool bAsync);
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0046d3c0]
    int WriteDirect(const void* pBuffer, unsigned int uiSize);

    int m_i04;                   // +0x004, src: GUESS (confidence: low)
    HANDLE m_hFile;              // +0x008, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;       // +0x00c, src: GUESS (confidence: low)
    String_00464ce0 m_strName;   // +0x010, src: GUESS (confidence: medium)
    Buffer_00464ce0 m_kBuffer;   // +0x014, src: GUESS (confidence: medium)
    int m_iMode;                 // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;       // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;   // +0x230, src: GUESS (confidence: medium)
};

void String_00464ce0::ExtractDriveLetter(String_00464ce0& strDrive) const
{
    const int iColon = Find(L':');
    if (iColon != -1)
        Left(strDrive, iColon + 1);
    else
        strDrive.Empty();
}

int __stdcall File_0046ccc0::CreateHandle(File_0046ccc0* pkThis, unsigned int uiFlags, bool bBuffered, bool bAsync)
{
    DWORD dwAccess = (DWORD)-1;
    DWORD dwCreation = (DWORD)-1;
    DWORD dwShare = (DWORD)-1;
    int iError = 0;
    DWORD dwAttributes = FILE_ATTRIBUTE_NORMAL;
    if (uiFlags & 2)
        dwAttributes |= FILE_FLAG_RANDOM_ACCESS;
    else
        dwAttributes |= FILE_FLAG_SEQUENTIAL_SCAN;
    if (bAsync)
        dwAttributes |= FILE_FLAG_OVERLAPPED | FILE_FLAG_NO_BUFFERING;
    else if (bBuffered && pkThis->m_iMode == 1)
        dwAttributes |= FILE_FLAG_NO_BUFFERING;
    switch (pkThis->m_iMode)
    {
    case 1:
        dwAccess = GENERIC_READ;
        dwCreation = OPEN_EXISTING;
        dwShare = FILE_SHARE_READ | FILE_SHARE_WRITE;
        break;
    case 2:
        dwAccess = GENERIC_READ | GENERIC_WRITE;
        dwCreation = CREATE_ALWAYS;
        dwShare = FILE_SHARE_READ;
        break;
    case 3:
        dwAccess = GENERIC_READ | GENERIC_WRITE;
        dwCreation = OPEN_ALWAYS;
        dwShare = FILE_SHARE_READ;
        break;
    default:
        iError = 3;
        break;
    }
    HANDLE hFile = CreateFileW(pkThis->m_strName.c_str(), dwAccess, dwShare, 0, dwCreation, dwAttributes, 0);
    if (hFile == INVALID_HANDLE_VALUE)
        return 1;
    pkThis->m_hFile = hFile;
    return iError;
}

int File_0046ccc0::Read(void* pBuffer, unsigned int uiSize)
{
    if (!CanUse())
        return 0;
    if (m_pkJob)
        return m_pkJob->Read(pBuffer, uiSize);
    return ReadDirect(pBuffer, uiSize);
}

// Timing of the direct reads and writes, switched off in this build.
// src: GUESS (confidence: low)
static void ClearTimes_0046ccc0()
{
    double adTimes[2] = {0};
}
// src: GUESS (confidence: low)
static void StartTiming_0046ccc0()
{
    ClearTimes_0046ccc0();
}
int File_0046ccc0::ReadDirect(void* pBuffer, unsigned int uiSize)
{
    g_kCurrentThread_00b4884c.Get();
    StartTiming_0046ccc0();
    DWORD dwRead = uiSize;
    const BOOL bResult = ReadFile(m_hFile, pBuffer, uiSize, &dwRead, 0);
    if (!bResult && g_pkFileWatcher_060274f0)
        g_pkFileWatcher_060274f0->Notify(3, this, uiSize, dwRead);
    m_uiPosition += dwRead;
    if (!bResult)
    {
        ReportLastError_0048f9b0(g_szFile_009f8de4, 0x4a5, 0);
        return 0;
    }
    return dwRead;
}

int File_0046ccc0::Write(const void* pBuffer, unsigned int uiSize)
{
    if (!CanUse())
        return 0;
    if (m_pkJob)
        return m_pkJob->Write(pBuffer, uiSize);
    return WriteDirect(pBuffer, uiSize);
}

int File_0046ccc0::WriteDirect(const void* pBuffer, unsigned int uiSize)
{
    g_kCurrentThread_00b4884c.Get();
    StartTiming_0046ccc0();
    DWORD dwWritten = uiSize;
    const BOOL bResult = WriteFile(m_hFile, pBuffer, uiSize, &dwWritten, 0);
    if (bResult)
        m_uiSize = GetFileSize(m_hFile, 0);
    else if (g_pkFileWatcher_060274f0)
        g_pkFileWatcher_060274f0->Notify(5, this, uiSize, dwWritten);
    m_uiPosition += dwWritten;
    if (!bResult)
    {
        ReportLastError_0048f9b0(g_szFile_009f8e18, 0x4f8, 0);
        return 0;
    }
    return dwWritten;
}

// src: GUESS (confidence: medium) [0x0046d6d0]
bool FileExists_006799f0(const wchar_t* szFile)
{
    String_00464ce0 strFile;
    Buffer_00464ce0 kBuffer(strFile);
    strFile = szFile;
    strFile.Replace(L'/', L'\\');
    return GetFileAttributesW(strFile.m_szText) != INVALID_FILE_ATTRIBUTES;
}

// Deletes a file; gives 1 if that failed.
// src: GUESS (confidence: medium) [0x0046d990]
int DeleteFile_0046d990(const char* szFile)
{
    FStringA_0046ccc0 strPath;
    FStringAFixedBuffer<MAX_PATH> kPathBuffer(strPath);
    FStringA_0046ccc0 strDrive;
    FStringAFixedBuffer<MAX_PATH> kDriveBuffer(strDrive);
    strPath = szFile;
    strPath.Replace('/', '\\');
    strPath.ExtractDriveLetter(strDrive);
    int iError;
    if (DeleteFileA(strPath))
        iError = 0;
    else
    {
        ReportLastError_0048f9b0(g_szFile_009f8e90, 0x957, 0);
        iError = 1;
    }
    if (g_pkFileWatcher_060274f0 && iError)
        g_pkFileWatcher_060274f0->Notify(1, 0, szFile, iError);
    return iError;
}

// src: GUESS (confidence: medium) [0x0046db20]
int DeleteFileWide_0046db20(const wchar_t* szFile);

// src: GUESS (confidence: medium) [0x0046dc00]
int MoveFileWide_0046dc00(const wchar_t* szFrom, const wchar_t* szTo)
{
    String_00464ce0 strFrom;
    Buffer_00464ce0 kFromBuffer(strFrom);
    String_00464ce0 strTo;
    Buffer_00464ce0 kToBuffer(strTo);
    strFrom = szFrom;
    strFrom.Replace(L'/', L'\\');
    strTo = szTo;
    strTo.Replace(L'/', L'\\');
    int iError;
    if (MoveFileW(strFrom.m_szText, strTo.m_szText))
        iError = 0;
    else
    {
        ReportLastError_0048f9b0(g_szFile_009f8ec0, 0xa48, 0);
        iError = 1;
    }
    return iError;
}

// src: GUESS (confidence: medium) [0x0046dd30]
int CopyFileWide_0046dd30(const wchar_t* szFrom, const wchar_t* szTo, bool bOverwrite)
{
    String_00464ce0 strFrom;
    Buffer_00464ce0 kFromBuffer(strFrom);
    String_00464ce0 strTo;
    Buffer_00464ce0 kToBuffer(strTo);
    strFrom = szFrom;
    strFrom.Replace(L'/', L'\\');
    strTo = szTo;
    strTo.Replace(L'/', L'\\');
    int iError;
    if (CopyFileW(strFrom.m_szText, strTo.m_szText, !bOverwrite))
        iError = 0;
    else
    {
        ReportLastError_0048f9b0(g_szFile_009f8ee0, 0xa83, 0);
        iError = 1;
    }
    return iError;
}

// Tells the watcher, if there is one, about a file that could not be found.
// src: GUESS (confidence: low) [0x0046e010]
void ReportMissing_0046e010(const char* szFile)
{
    if (g_pkFileWatcher_060274f0)
        g_pkFileWatcher_060274f0->Notify(6, 0, szFile);
}

int FileWatcher_00490bf0::Dispatch()
{
    switch (m_iEvent)
    {
    case 1:
        OnDeleted((const char*)&m_pkName10, m_iError);
        break;
    case 2:
        OnOpenFailed(m_pkFile, m_iError);
        break;
    case 3:
    case 4:
        OnTransfer(m_pkFile, m_uiWanted, m_uiDone);
        break;
    case 5:
        OnWritten(m_pkFile, m_uiWanted, m_uiDone);
        break;
    case 6:
        OnError((const char*)&m_pkName10);
        break;
    }
    return m_iEvent;
}

int __cdecl FileWatcher_00490bf0::Notify(int iEvent, File_0046ccc0* pkFile, ...)
{
    m_iEvent = iEvent;
    m_pkFile = pkFile;
    if (pkFile)
        Convert_004a0300(pkFile->GetName(), (String_004a0300&)m_pkName10);
    va_list kArguments;
    va_start(kArguments, pkFile);
    switch (m_iEvent)
    {
    case 1:
        (String_00429ae0&)m_pkName10 = va_arg(kArguments, const char*);
        m_iError = va_arg(kArguments, int);
        break;
    case 2:
        m_iError = va_arg(kArguments, int);
        break;
    case 3:
    case 5:
        m_uiWanted = va_arg(kArguments, unsigned int);
        m_uiDone = va_arg(kArguments, unsigned int);
        break;
    case 4:
        m_uiWanted = 0;
        m_uiDone = 0;
        break;
    case 6:
        (String_00429ae0&)m_pkName10 = va_arg(kArguments, const char*);
        break;
    }
    return Dispatch();
}

// These functions are called through the virtual table or from files that are not linked with this one.
#pragma comment(linker, "/include:?Open@File_0046ccc0@@UAEHPBDHII@Z")
#pragma comment(linker, "/include:?OpenWide@File_0046ccc0@@UAEHPB_WHII@Z")
#pragma comment(linker, "/include:?Read@File_0046ccc0@@UAEHPAXI@Z")
#pragma comment(linker, "/include:?Write@File_0046ccc0@@UAEHPBXI@Z")
#pragma comment(linker, "/include:?FileExists_006799f0@@YA_NPB_W@Z")
#pragma comment(linker, "/include:?DeleteFile_0046d990@@YAHPBD@Z")
#pragma comment(linker, "/include:?DeleteFileWide_0046db20@@YAHPB_W@Z")
#pragma comment(linker, "/include:?MoveFileWide_0046dc00@@YAHPB_W0@Z")
#pragma comment(linker, "/include:?CopyFileWide_0046dd30@@YAHPB_W0_N@Z")
#pragma comment(linker, "/include:?ReportMissing_0046e010@@YAXPBD@Z")
