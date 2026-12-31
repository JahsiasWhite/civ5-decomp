// c5d-cflags: -/EHsc
// Lets go of a pair of FireWorks strings.
// c5d-review: the destructor has a local that is never read. The original has an 8-byte aligned frame here with nothing in it, so
// its code has some aligned local that the compiler dropped; this stands for it (as in f_0040a670.cpp).
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[], as FireWorks' strings use it.
// src: GUESS (confidence: low)
inline void FireFree_00429ba0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_00429ba0
{
    int m_iAllocLength;       // src: GUESS (confidence: low)
    int m_iDataLength;        // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};

// The shared empty string's header, and its text.
extern "C" Data_00429ba0 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string; only the letting go of it is here.
// src: GUESS (confidence: low)
class String_00429ba0
{
public:
    // src: GUESS (confidence: low)
    ~String_00429ba0()
    {
        Data_00429ba0* pkData = (Data_00429ba0*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_00429ba0(pkData);
        m_pszText = &g_empty_00435a30;
    }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_00429ba0
{
    ~Value_00429ba0();  // src: GUESS (confidence: low) [0x00429ba0]

    String_00429ba0 m_kFirst;   // src: GUESS (confidence: low)
    String_00429ba0 m_kSecond;  // src: GUESS (confidence: low)
};

Value_00429ba0::~Value_00429ba0()
{
    __declspec(align(8)) int iUnused = 0;
}
