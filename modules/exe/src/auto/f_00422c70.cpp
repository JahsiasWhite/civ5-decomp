// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: the constructor has a local that is never read. The original has an 8-byte aligned frame here with nothing in it
// that needs one; this stands for the dropped local (as in f_0042d730.cpp).
// An address made from a text; an empty text stands for this computer.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[].
// src: GUESS (confidence: low)
inline void FreeBlock_00422c70(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: SDK (FString.h)
struct StringData_00422c70
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" StringData_00422c70 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string, as far as it is needed here.
// src: SDK (FString.h)
class FStringA
{
public:
    FStringA(const char* szText);  // src: SDK (FString.h) [0x004218f0]
};
// src: SDK (FString.h)
class String_00422c70
{
public:
    // src: SDK (FString.h)
    __forceinline String_00422c70(const char* szText) { ((FStringA*)this)->FStringA::FStringA(szText); }
    // src: SDK (FString.h)
    __forceinline ~String_00422c70()
    {
        StringData_00422c70* pkData = (StringData_00422c70*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FreeBlock_00422c70(pkData);
        m_pszText = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    inline bool IsEmpty() const { return ((StringData_00422c70*)m_pszText - 1)->m_iDataLength == 0; }

    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0045e860;
extern "C" __declspec(dllimport) int __stdcall gethostname(char* szName, int iRoom);  // src: SDK [0x00939a44]

// src: GUESS (confidence: medium)
class Base_004224e0
{
public:
    Base_004224e0(const String_0045e860& strText);  // src: GUESS (confidence: medium) [0x00422270]
    void SetText(const String_0045e860& strText);  // src: GUESS (confidence: medium) [0x00422720]

    const void* const* m_pkVtable;  // src: GUESS (confidence: low)
};
extern const void* const g_vtable_00a17494[];  // src: GUESS (confidence: low) [0x00a17494]
// src: GUESS (confidence: medium)
class Address_00422c70 : public Base_004224e0
{
public:
    Address_00422c70(String_00422c70 strText);  // src: GUESS (confidence: medium) [0x00422c70]
};

Address_00422c70::Address_00422c70(String_00422c70 strText) : Base_004224e0((const String_0045e860&)strText)
{
    __declspec(align(8)) int iUnused = 0;
    m_pkVtable = g_vtable_00a17494;
    if (strText.IsEmpty())
    {
        char acName[256];
        gethostname(acName, 256);
        SetText((const String_0045e860&)String_00422c70(acName));
    }
}
#pragma comment(linker, "/include:??0Address_00422c70@@QAE@VString_00422c70@@@Z")
