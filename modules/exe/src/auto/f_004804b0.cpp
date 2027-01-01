// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x0046efc0), so the linker picks the calling convention.
// Looks a file of the game's archives up by the name at the end of its (wide) path.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FreeBlock_004804b0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_00462a00
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The one of the narrow strings without a text of their own.
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" StringData_00462a00 s_kEmpty_0040a570;
// The one of the wide strings without a text of their own.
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
// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class StringA_004804b0
{
public:
    // src: SDK (FString.h)
    __forceinline StringA_004804b0() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h)
    __forceinline ~StringA_004804b0()
    {
        StringData_00462a00* pkData = GetData();
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
            FreeBlock_004804b0(pkData);
        m_pszString = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    StringData_00462a00* GetData() const { return (StringData_00462a00*)m_pszString - 1; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetData()->m_iDataLength != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    void SetFixedBuffer(StringData_00462a00* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }

    char* m_pszString;  // src: SDK (FString.h)
};
// Room for a text of a fixed length next to a string.
// src: SDK (FString.h)
template <int iSize>
class FixedBufferA_004804b0
{
public:
    // src: SDK (FString.h)
    FixedBufferA_004804b0(StringA_004804b0& str)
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

// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline FStringW() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~FStringW()
    {
        StringData_00462a00* pkData = GetData();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
            FreeBlock_004804b0(pkData);
    }
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // The name of a file without its folder.
    // src: GUESS (confidence: medium) [0x00460980]
    void GetFileName(FStringW& strName, wchar_t cSeparator) const;
    // src: SDK (FString.h)
    StringData_00462a00* GetData() const { return (StringData_00462a00*)m_pszString - 1; }
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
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
// src: GUESS (confidence: low)
class String_004a0300;
// src: GUESS (confidence: medium) [0x004616c0]
void Convert_004a0300(const wchar_t* wszText, String_004a0300& strResult);
// src: GUESS (confidence: medium)
inline void ToAnsi_004804b0(const FStringW& strText, StringA_004804b0& strResult)
{
    if (strText.GetLength() > 0)
        Convert_004a0300(strText.m_pszString, (String_004a0300&)strResult);
    else
        strResult.Empty();
}
// The number that stands for a file's name.
// src: GUESS (confidence: medium) [0x00480a30]
unsigned int HashName_00480a30(const char* szName);

// A file in an archive.
// src: GUESS (confidence: low)
struct Entry_004d64e0;
// src: GUESS (confidence: low)
struct FileNode_00480320
{
    unsigned int m_uiKey;         // src: GUESS (confidence: medium)
    Entry_004d64e0* m_pkEntry;    // src: GUESS (confidence: medium)
    FileNode_00480320* m_pkNext;  // src: GUESS (confidence: medium)
};
// The archives of the game or of one of its add-ons, and the files in them (f_00462a00.cpp has more of it).
// src: GUESS (confidence: low)
class Package_0046f100
{
public:
    // src: GUESS (confidence: medium)
    const Entry_004d64e0* FindName(const StringA_004804b0& strName) const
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
    // src: GUESS (confidence: medium) [0x004804b0]
    const Entry_004d64e0* FindFile(const wchar_t* szPath) const;

    int m_i00;                         // src: GUESS (confidence: low)
    unsigned int m_uiBuckets;          // +0x04, src: GUESS (confidence: medium)
    int m_ai08[2];                     // src: GUESS (confidence: low)
    unsigned int m_uiFiles;            // +0x10, src: GUESS (confidence: medium)
    FileNode_00480320** m_apkBuckets;  // +0x14, src: GUESS (confidence: medium)
};

const Entry_004d64e0* Package_0046f100::FindFile(const wchar_t* szPath) const
{
    FStringW strPath;
    Buffer_00464ce0 kPathBuffer((String_00464ce0&)strPath);
    strPath = szPath;
    strPath.Replace(L'/', L'\\');
    FStringW strName;
    Buffer_00464ce0 kNameBuffer((String_00464ce0&)strName);
    strPath.GetFileName(strName, L'\\');
    StringA_004804b0 strNarrow;
    FixedBufferA_004804b0<260> kNarrowBuffer(strNarrow);
    ToAnsi_004804b0(strName, strNarrow);
    return FindName(strNarrow);
}

// src: GUESS (confidence: low)
__declspec(dllexport) const Entry_004d64e0* Caller_004804b0(const Package_0046f100* pkPackage, const wchar_t* szPath)
{
    const Entry_004d64e0* pkEntry = 0;
    if (szPath && *szPath)
        pkEntry = pkPackage->FindFile(szPath);
    return pkEntry;
}
