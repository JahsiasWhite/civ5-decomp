// c5d-cflags: -/EHsc +/GS-
// The game's own folders: the name of the program's folder, the folders for the player's files, and the function that
// makes every folder of a path.
// c5d-review: __forceinline and __declspec(noinline) say where the original has a string function's body and where it
// has a call. Functions that are static here are plain members whose object the original passes on the stack. The unused
// aligned local in Start_004666b0 gives the original's `and esp, -8`. The #pragma comments keep the functions that only
// other files call; the ones for the string's += and Append and for UseConfigName_00477350 also keep those functions'
// ordinary arguments, as in the original.
#include <windows.h>
#include <shlobj.h>
#include <stdlib.h>
#include <string.h>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
// src: GUESS (confidence: low)
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_00466300
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_00466300 s_FStringWInitData;

// src: GUESS (confidence: low)
class TextResult_00461750;
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e130]
        FBuffer(FStringW& str, int iMinBufLength, bool bNullTerminated);
        // src: SDK (FString.h) [0x0045e190]
        ~FBuffer();
        // src: SDK (FString.h)
        operator wchar_t*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringW& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        wchar_t* m_pszBuffer;    // src: SDK (FString.h)
    };

    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x0045e360]
    const FStringW& operator+=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e3c0]
    const FStringW& operator+=(wchar_t ch);
    // src: SDK (FString.h) [0x00461930]
    const FStringW& Append(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x004619a0]
    static void __stdcall FixPath(FStringW* pkThis, bool bAddLast);
    // src: SDK (FString.h) [0x00460cd0]
    void Truncate(int iNewLength);
    // src: SDK (FString.h) [0x00460650]
    TextResult_00461750 Mid(int iFirst, int iCount) const;

    // src: SDK (FString.h)
    int GetLength_00466300() const { return GetData_00466300()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsEmpty_00466300() const { return GetLength_00466300() == 0; }
    // src: SDK (FString.h)
    const wchar_t* c_str_00466300() const { return m_pszString; }
    // src: SDK (FString.h)
    void Empty_00466300()
    {
        if (GetLength_00466300() != 0)
        {
            m_pszString[0] = 0;
            GetData_00466300()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    wchar_t* GetBuffer_00466300(int iMinBufLength)
    {
        if (GetData_00466300()->m_bLocked == 0)
        {
            if (iMinBufLength > GetData_00466300()->m_iAllocLength)
            {
                const int iLength = GetLength_00466300();
                SetLength(iMinBufLength);
                GetData_00466300()->m_iDataLength = iLength;
            }
            GetData_00466300()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // src: SDK (FString.h)
    void ReleaseBuffer_00466300(size_t iNewLength)
    {
        if (GetData_00466300()->m_bLocked != 0)
        {
            GetData_00466300()->m_bLocked = 0;
            if (iNewLength == -1)
                GetData_00466300()->m_iDataLength = wcslen(m_pszString);
            else
            {
                GetData_00466300()->m_iDataLength = iNewLength;
                m_pszString[iNewLength] = 0;
            }
        }
    }
    // SetLength's body, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    __forceinline void SetLengthInline_00466300(size_t iLength)
    {
        if (iLength == 0)
            Empty_00466300();
        else if (iLength > 0)
        {
            if ((int)iLength > GetData_00466300()->m_iAllocLength)
                Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
            GetData_00466300()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void CopyInline_00466300(int iLength, const wchar_t* szSource)
    {
        if (iLength < 0 || szSource == m_pszString)
            return;
        if (iLength == 0 || szSource == 0)
        {
            Empty_00466300();
            return;
        }
        SetLength(iLength);
        memmove(m_pszString, szSource, iLength * sizeof(wchar_t));
        m_pszString[GetLength_00466300()] = 0;
    }
    // Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
    // src: SDK (FString.h)
    __forceinline void SetAtInline_00466300(int iIndex, int iLength, const wchar_t* lpszSource, int iFirst)
    {
        if (iLength > 0 && iFirst >= 0 && (unsigned int)iIndex <= (unsigned int)GetLength_00466300() && lpszSource)
        {
            if (iIndex + iLength > GetLength_00466300())
            {
                SetLength(iIndex + iLength);
                m_pszString[GetLength_00466300()] = 0;
            }
            memmove(m_pszString + iIndex, lpszSource + iFirst, iLength * sizeof(wchar_t));
        }
    }
    // The same with SetLength's body in place.
    // src: SDK (FString.h)
    __forceinline void SetAtInline2_00466300(int iIndex, int iLength, const wchar_t* lpszSource, int iFirst)
    {
        if (iLength > 0 && iFirst >= 0 && (unsigned int)iIndex <= (unsigned int)GetLength_00466300() && lpszSource)
        {
            if (iIndex + iLength > GetLength_00466300())
            {
                SetLengthInline_00466300(iIndex + iLength);
                m_pszString[GetLength_00466300()] = 0;
            }
            memmove(m_pszString + iIndex, lpszSource + iFirst, iLength * sizeof(wchar_t));
        }
    }
    // Puts text behind the string's own.
    // src: SDK (FString.h)
    __forceinline void Add_00466300(const FStringW& str)
    {
        SetAtInline_00466300(GetLength_00466300(), str.GetLength_00466300(), str.m_pszString, 0);
    }
    // src: SDK (FString.h)
    __forceinline void Add_00466300(wchar_t ch)
    {
        SetAtInline_00466300(GetLength_00466300(), ch ? 1 : 0, &ch, 0);
    }
    // src: SDK (FString.h)
    __forceinline void AddInline_00466300(const FStringW& str)
    {
        SetAtInline2_00466300(GetLength_00466300(), str.GetLength_00466300(), str.m_pszString, 0);
    }
    // src: SDK (FString.h)
    __forceinline void AddInline_00466300(wchar_t ch)
    {
        SetAtInline2_00466300(GetLength_00466300(), ch ? 1 : 0, &ch, 0);
    }
    // src: SDK (FString.h)
    __forceinline int Find_00466300(wchar_t ch, int iStart) const
    {
        if (iStart < GetLength_00466300() && iStart >= 0)
        {
            const wchar_t* lpsz = wcschr(m_pszString + iStart, ch);
            if (lpsz)
                return lpsz - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    __forceinline int ReverseFind_00466300(wchar_t ch, int iEnd) const
    {
        if (iEnd >= 0)
        {
            const wchar_t chSaved = m_pszString[iEnd];
            m_pszString[iEnd] = 0;
            const wchar_t* lpsz = wcsrchr(m_pszString, ch);
            m_pszString[iEnd] = chSaved;
            if (lpsz)
                return lpsz - m_pszString;
        }
        return -1;
    }
    // Makes every slash a backslash.
    // src: SDK (FString.h)
    __forceinline void FixSlashes_00466300()
    {
        wchar_t* lpsz = m_pszString;
        for (wchar_t* lpszEnd = m_pszString + GetLength_00466300(); lpsz < lpszEnd; ++lpsz)
            if (*lpsz == L'/')
                *lpsz = L'\\';
    }
    // Takes a character off the end, as often as it is there.
    // src: SDK (FString.h)
    __forceinline void TrimRight_00466300(wchar_t ch)
    {
        if (GetLength_00466300() == 0)
            return;
        wchar_t* pszLast = 0;
        for (wchar_t* psz = m_pszString + GetLength_00466300() - 1; psz >= m_pszString; --psz)
        {
            if (*psz != ch)
                break;
            pszLast = psz;
        }
        if (pszLast)
            SetLength(pszLast - m_pszString);
    }
    // The same with SetLength's body in place.
    // src: SDK (FString.h)
    __forceinline void TrimRightInline_00466300(wchar_t ch)
    {
        if (GetLength_00466300() == 0)
            return;
        wchar_t* pszLast = 0;
        for (wchar_t* psz = m_pszString + GetLength_00466300() - 1; psz >= m_pszString; --psz)
        {
            if (*psz != ch)
                break;
            pszLast = psz;
        }
        if (pszLast)
            SetLengthInline_00466300(pszLast - m_pszString);
    }
    // src: SDK (FString.h)
    wchar_t GetAt_00466300(int iIndex) const { return m_pszString[iIndex]; }
    // src: SDK (FString.h)
    __forceinline void TruncateInline_00466300(int iNewLength)
    {
        if ((unsigned int)iNewLength < (unsigned int)GetLength_00466300())
        {
            SetLengthInline_00466300(iNewLength);
            m_pszString[GetLength_00466300()] = 0;
        }
    }

protected:
    // src: SDK (FString.h)
    StringData_00466300* GetData_00466300() const { return (StringData_00466300*)m_pszString - 1; }
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(size_t iLength);

    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// src: SDK (FString.h) [0x0045e130]
__declspec(noinline) FStringW::FBuffer::FBuffer(FStringW& str, int iMinBufLength, bool bNullTerminated) : m_kString(str)
{
    m_bNullTerminated = bNullTerminated;
    m_iLength = iMinBufLength;
    m_pszBuffer = str.GetBuffer_00466300(iMinBufLength);
}
// src: SDK (FString.h) [0x0045e190]
__declspec(noinline) FStringW::FBuffer::~FBuffer()
{
    m_kString.ReleaseBuffer_00466300(m_bNullTerminated ? -1 : m_iLength);
}
// The string as other files know it.
// src: GUESS (confidence: low)
struct String_00464ce0;
// A text buffer that stands in for a string's own.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    StringData_00466300 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};
// A string whose destructor is a call.
// src: GUESS (confidence: low)
struct Path_00621c70 : public FStringW
{
    // src: SDK (FString.h)
    __forceinline Path_00621c70() { m_pszString = (wchar_t*)(&s_FStringWInitData + 1); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_00621c70();
    // src: SDK (FString.h)
    __forceinline operator String_00464ce0&() { return *(String_00464ce0*)this; }
    // Gives up the text and points the string at a buffer.
    // src: SDK (FString.h)
    __forceinline void Attach_00466300(wchar_t* pszText)
    {
        StringData_00466300* pkData = GetData_00466300();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszString = pszText;
    }
};
// The same buffer for longer texts.
// src: SDK (FString.h)
struct Buffer_00466c20
{
    // src: SDK (FString.h) [0x00466c20]
    __declspec(noinline) Buffer_00466c20(Path_00621c70& kString)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_bFixed = 1;
        m_kData.m_iAllocLength = 388;
        m_kData.m_iDataLength = 0;
        m_awcText[0] = 0;
        kString.Attach_00466300(m_awcText);
    }

    StringData_00466300 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[388];       // src: SDK (FString.h)
};
// src: SDK (FString.h)
class TextResult_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    TextResult_00461750(const TextResult_00461750& strSource);
    // src: SDK (FString.h)
    __forceinline void Release_00466300() { ((Path_00621c70*)this)->~Path_00621c70(); }
    // The same with its body in place.
    // src: SDK (FString.h)
    __forceinline void ReleaseInline_00466300()
    {
        StringData_00466300* pkData = GetData_00466300();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeForced_0045dc20(pkData))
                free(pkData);
        }
        m_pszString = (wchar_t*)(&s_FStringWInitData + 1);
    }
};
// A wide string that is a local variable.
// src: SDK (FString.h)
class Path_00466300 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline Path_00466300() { m_pszString = (wchar_t*)(&s_FStringWInitData + 1); }
    // src: SDK (FString.h)
    __forceinline ~Path_00466300()
    {
        StringData_00466300* pkData = GetData_00466300();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
};

// src: GUESS (confidence: low)
class WideString_00465eb0;
// The name of the program's folder.
// src: GUESS (confidence: low) [0x00b48830]
extern WideString_00465eb0 g_wstrFourth_00465eb0;
// The folder for the player's documents.
// src: GUESS (confidence: low) [0x00b48838]
extern WideString_00465eb0 g_wstrSixth_00465eb0;
// The folder for the program's own files.
// src: GUESS (confidence: low) [0x00b4883c]
extern WideString_00465eb0 g_wstrSeventh_00465eb0;
#define g_strProgram_00466300 ((FStringW&)g_wstrFourth_00465eb0)
#define g_strDocuments_00466300 ((FStringW&)g_wstrSixth_00465eb0)
#define g_strLocal_00466300 ((FStringW&)g_wstrSeventh_00465eb0)
extern const wchar_t g_szMyGames_009f9d68[];  // L"My Games\\", src: EXE [0x009f9d68]
extern const wchar_t g_szMyGames_009f9d7c[];  // L"My Games\\", src: EXE [0x009f9d7c]

// src: GUESS (confidence: medium) [0x0046d6d0]
bool FileExists_0046d6d0(const wchar_t* szPath);

// Makes every folder of a path.
// src: GUESS (confidence: medium) [0x0048ff40]
__declspec(noinline) bool CreateFolders_0048ff40(const wchar_t* szPath)
{
    bool bDone = true;
    if (!FileExists_0046d6d0(szPath))
    {
        Path_00466300 strPath;
        Path_00466300 strFolder;
        (FStringW&)strPath = szPath;
        if (strPath.GetLength_00466300() == 0
            || strPath.GetAt_00466300(strPath.GetLength_00466300() - 1) != L'\\')
            strPath += L'\\';
        int iStart = strPath.Find_00466300(L':', 0) + 1;
        while (iStart < strPath.GetLength_00466300() && strPath.c_str_00466300()[iStart] == L'\\')
            ++iStart;
        strFolder.CopyInline_00466300(iStart, strPath.c_str_00466300());
        int iEnd;
        do
        {
            iEnd = strPath.Find_00466300(L'\\', iStart);
            const int iCount = iEnd >= 0 ? iEnd++ - iStart : strPath.GetLength_00466300() - iStart;
            const TextResult_00461750& strPart = strPath.Mid(iStart, iCount);
            strFolder.AddInline_00466300(strPart);
            ((TextResult_00461750&)strPart).ReleaseInline_00466300();
            strFolder.AddInline_00466300(L'\\');
            bDone = CreateDirectoryW(strFolder.c_str_00466300(), 0) != 0;
            iStart = iEnd;
        } while (iEnd >= 0 && iEnd < strPath.GetLength_00466300());
    }
    return bDone;
}

// Deletes a file.
// src: GUESS (confidence: medium) [0x0046db20]
int DeleteFileWide_0046db20(const wchar_t* szPath);

// Puts a shortcut to a file into the current folder.
// src: GUESS (confidence: medium) [0x00466050]
bool CreateShortcut_00466050(const wchar_t* szPath, const wchar_t* szName)
{
    bool bDone = false;
    if (szName && szName[0] && szPath && szPath[0])
    {
        CoInitialize(0);
        IShellLinkW* pkLink;
        if (SUCCEEDED(CoCreateInstance(CLSID_ShellLink, 0, CLSCTX_INPROC_SERVER, IID_IShellLinkW, (void**)&pkLink)))
        {
            Path_00621c70 strFullPath;
            Buffer_00464ce0 kFullPathBuffer(strFullPath);
            const bool bFound = _wfullpath(FStringW::FBuffer(strFullPath, 260, true), szPath, 260) != 0;
            if (bFound)
            {
                Path_00621c70 strText;
                Buffer_00466c20 kTextBuffer(strText);
                pkLink->SetPath(strFullPath.c_str_00466300());
                (FStringW&)strText = L"Shortcut to ";
                strText.Append(szName);
                pkLink->SetDescription(strText.c_str_00466300());
                IPersistFile* pkFile;
                if (SUCCEEDED(pkLink->QueryInterface(IID_IPersistFile, (void**)&pkFile)))
                {
                    Path_00621c70 strLinkPath;
                    Buffer_00464ce0 kLinkPathBuffer(strLinkPath);
                    const DWORD uiLength = GetCurrentDirectoryW(260, FStringW::FBuffer(strLinkPath, 260, true));
                    if (uiLength)
                    {
                        strLinkPath += L'\\';
                        strLinkPath.Append(szName);
                        strLinkPath.Append(L".lnk");
                        if (!FileExists_0046d6d0(strLinkPath.c_str_00466300())
                            || !DeleteFileWide_0046db20(strLinkPath.c_str_00466300()))
                        {
                            if (SUCCEEDED(pkFile->Save(strLinkPath.c_str_00466300(), TRUE)))
                                bDone = true;
                        }
                    }
                    pkFile->Release();
                }
            }
            pkLink->Release();
        }
        CoUninitialize();
    }
    return bDone;
}

// src: GUESS (confidence: medium) [0x00462190]
bool FileExists_00462190(const wchar_t* szPath);

// The name of the settings file.
// src: GUESS (confidence: medium) [0x00b48850]
extern FStringW g_strConfigName_00b48850;
// src: GUESS (confidence: medium)
__forceinline const FStringW& GetConfigName_00477350()
{
    if (g_strConfigName_00b48850.IsEmpty_00466300())
        g_strConfigName_00b48850 = L"Config.ini";
    return g_strConfigName_00b48850;
}

// A list of folders; f_004a4a90.cpp has the outside of it.
// src: GUESS (confidence: low)
struct Folders_004a4a90;
// src: GUESS (confidence: low)
class Paths_004a4a90
{
public:
    // src: GUESS (confidence: low) [0x00477940]
    void Add(Folders_004a4a90* pkFolders, const wchar_t* szName, int iFolder, bool bShortcut,
             const wchar_t* szShortcut);
};

// A file or a folder of the game: which of the main folders it is in, its name there, the name of a shortcut to it, and
// its full path, which is made when it is first asked for.
// src: GUESS (confidence: medium)
struct FolderEntry_00477350
{
    int m_iFolder;          // src: GUESS (confidence: medium)
    FStringW m_strName;     // src: GUESS (confidence: medium)
    FStringW m_strShortcut;  // src: GUESS (confidence: medium)
    FStringW m_strPath;     // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct FolderList_00477350
{
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkEnd - m_pkFirst; }
    // src: GUESS (confidence: low)
    FolderEntry_00477350& operator[](unsigned int uiAt) { return *(m_pkFirst + uiAt); }

    int m_i00;                      // src: GUESS (confidence: low)
    FolderEntry_00477350* m_pkFirst;  // src: GUESS (confidence: medium)
    FolderEntry_00477350* m_pkEnd;    // src: GUESS (confidence: medium)
    FolderEntry_00477350* m_pkLimit;  // src: GUESS (confidence: medium)
};
// The folders of the game: the player's own files, and the ones that only this computer needs.
// src: GUESS (confidence: medium)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: medium) [0x00477350]
    static void __stdcall UseConfigName_00477350(Folders_004964f0* pkThis);
    // src: GUESS (confidence: medium) [0x00477420]
    const wchar_t* GetFolder(int iAt);
    // src: GUESS (confidence: medium) [0x00477760]
    void Create_00477760();
    // src: GUESS (confidence: medium) [0x004776e0]
    void Init_004776e0();
    // src: GUESS (confidence: medium) [0x00477ac0]
    static void __stdcall SetFolder_00477ac0(Folders_004964f0* pkThis, int iFolder, const wchar_t* szPath);
    // src: GUESS (confidence: medium) [0x00477b60]
    static void __stdcall MoveFolder_00477b60(Folders_004964f0* pkThis, int iFolder, const wchar_t* szPath);
    // src: GUESS (confidence: medium)
    __forceinline const wchar_t* GetFile_00477760(int iAt)
    {
        if (m_kFiles[iAt].m_strPath.IsEmpty_00466300())
        {
            m_kFiles[iAt].m_strPath = m_akMain[m_kFiles[iAt].m_iFolder].c_str_00466300();
            m_kFiles[iAt].m_strPath.Add_00466300(m_kFiles[iAt].m_strName);
        }
        return m_kFiles[iAt].m_strPath.c_str_00466300();
    }

    FStringW m_akMain[2];            // +0x00, src: GUESS (confidence: medium)
    FolderList_00477350 m_kFiles;    // +0x08, src: GUESS (confidence: medium)
    int m_i18;                       // +0x18, src: GUESS (confidence: low)
    FolderList_00477350 m_kFolders;  // +0x1c, src: GUESS (confidence: medium)
};

// Gives the settings file the name that the program wants it to have.
void __stdcall Folders_004964f0::UseConfigName_00477350(Folders_004964f0* pkThis)
{
    if (pkThis->m_kFiles.GetSize() > 0)
    {
        if (wcscmp(pkThis->m_kFiles.m_pkFirst[0].m_strName.c_str_00466300(),
                   GetConfigName_00477350().c_str_00466300()) != 0)
        {
            const wchar_t* szName = GetConfigName_00477350().c_str_00466300();
            FolderEntry_00477350& kFile = pkThis->m_kFiles[0];
            kFile.m_strName = kFile.m_strShortcut = szName;
            pkThis->m_kFiles.m_pkFirst[0].m_strPath.Empty_00466300();
        }
    }
}

// src: GUESS (confidence: low)
struct Names_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Names_00477590() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_i00;            // src: GUESS (confidence: low)
    FStringW* m_pkFirst;  // src: GUESS (confidence: low)
    FStringW* m_pkLast;   // src: GUESS (confidence: low)
    FStringW* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_00477350
{
    // src: GUESS (confidence: low)
    __forceinline Lines_00477350() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0), m_iLines(0) {}

    int m_i00;        // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;   // src: GUESS (confidence: low)
    void* m_pkEnd;    // src: GUESS (confidence: low)
    int m_iLines;     // src: GUESS (confidence: low)
};
// Looks for files in a folder; the full path is made when one asks for it (the same class as in f_004b2e50.cpp).
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline Console_00477590() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x0047ea50]
    unsigned int Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_kNames.m_pkLast - m_kNames.m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetPath(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength_00466300());
            m_strPath += m_kNames.m_pkFirst[ui];
            m_uiCurrent = ui;
        }
        return m_strPath.c_str_00466300();
    }
    // The same with +='s body in place.
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetPathInline(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength_00466300());
            m_strPath.Add_00466300(m_kNames.m_pkFirst[ui]);
            m_uiCurrent = ui;
        }
        return m_strPath.c_str_00466300();
    }

    Lines_00477350 m_kLines;   // src: GUESS (confidence: low)
    Path_00466300 m_strFolder;  // +0x14, src: GUESS (confidence: low)
    Path_00466300 m_strPath;    // +0x18, src: GUESS (confidence: low)
    Names_00477590 m_kNames;   // +0x1c, src: GUESS (confidence: low)
    int m_i2c;                 // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // +0x30, src: GUESS (confidence: low)
};

// The program holds this text twice.
extern const wchar_t g_szAll_009f63b4[];  // L"*", src: EXE [0x009f63b4]
extern const wchar_t g_szAll_009f8550[];  // L"*", src: EXE [0x009f8550]

// Removes a folder and the empty folders in it.
// src: GUESS (confidence: medium) [0x00490270]
__declspec(noinline) bool RemoveFolder_00490270(const wchar_t* szPath)
{
    bool bDone = true;
    if (FileExists_0046d6d0(szPath))
    {
        Console_00477590 kSearch;
        Path_00466300 strFolder;
        kSearch.Search(szPath, g_szAll_009f63b4, 5);
        for (unsigned int ui = 0; bDone && ui < kSearch.GetSize(); ++ui)
        {
            (FStringW&)strFolder = kSearch.GetPath(kSearch.GetSize() - ui - 1);
            strFolder.TrimRight_00466300(L'\\');
            bDone = RemoveDirectoryW(strFolder.c_str_00466300()) == TRUE;
        }
        if (bDone)
        {
            (FStringW&)strFolder = szPath;
            strFolder.TrimRightInline_00466300(L'\\');
            bDone = RemoveDirectoryW(strFolder.c_str_00466300()) == TRUE;
        }
    }
    return bDone;
}

// Moves a file.
// src: GUESS (confidence: low) [0x0046dc00]
void MoveLog_0046dc00(const wchar_t* szFrom, const wchar_t* szTo);

// Moves everything in one of the main folders to another place.
void __stdcall Folders_004964f0::MoveFolder_00477b60(Folders_004964f0* pkThis, int iFolder, const wchar_t* szPath)
{
    FStringW& strMain = pkThis->m_akMain[iFolder];
    if (!strMain.IsEmpty_00466300())
    {
        Console_00477590 kSearch;
        Path_00466300 strPath;
        for (unsigned int i = 0; i < pkThis->m_kFolders.GetSize(); ++i)
        {
            if (pkThis->m_kFolders[i].m_iFolder == iFolder)
            {
                (FStringW&)strPath = szPath;
                strPath += pkThis->m_kFolders[i].m_strName;
                strPath.Add_00466300(L'\\');
                const int iLength = strPath.GetLength_00466300();
                CreateFolders_0048ff40(strPath.c_str_00466300());
                kSearch.Search(pkThis->GetFolder(i), g_szAll_009f8550, 4);
                for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
                {
                    strPath.TruncateInline_00466300(iLength);
                    strPath.Append(kSearch.m_kNames.m_pkFirst[ui].c_str_00466300());
                    MoveLog_0046dc00(kSearch.GetPathInline(ui), strPath.c_str_00466300());
                }
                (FStringW&)strPath = strMain.c_str_00466300();
                strPath.Add_00466300(pkThis->m_kFolders[i].m_strName);
                RemoveFolder_00490270(strPath.c_str_00466300());
                pkThis->m_kFolders[i].m_strPath.Empty_00466300();
            }
        }
        UseConfigName_00477350(pkThis);
        for (unsigned int i = 0; i < pkThis->m_kFiles.GetSize(); ++i)
        {
            if (pkThis->m_kFiles[i].m_iFolder == iFolder)
            {
                (FStringW&)strPath = szPath;
                strPath.Add_00466300(pkThis->m_kFiles[i].m_strName);
                MoveLog_0046dc00(pkThis->GetFile_00477760(i), strPath.c_str_00466300());
                pkThis->m_kFiles[i].m_strPath.Empty_00466300();
            }
        }
    }
    strMain = szPath;
}

// Makes the folders, and the shortcuts to the folders and the files that want one.
void Folders_004964f0::Create_00477760()
{
    for (unsigned int i = 0; i < m_kFolders.GetSize(); ++i)
    {
        CreateFolders_0048ff40(GetFolder(i));
        const wchar_t* szShortcut = m_kFolders.m_pkFirst[i].m_strShortcut.c_str_00466300();
        if (((const StringData_00466300*)szShortcut)[-1].m_iDataLength != 0)
        {
            const wchar_t* szFolder = GetFolder(i);
            CreateShortcut_00466050(szFolder, szShortcut);
        }
    }
    UseConfigName_00477350(this);
    for (unsigned int i = 0; i < m_kFiles.GetSize(); ++i)
    {
        if (!m_kFiles.m_pkFirst[i].m_strShortcut.IsEmpty_00466300())
        {
            if (FileExists_00462190(GetFile_00477760(i)))
            {
                const wchar_t* szFile = GetFile_00477760(i);
                CreateShortcut_00466050(szFile, m_kFiles.m_pkFirst[i].m_strShortcut.c_str_00466300());
            }
        }
    }
}

// Sets the name of the program's folder, from a path or from the current folder.
// src: GUESS (confidence: medium) [0x00466300]
void SetApplicationName_0049ce50(const wchar_t* szPath);

// The folder for the player's documents, with the program's own folder in it.
// src: GUESS (confidence: medium) [0x00466480]
const wchar_t* GetUserFolder_00496670(int bCreate);

// The folder for the program's own files.
// src: GUESS (confidence: medium) [0x004665a0]
const wchar_t* GetLocalFolder_004665a0()
{
    if (g_strLocal_00466300.IsEmpty_00466300())
    {
        if (SHGetSpecialFolderPathW(0, FStringW::FBuffer(g_strLocal_00466300, 260, true), 0x1c, TRUE))
        {
            if (g_strLocal_00466300.GetLength_00466300() == 0
                || g_strLocal_00466300.GetAt_00466300(g_strLocal_00466300.GetLength_00466300() - 1) != L'\\')
                g_strLocal_00466300.Add_00466300(L'\\');
            g_strLocal_00466300.Append(g_szMyGames_009f9d7c);
            if (g_strProgram_00466300.IsEmpty_00466300())
                SetApplicationName_0049ce50(0);
            g_strLocal_00466300 += g_strProgram_00466300;
            CreateFolders_0048ff40(g_strLocal_00466300.c_str_00466300());
        }
        else
            g_strLocal_00466300.Empty_00466300();
    }
    return g_strLocal_00466300.c_str_00466300();
}

// The program holds these texts more than once.
extern const wchar_t g_szLogs_009f8538[];   // L"Logs", src: EXE [0x009f8538]
extern const wchar_t g_szSaves_009f8544[];  // L"Saves", src: EXE [0x009f8544]

// Finds the main folders and lists the files and folders that every game has.
void Folders_004964f0::Init_004776e0()
{
    SetFolder_00477ac0(this, 0, GetLocalFolder_004665a0());
    SetFolder_00477ac0(this, 1, GetUserFolder_00496670(1));
    ((Paths_004a4a90*)this)->Add((Folders_004a4a90*)&m_kFiles, GetConfigName_00477350().c_str_00466300(), 1, true, 0);
    ((Paths_004a4a90*)this)->Add((Folders_004a4a90*)&m_kFolders, g_szLogs_009f8538, 1, true, 0);
    ((Paths_004a4a90*)this)->Add((Folders_004a4a90*)&m_kFolders, g_szSaves_009f8544, 1, true, 0);
}

// src: GUESS (confidence: low)
class Base_004774e0
{
public:
    // src: GUESS (confidence: low) [0x004774e0]
    void Destroy();
};
// The settings file in a folder.
// src: GUESS (confidence: low)
class FolderFile_004914e0
{
public:
    // src: GUESS (confidence: low) [0x004914e0]
    FolderFile_004914e0(const wchar_t* szFolder);
    // src: GUESS (confidence: low)
    __forceinline ~FolderFile_004914e0() { ((Base_004774e0*)this)->Destroy(); }

    char m_ac000[0x234];      // src: GUESS (confidence: low)
    const wchar_t* m_szPath;  // +0x234, src: GUESS (confidence: low)
    int m_i238;               // src: GUESS (confidence: low)
};

// Uses another main folder if there is one; the files move there.
void __stdcall Folders_004964f0::SetFolder_00477ac0(Folders_004964f0* pkThis, int iFolder, const wchar_t* szPath)
{
    if (szPath && szPath[0])
    {
        Path_00621c70 strPath;
        Buffer_00464ce0 kPathBuffer(strPath);
        (FStringW&)strPath = szPath;
        FStringW::FixPath(&strPath, true);
        FolderFile_004914e0 kFile(strPath.c_str_00466300());
        if (FileExists_00462190(kFile.m_szPath))
            MoveFolder_00477b60(pkThis, iFolder, strPath.c_str_00466300());
    }
}

// The program holds these texts more than once.
extern const char g_szWinClass_009f9100[];  // "WinClass_FXS", src: EXE [0x009f9100]

// The mutex that shows that the program runs already.
// src: GUESS (confidence: medium)
class RunningMutex_00465c90
{
public:
    // False if another program has it.
    // src: GUESS (confidence: medium) [0x00465c90]
    __declspec(noinline) bool Create_00465c90(const char* szName)
    {
        m_hMutex = CreateMutexA(0, FALSE, szName);
        if (szName && szName[0] && GetLastError() == ERROR_ALREADY_EXISTS && m_hMutex)
        {
            CloseHandle(m_hMutex);
            m_hMutex = 0;
        }
        return m_hMutex != 0;
    }
    // Brings the window of the program that runs already to the front.
    // src: GUESS (confidence: medium) [0x00490460]
    __declspec(noinline) bool Start_00490460(const char* szName, const char* szTitle)
    {
        bool bFirst = false;
        if (szName && szName[0])
        {
            if (!Create_00465c90(szName))
            {
                if (szTitle && szTitle[0])
                {
                    HWND hWnd = FindWindowA(g_szWinClass_009f9100, szTitle);
                    if (hWnd)
                    {
                        if (IsIconic(hWnd))
                            ShowWindow(hWnd, SW_RESTORE);
                        SetForegroundWindow(hWnd);
                    }
                }
            }
            else
                bFirst = true;
        }
        return bFirst;
    }

    HANDLE m_hMutex;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class FileVersion_004a06f0
{
public:
    // src: GUESS (confidence: low) [0x00476bc0]
    void Read(HMODULE hModule);

    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Application_00492640
{
public:
    // src: GUESS (confidence: low) [0x004668e0]
    void OnQuit();
};

// Checks that the system can run the program.
// src: GUESS (confidence: low) [0x00466ad0]
bool CheckSystem_00466ad0();

// src: GUESS (confidence: medium) [0x060274e8]
extern void* g_pUser_00465eb0;

// The program's base class.
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void OnWindow();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void v20();
    // Adds the program's own folders.
    // src: GUESS (confidence: medium)
    virtual void AddFolders();
    // src: GUESS (confidence: low)
    virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v2c();
    // src: GUESS (confidence: low)
    virtual void v30();
    // Makes the window.
    // src: GUESS (confidence: medium)
    virtual bool CreateMainWindow(void* hInstance, const char* szTitle, int iWidth, int iHeight, int iStyle,
                                  void* hIcon, void* hSmallIcon, bool bShow);
    // src: GUESS (confidence: medium) [0x00469ef0]
    int OpenWindow(void* hInstance, int iMutexName, const char* szTitle, int iWidth, int iHeight, int iStyle,
                   void* hIcon, void* hSmallIcon, bool bShow);
    // src: GUESS (confidence: medium) [0x00466740]
    bool SetWindow_00466740(HWND hWnd);
    // src: GUESS (confidence: medium) [0x004666b0]
    static bool __stdcall Start_004666b0(Application_0049ce50* pkThis, const char* szMutex, const char* szTitle);

    char m_ac04[0x28];                // +0x04, src: GUESS (confidence: low)
    RunningMutex_00465c90 m_kMutex;  // +0x2c, src: GUESS (confidence: medium)
    Folders_004964f0 m_kFolders;     // +0x30, src: GUESS (confidence: medium)
    int m_i5c;                       // +0x5c, src: GUESS (confidence: low)
    FileVersion_004a06f0 m_kVersion;  // +0x60, src: GUESS (confidence: medium)
    HMODULE m_hSessions;              // +0x70, src: GUESS (confidence: medium)
    HWND m_hSessionWnd;               // +0x74, src: GUESS (confidence: medium)
    char m_ac78[0x2c];                // +0x78, src: GUESS (confidence: low)
    HWND m_hWnd;                      // +0xa4, src: GUESS (confidence: medium)
};

// Makes sure that the program runs only once, then sets up its folders.
bool __stdcall Application_0049ce50::Start_004666b0(Application_0049ce50* pkThis, const char* szMutex,
                                                         const char* szTitle)
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
    if (szMutex && szMutex[0] && !pkThis->m_kMutex.Start_00490460(szMutex, szTitle))
        return false;
    bool bDone = false;
    if (!g_pUser_00465eb0 && CheckSystem_00466ad0())
    {
        g_pUser_00465eb0 = pkThis;
        srand(GetTickCount());
        pkThis->m_kVersion.Read(0);
        pkThis->m_kFolders.Init_004776e0();
        pkThis->AddFolders();
        pkThis->m_kFolders.Create_00477760();
        bDone = true;
    }
    return bDone;
}

#pragma comment(linker, "/include:?SetApplicationName_0049ce50@@YAXPB_W@Z")
#pragma comment(linker, "/include:?GetUserFolder_00496670@@YAPB_WH@Z")
#pragma comment(linker, "/include:?GetFolder@Folders_004964f0@@QAEPB_WH@Z")
#pragma comment(linker, "/include:?Start_004666b0@Application_0049ce50@@SG_NPAV1@PBD1@Z")
#pragma comment(linker, "/include:??YFStringW@@QAEABV0@_W@Z")
#pragma comment(linker, "/include:??YFStringW@@QAEABV0@ABV0@@Z")
#pragma comment(linker, "/include:?Append@FStringW@@QAEABV1@PB_W@Z")
#pragma comment(linker, "/include:?FixPath@FStringW@@SGXPAV1@_N@Z")
#pragma comment(linker, "/include:?UseConfigName_00477350@Folders_004964f0@@SGXPAV1@@Z")
