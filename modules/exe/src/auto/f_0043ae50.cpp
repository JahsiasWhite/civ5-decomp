// c5d-cflags: -/EHsc +/GS-
// c5d-review: FreeBlock has a local that is never read. The original has an 8-byte aligned frame here with nothing in it
// that needs one; this stands for the dropped local (as in f_0042d730.cpp).
// Adds a text under a name to a table of texts.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[].
// src: GUESS (confidence: low)
inline void FreeBlock_0043ae50(void* pBlock)
{
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: SDK (FString.h)
struct StringData_0043ae50
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" StringData_0043ae50 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// src: SDK (FString.h)
class FStringA
{
public:
    FStringA(const char* szText);  // src: SDK (FString.h) [0x004218f0]
};
// src: SDK (FString.h)
class String_0040a570
{
public:
    String_0040a570(const String_0040a570& strOther);  // src: SDK (FString.h) [0x0040a570]
};
// A FireWorks string, as far as it is needed here.
// src: SDK (FString.h)
class String_0043ae50
{
public:
    // src: SDK (FString.h)
    __forceinline String_0043ae50(const char* szText) { ((FStringA*)this)->FStringA::FStringA(szText); }
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        StringData_0043ae50* pkData = (StringData_0043ae50*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FreeBlock_0043ae50(pkData);
        m_pszText = &g_empty_00435a30;
    }

    char* m_pszText;  // src: GUESS (confidence: low)
};
// Two texts; only their letting go is known by this name.
// src: GUESS (confidence: low)
class Names_00434040
{
public:
    ~Names_00434040();  // src: GUESS (confidence: low) [0x00434040]
};
// src: GUESS (confidence: low)
struct Pair_004342f0;
// A name and its text. src: GUESS (confidence: medium)
struct Pair_0043ae50
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0043ae50(const String_0043ae50& strName, const String_0043ae50& strText)
    {
        ((String_0040a570*)&m_pszName)->String_0040a570::String_0040a570((const String_0040a570&)strName);
        ((String_0040a570*)&m_pszText)->String_0040a570::String_0040a570((const String_0040a570&)strText);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Pair_0043ae50() { ((Names_00434040*)this)->~Names_00434040(); }

    char* m_pszName;  // src: GUESS (confidence: low)
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Inserted_004342f0
{
    void* m_pkNode;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class TextMap_004342f0
{
public:
    // src: GUESS (confidence: medium) [0x00434600]
    static Inserted_004342f0* __stdcall Insert(TextMap_004342f0* pkMap, Inserted_004342f0* pkResult, const Pair_004342f0& kPair);
};
// src: GUESS (confidence: medium)
class TextTable_0043ae50
{
public:
    void Add(const char* szName, const char* szText);  // src: GUESS (confidence: medium) [0x0043ae50]
};

void TextTable_0043ae50::Add(const char* szName, const char* szText)
{
    Inserted_004342f0 kInserted;
    String_0043ae50 strText(szText);
    String_0043ae50 strName(szName);
    TextMap_004342f0::Insert((TextMap_004342f0*)this, &kInserted, (const Pair_004342f0&)Pair_0043ae50(strName, strText));
    strName.Release();
    strText.Release();
}
