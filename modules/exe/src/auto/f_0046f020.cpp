// c5d-cflags: -/EHsc +/GS-
// The archive with a name, in the packed files of the game.
// c5d-review: __forceinline says where the original has the body of a function and no call.
#include <windows.h>
#include <string.h>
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
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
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
    char* m_pszString;  // src: SDK (FString.h)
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

class Archive_00482cf0;
// src: GUESS (confidence: low)
class String_00844ff0
{
public:
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cSeparator);
};
struct PackedFile_006227a0;
// src: GUESS (confidence: low)
class PackedFiles_006227a0
{
public:
    typedef stdext::hash_map<StringA_00462a00, Archive_00482cf0*, StringA_00462a00::HashTraits_00462a00> ArchiveMap;

    // src: GUESS (confidence: low) [0x0046f020]
    PackedFile_006227a0* Find(const char* szName);

    int m_ai00[14];          // src: GUESS (confidence: low)
    ArchiveMap m_kArchives;  // src: GUESS (confidence: low)
};

PackedFile_006227a0* PackedFiles_006227a0::Find(const char* szName)
{
    if (szName && 0 != *szName)
    {
        ReleasedStringA_00462a00 strName;
        FixedBufferA_00462a00<260> kBuffer(strName);
        ((StringA_00462a00&)strName) = szName;
        ((String_00844ff0&)strName).KeepPart('\\');
        _strlwr(strName.m_pszString);
        ArchiveMap::iterator it = m_kArchives.find(strName);
        return it == m_kArchives.end() ? 0 : (PackedFile_006227a0*)it->second;
    }
    return 0;
}
