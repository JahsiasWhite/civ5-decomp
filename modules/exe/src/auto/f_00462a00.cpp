// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Looks files up in the game's archives: by a name or a path, in the newest archives first.
// c5d-review: the #pragma comments keep the functions other files call by other names, so that they have their ordinary
// arguments; the ones without such a comment get their arguments in registers, as in the original. The aligned local in
// GetFileSize_0046d770 stands for one that the compiler dropped: it only gives the function its aligned frame.
// __declspec(noinline) and __forceinline say where the original has a call and where it has the body.
#include <windows.h>
#include <string.h>
#include <vector>
#include <hash_map>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
__forceinline void FreeBlock_00462a00(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_00462a00
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// The one of the strings without a text of their own.
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" StringData_00462a00 s_kEmpty_0040a570;
// src: SDK [0x060274cc]
extern "C" StringData_00462a00 s_FStringWInitData;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;

// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: medium)
class String_00429ae0
{
public:
    // src: GUESS (confidence: medium) [0x00422de0]
    String_00429ae0& operator=(const char* sz);
};
// src: GUESS (confidence: medium)
class String_00422d30
{
public:
    // src: GUESS (confidence: medium) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& strOther);
};
// src: GUESS (confidence: low)
class Text_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(Text_00423ec0& strName, char cSeparator) const;
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    unsigned int m_table[256];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class StringA_00462a00
{
public:
    // The hashing and the order of strings in a hash map.
    // src: SDK (FString.h)
    class HashTraits_00462a00
    {
    public:
        enum
        {
            bucket_size = 4,
            min_buckets = 8
        };
        // src: SDK (FString.h) [0x00421870]
        size_t operator()(const StringA_00462a00& str) const;
        // src: SDK (FString.h)
        bool operator()(const StringA_00462a00& str1, const StringA_00462a00& str2) const
        {
            return strcmp(str1.m_pszString, str2.m_pszString) < 0;
        }
    };
    // src: SDK (FString.h)
    int GetLength() const { return ((StringData_00462a00*)m_pszString - 1)->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszString[0] = 0;
            ((StringData_00462a00*)m_pszString - 1)->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void Free()
    {
        StringData_00462a00* pkData = (StringData_00462a00*)m_pszString - 1;
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
            FreeBlock_00462a00(pkData);
        m_pszString = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    void operator=(const char* sz) { ((String_00429ae0*)this)->operator=(sz); }
    // src: SDK (FString.h)
    void Replace(char cOld, char cNew)
    {
        char* pcEnd = m_pszString + GetLength();
        for (char* pc = m_pszString; pc < pcEnd; ++pc)
        {
            if (*pc == cOld)
                *pc = cNew;
        }
    }
    // src: SDK (FString.h)
    void SetFixedBuffer(StringData_00462a00* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }
    // src: SDK (FString.h)
    unsigned int Hash() const
    {
        unsigned int crc = 0xffffffff;
        const unsigned char* p = (const unsigned char*)m_pszString;
        unsigned int length = GetLength();
        while (length)
        {
            crc = g_kCrc32_00b48858.m_table[(*p ^ crc) & 0xff] ^ (crc >> 8);
            --length;
            ++p;
        }
        return crc;
    }

    char* m_pszString;  // src: SDK (FString.h)
};
// A local narrow string.
// src: GUESS (confidence: low)
class LocalStringA_00462a00 : public StringA_00462a00
{
public:
    // src: SDK (FString.h)
    __forceinline LocalStringA_00462a00() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h)
    __forceinline ~LocalStringA_00462a00() { Free(); }
    // src: SDK (FString.h)
    __forceinline void operator=(const char* sz) { StringA_00462a00::operator=(sz); }
};
// The same with a destructor that calls the release function.
// src: GUESS (confidence: low)
class ReleasedStringA_00462a00 : public StringA_00462a00
{
public:
    // src: SDK (FString.h)
    __forceinline ReleasedStringA_00462a00() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h)
    __forceinline ~ReleasedStringA_00462a00() { ((FStringRef_0040a6b0*)this)->Release(); }
};
// Room for a text of a fixed length next to a string.
// src: SDK (FString.h)
template <int iSize>
class FixedBufferA_00462a00
{
public:
    // src: SDK (FString.h)
    FixedBufferA_00462a00(StringA_00462a00& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_bFixed = 1;
        m_kData.m_iAllocLength = iSize;
        m_kData.m_iDataLength = 0;
        m_acText[0] = 0;
        str.SetFixedBuffer(&m_kData);
    }

    StringData_00462a00 m_kData;  // src: SDK (FString.h)
    char m_acText[iSize];         // src: SDK (FString.h)
};

// src: GUESS (confidence: low)
class String_0067e2b0
{
public:
    // src: SDK (FString.h) [0x004606f0]
    void CopyPart(String_0067e2b0& strResult, int iFirst, int iCount) const;
};
// src: GUESS (confidence: low)
struct Text_00478610
{
    // src: SDK (FString.h) [0x0045e270]
    const Text_00478610& operator=(const Text_00478610& strSource);
};
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        StringData_00462a00* pkData = (StringData_00462a00*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
            FreeBlock_00462a00(pkData);
    }
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // The part between two places, under the name f_0067e2b0.cpp gives it, so that it keeps its ordinary arguments.
    // src: SDK (FString.h)
    __forceinline void MidInline(FStringW& strResult, int iFirst, int iCount) const
    {
        ((const String_0067e2b0*)this)->CopyPart((String_0067e2b0&)strResult, iFirst, iCount);
    }
    // src: SDK (FString.h)
    int GetLength() const { return ((StringData_00462a00*)m_pszString - 1)->m_iDataLength; }
    // Another name of GetFileName below.
    // src: GUESS (confidence: low) [0x00460980]
    void CopyFileName(FStringW& strName, wchar_t cSeparator) const;
    // src: GUESS (confidence: low)
    __forceinline void MidFrom(FStringW& strResult, int iFirst) const { MidInline(strResult, iFirst,
            GetLength() - iFirst); }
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
    // Where the last character of a kind is, or -1.
    // src: SDK (FString.h)
    int ReverseFind(wchar_t cWhich) const
    {
        int iLength = GetLength();
        if (iLength < 0)
            return -1;
        wchar_t cSaved = m_pszString[iLength];
        m_pszString[iLength] = 0;
        const wchar_t* pwc = wcsrchr(m_pszString, cWhich);
        m_pszString[iLength] = cSaved;
        return pwc ? (int)(pwc - m_pszString) : -1;
    }
    // Where the first character of a kind is, or -1.
    // src: SDK (FString.h)
    int Find(wchar_t cWhich) const
    {
        if (GetLength() <= 0)
            return -1;
        const wchar_t* pwc = wcschr(m_pszString, cWhich);
        return pwc ? (int)(pwc - m_pszString) : -1;
    }
    // The name of a file without its folder.
    // src: GUESS (confidence: medium) [0x00460980]
    void GetFileName(FStringW& strName, wchar_t cSeparator) const;

    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// A local wide string.
// src: GUESS (confidence: low)
class LocalStringW_00462a00 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalStringW_00462a00() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~LocalStringW_00462a00() { Release(); }
    // src: SDK (FString.h)
    __forceinline const FStringW& operator=(const wchar_t* lpszSource) { return FStringW::operator=(lpszSource); }
};
// The same with a destructor that is a call.
// src: GUESS (confidence: low)
class LocalStringW_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalStringW_00461750() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h) [0x004442d0]
    ~LocalStringW_00461750();
    // src: SDK (FString.h)
    __forceinline const FStringW& operator=(const wchar_t* lpszSource) { return FStringW::operator=(lpszSource); }
};

struct String_00464ce0;
// Room for 260 characters next to a string.
// src: SDK (FString.h)
struct Buffer_00464ce0
{
    // src: SDK (FString.h) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    StringData_00462a00 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[260];       // src: SDK (FString.h)
};
// The same for another number of characters.
// src: SDK (FString.h)
template <int iSize>
class FixedBufferW_00462a00
{
public:
    // src: SDK (FString.h) [0x0046e030]
    __declspec(noinline) FixedBufferW_00462a00(FStringW& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_bFixed = 1;
        m_kData.m_iAllocLength = iSize;
        m_kData.m_iDataLength = 0;
        m_awcText[0] = 0;
        str.Release();
        str.m_pszString = m_awcText;
    }

    StringData_00462a00 m_kData;  // src: SDK (FString.h)
    wchar_t m_awcText[iSize];     // src: SDK (FString.h)
};
// Keeps only the name of the file.
// src: GUESS (confidence: medium) [0x0046e0a0]
__declspec(noinline) void KeepFileName_0046e0a0(FStringW& strPath)
{
    LocalStringW_00462a00 strName;
    FixedBufferW_00462a00<512> kBuffer(strName);
    strPath.CopyFileName(strName, L'\\');
    ((Text_00478610&)strPath) = (const Text_00478610&)strName;
}
// src: GUESS (confidence: low)
class String_004a0300;
// src: GUESS (confidence: medium) [0x004616c0]
void Convert_004a0300(const wchar_t* wszText, String_004a0300& strResult);
// src: GUESS (confidence: medium)
inline void ToAnsi_00462a00(const FStringW& strText, StringA_00462a00& strResult)
{
    if (strText.GetLength() > 0)
        Convert_004a0300(strText.m_pszString, (String_004a0300&)strResult);
    else
        strResult.Empty();
}

// A file in an archive.
// src: GUESS (confidence: low)
struct Entry_004d64e0
{
    unsigned int m_uiName;   // src: GUESS (confidence: medium)
    unsigned int m_uiSize;   // +0x04, src: GUESS (confidence: medium)
    int m_iOffset;           // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFlags;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004d6570;
// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x06013120]
extern const wchar_t* g_aszFolders_06013120[];

// One of the game's archives.
// src: GUESS (confidence: low)
class Archive_00482cf0
{
public:
    unsigned char m_auc00[0x280];  // src: GUESS (confidence: low)
    bool m_bWanted;                // +0x280, src: GUESS (confidence: low)
};

// The number that stands for a file's name.
// src: GUESS (confidence: medium) [0x00480a30]
unsigned int HashName_00480a30(const char* szName)
{
    LocalStringA_00462a00 strName;
    FixedBufferA_00462a00<260> kBuffer(strName);
    strName = szName;
    _strlwr(strName.m_pszString);
    return strName.Hash();
}

// src: GUESS (confidence: low)
struct FileNode_00480320
{
    unsigned int m_uiKey;          // src: GUESS (confidence: medium)
    Entry_004d64e0* m_pkEntry;     // src: GUESS (confidence: medium)
    FileNode_00480320* m_pkNext;   // src: GUESS (confidence: medium)
};

// The archives of the game or of one of its add-ons, and the files in them.
// src: GUESS (confidence: low)
class Package_0046f100
{
public:
    typedef stdext::hash_map<StringA_00462a00, Archive_00482cf0*, StringA_00462a00::HashTraits_00462a00> ArchiveMap;

    // src: GUESS (confidence: medium)
    const Entry_004d64e0* FindName(const StringA_00462a00& strName) const
    {
        const unsigned int uiKey = HashName_00480a30(strName.m_pszString);
        if (m_uiFiles == 0)
            return 0;
        for (FileNode_00480320* pkNode = m_apkBuckets[uiKey * 127 % m_uiBuckets]; pkNode; pkNode = pkNode->m_pkNext)
        {
            if (pkNode->m_uiKey == uiKey)
                return pkNode->m_pkEntry;
        }
        return 0;
    }
    // Looks a file up by the name at the end of its path.
    // src: GUESS (confidence: medium) [0x00480320]
    __declspec(noinline) const Entry_004d64e0* FindFile(const char* szPath) const
    {
        LocalStringA_00462a00 strName;
        FixedBufferA_00462a00<260> kNameBuffer(strName);
        strName = szPath;
        strName.Replace('/', '\\');
        LocalStringA_00462a00 strPath;
        FixedBufferA_00462a00<260> kPathBuffer(strPath);
        ((String_00422d30&)strPath) = (const String_00422d30&)strName;
        ((const Text_00423ec0&)strPath).GetFileName((Text_00423ec0&)strName, '\\');
        return FindName(strName);
    }
    // src: GUESS (confidence: medium) [0x004804b0]
    __declspec(noinline) const Entry_004d64e0* FindFile(const wchar_t* szPath) const
    {
        LocalStringW_00462a00 strPath;
        Buffer_00464ce0 kPathBuffer((String_00464ce0&)strPath);
        strPath = szPath;
        strPath.Replace(L'/', L'\\');
        LocalStringW_00462a00 strName;
        Buffer_00464ce0 kNameBuffer((String_00464ce0&)strName);
        strPath.CopyFileName(strName, L'\\');
        LocalStringA_00462a00 strNarrow;
        FixedBufferA_00462a00<260> kNarrowBuffer(strNarrow);
        ToAnsi_00462a00(strName, strNarrow);
        return FindName(strNarrow);
    }
    // The archive with a name.
    // src: GUESS (confidence: medium) [0x0046f100]
    __declspec(noinline) Archive_00482cf0* FindArchive(const wchar_t* szPath)
    {
        if (szPath && 0 != *szPath)
        {
            LocalStringW_00461750 strName;
            Buffer_00464ce0 kNameBuffer((String_00464ce0&)strName);
            strName = szPath;
            KeepFileName_0046e0a0(strName);
            wchar_t* const szName = strName.m_pszString;
            _wcslwr(szName);
            ReleasedStringA_00462a00 strNarrow;
            FixedBufferA_00462a00<260> kNarrowBuffer(strNarrow);
            if (((const int*)szName)[-2] > 0)
                Convert_004a0300(szName, (String_004a0300&)strNarrow);
            else
                strNarrow.Empty();
            ArchiveMap::iterator it = m_kArchives.find(strNarrow);
            return it == m_kArchives.end() ? 0 : it->second;
        }
        return 0;
    }
    // The archive an entry is in.
    // src: GUESS (confidence: medium)
    __forceinline Archive_00482cf0* GetArchive(const Entry_004d64e0* pkEntry)
    {
        Archive_00482cf0* pkArchive = 0;
        if (pkEntry && pkEntry->m_iOffset)
        {
            const unsigned int uiFolder = pkEntry->m_uiFlags >> 20;
            pkArchive = FindArchive(uiFolder >= g_uiFolders_0602750c ? 0 : g_aszFolders_06013120[uiFolder]);
        }
        return pkArchive;
    }
    // Looks a file up and tells the archive it is in.
    // src: GUESS (confidence: medium) [0x0046ef50]
    const Entry_004d64e0* FindEntry(const char* szPath, Archive_00482cf0** ppkArchive, int iUnused)
    {
        const Entry_004d64e0* pkEntry = 0;
        if (szPath && *szPath)
            pkEntry = FindFile(szPath);
        if (ppkArchive)
            *ppkArchive = GetArchive(pkEntry);
        return pkEntry;
    }
    // src: GUESS (confidence: medium) [0x0046efc0]
    __declspec(noinline) const Entry_004d64e0* FindEntry(const wchar_t* szPath, Archive_00482cf0** ppkArchive)
    {
        const Entry_004d64e0* pkEntry = 0;
        if (szPath && *szPath)
            pkEntry = FindFile(szPath);
        if (ppkArchive)
            *ppkArchive = GetArchive(pkEntry);
        return pkEntry;
    }

    int m_i00;                         // src: GUESS (confidence: low)
    unsigned int m_uiBuckets;          // +0x04, src: GUESS (confidence: medium)
    int m_ai08[2];                     // src: GUESS (confidence: low)
    unsigned int m_uiFiles;            // +0x10, src: GUESS (confidence: medium)
    FileNode_00480320** m_apkBuckets;  // +0x14, src: GUESS (confidence: medium)
    int m_ai18[8];                     // src: GUESS (confidence: low)
    ArchiveMap m_kArchives;            // +0x38, src: GUESS (confidence: medium)
    unsigned char m_auc64[0x88 - 0x38 - sizeof(ArchiveMap)];  // src: GUESS (confidence: low)
    bool m_bWanted;                    // +0x88, src: GUESS (confidence: low)
    bool m_bEnabled;                   // +0x89, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Unk_0046f570;
// The archives of the add-ons, the newest last.
// src: GUESS (confidence: low) [0x060274dc]
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;
// The game's own archives.
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;
#define g_pkExtra_00462a00 ((std::vector<Package_0046f100*>*)g_pExtraOwners_060274dc)
#define g_pkMain_00462a00 ((Package_0046f100*)g_pMainOwner_060274e0)

// Looks a file up in all archives.
// src: GUESS (confidence: medium) [0x00462a00]
const Entry_004d6570* FindEntry_004d6570(const char* szPath, int ppkArchive, int iUnused, int ppkPackage);

// The same for a wide path.
// src: GUESS (confidence: medium) [0x00462b80]
const Entry_004d64e0* FindEntry_004d64e0(const char* wszPath, int ppkArchive, int iUnused, int ppkPackage);

// The archive an entry is in, of all archives.
// src: GUESS (confidence: medium) [0x00462e20]
Archive_00482cf0* FindArchive_00462e20(const Entry_004d64e0* pkEntry)
{
    Archive_00482cf0* pkArchive = 0;
    if (g_pkMain_00462a00 && g_pkMain_00462a00->m_bEnabled)
    {
        if (g_pExtraOwners_060274dc)
        {
            for (int i = (int)g_pkExtra_00462a00->size() - 1; !pkArchive && i >= 0; --i)
            {
                Package_0046f100* pkPackage = g_pkExtra_00462a00->at(i);
                if (pkPackage->m_bEnabled)
                    pkArchive = pkPackage->GetArchive(pkEntry);
            }
        }
        if (!pkArchive)
            pkArchive = g_pkMain_00462a00->GetArchive(pkEntry);
    }
    return pkArchive;
}

// Whether a path is inside one of the archives' folders.
// src: GUESS (confidence: medium) [0x00462ce0]
void Print_00462dc0(const char* szPath, int bIgnoreCase, int ppOwner);
// The same for a wide path; the file it is in has it without its result.
// src: GUESS (confidence: low) [0x00462dc0]
void PrintWide_00462dc0(const wchar_t* szPath);
// src: GUESS (confidence: medium)
inline bool IsInArchiveFolder_00462a00(const char* szPath) { return ((bool (*)(const char*, int,
        int))Print_00462dc0)(szPath, 1, 0); }
// src: GUESS (confidence: medium)
inline bool IsInArchiveFolder_00462a00(const wchar_t* szPath)
{
    return ((bool (*)(const wchar_t*))PrintWide_00462dc0)(szPath);
}
// src: GUESS (confidence: medium)
inline bool HasFolder_00462a00(const char* szName) { return strchr(szName, '\\') || strchr(szName, '/'); }
// src: GUESS (confidence: medium)
inline bool HasFolder_00462a00(const wchar_t* szName) { return wcschr(szName, L'\\') || wcschr(szName, L'/'); }
// src: GUESS (confidence: medium) [0x0046d570]
bool FileExists_0046d570(const char* szPath);
// src: GUESS (confidence: medium) [0x0046d6d0]
bool FileExists_006799f0(const wchar_t* szPath);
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
// src: GUESS (confidence: medium) [0x0046d770]
__declspec(noinline) static unsigned long GetFileSize_0046d770(const char* szPath)
{
    __declspec(align(8)) int iUnused = 0;
    LocalStringA_00462a00 strPath;
    strPath = szPath;
    strPath.Replace('/', '\\');
    g_kCurrentThread_00b4884c.Get();
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExA(strPath.m_pszString, GetFileExInfoStandard, &kData))
        return kData.nFileSizeLow;
    return 0;
}
// src: GUESS (confidence: medium) [0x0046d850]
unsigned long GetFileSize_0046d850(const wchar_t* szPath);

// Whether a file exists, on the disk or in an archive.
// src: GUESS (confidence: medium) [0x004620b0]
bool FileExists_0087f420(const char* szPath)
{
    bool bExists = false;
    bool bInFolder = false;
    const bool bNameOnly = !HasFolder_00462a00(szPath);
    if (!bNameOnly)
    {
        bInFolder = IsInArchiveFolder_00462a00(szPath);
        if (!bInFolder)
            bExists = FileExists_0046d570(szPath);
    }
    if (!bExists)
    {
        if (g_pkMain_00462a00 && g_pkMain_00462a00->m_bEnabled)
        {
            if (FindEntry_004d6570(szPath, 0, 1, 0))
                bExists = true;
            else if (bNameOnly || bInFolder)
                bExists = FileExists_0046d570(szPath);
        }
        else if (bNameOnly || bInFolder)
            bExists = FileExists_0046d570(szPath);
    }
    return bExists;
}

// src: GUESS (confidence: medium) [0x00462190]
bool FileExists_00462190(const wchar_t* szPath);

// The size of a file, on the disk or in an archive.
// src: GUESS (confidence: medium) [0x00462260]
__declspec(noinline) static unsigned long GetFileSize_00462260(const char* szPath)
{
    const bool bInFolder = IsInArchiveFolder_00462a00(szPath);
    if (!HasFolder_00462a00(szPath) || bInFolder)
    {
        const Entry_004d64e0* pkEntry = (const Entry_004d64e0*)FindEntry_004d6570(szPath, 0, 1, 0);
        if (pkEntry)
            return pkEntry->m_uiSize;
    }
    return GetFileSize_0046d770(szPath);
}
// src: GUESS (confidence: medium) [0x004622c0]
__declspec(noinline) static unsigned long GetFileSize_00462260(const wchar_t* szPath)
{
    const bool bInFolder = IsInArchiveFolder_00462a00(szPath);
    if (!HasFolder_00462a00(szPath) || bInFolder)
    {
        const Entry_004d64e0* pkEntry = FindEntry_004d64e0((const char*)szPath, 0, 1, 0);
        if (pkEntry)
            return pkEntry->m_uiSize;
    }
    return GetFileSize_0046d850(szPath);
}
// The game's way to look at files, for its Lua scripts or its interface.
// src: GUESS (confidence: low)
class FileSystem_00486f70
{
public:
    // src: GUESS (confidence: medium) [0x00486f70]
    virtual unsigned long GetFileSize(const char* szPath);
    // src: GUESS (confidence: medium) [0x00486f80]
    virtual unsigned long GetFileSize(const wchar_t* szPath);
};
unsigned long FileSystem_00486f70::GetFileSize(const char* szPath) { return GetFileSize_00462260(szPath); }
unsigned long FileSystem_00486f70::GetFileSize(const wchar_t* szPath) { return GetFileSize_00462260(szPath); }

#pragma comment(linker, "/include:?FindEntry_004d6570@@YAPBUEntry_004d6570@@PBDHHH@Z")
#pragma comment(linker, "/include:?FindEntry_004d64e0@@YAPBUEntry_004d64e0@@PBDHHH@Z")
#pragma comment(linker, "/include:?FindArchive_00462e20@@YAPAVArchive_00482cf0@@PBUEntry_004d64e0@@@Z")
#pragma comment(linker, "/include:?FileExists_0087f420@@YA_NPBD@Z")
#pragma comment(linker, "/include:?FileExists_00462190@@YA_NPB_W@Z")
#pragma comment(linker, "/include:?FindEntry@Package_0046f100@@QAEPBUEntry_004d64e0@@PBDPAPAVArchive_00482cf0@@H@Z")
#pragma comment(linker, "/include:?HashName_00480a30@@YAIPBD@Z")
