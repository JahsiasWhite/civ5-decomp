// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x004669b0), so the linker picks the calling convention.
// c5d-review: the unused 8-byte-aligned local in CutToFolder reproduces the original's aligned frame (as in f_0040a6b0.cpp);
// its real cause is unknown.
// Cuts a path down to its folder: everything before the last backslash.
#include <stdlib.h>

// src: GUESS (confidence: medium)
struct FStringHeader_0045d900
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_0045d900 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x0045dc20]
bool IsPooled_0048ea50(void* p);

// Declared the same way in f_0040a6b0.cpp.
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    // src: GUESS (confidence: high)
    char* m_pszData;
};
// The string of f_0045d900.cpp; only what this file needs.
// src: GUESS (confidence: low)
class String_0045d900 : public FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0045d900() { m_pszData = &g_empty_00435a30; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0045d900()
    {
        FStringHeader_0045d900* pBlock = (FStringHeader_0045d900*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
        {
            if (!IsPooled_0048ea50(pBlock))
                free(pBlock);
        }
        m_pszData = &g_empty_00435a30;
    }
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetBefore(String_0045d900& strResult, char cSeparator) const;
    // src: GUESS (confidence: low) [0x00422d30]
    String_0045d900& operator=(const String_0045d900& strOther);
    // src: GUESS (confidence: low) [0x00465e10]
    void CutToFolder();
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_00465e10
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_00465e10(String_0045d900& strUser)
    {
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_iCapacity = sizeof(m_acText);
        m_kHeader.m_iLength = 0;
        m_kHeader.m_sNoFree = 1;
        m_acText[0] = 0;
        strUser.Release();
        strUser.m_pszData = m_acText;
    }

    FStringHeader_0045d900 m_kHeader;
    char m_acText[0x200];
};

void String_0045d900::CutToFolder()
{
    __declspec(align(8)) char acScratch[8];
    (void)acScratch;
    String_0045d900 strFolder;
    StringBuffer_00465e10 kBuffer(strFolder);
    GetBefore(strFolder, '\\');
    *this = strFolder;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallCutToFolder_00465e10(String_0045d900* pstrPaths, int iPath)
{
    pstrPaths[iPath].CutToFolder();
}
