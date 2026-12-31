// c5d-cflags: -/EHsc
// Lets go of a value with a FireWorks string and a list.
// c5d-review: the destructor has a local that is never read. The original has an 8-byte aligned frame here with nothing in it, so
// its code has some aligned local that the compiler dropped; this stands for it (as in f_0040a670.cpp).
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
struct Node_004744c0;
// src: GUESS (confidence: low)
class List_004744c0
{
public:
    static void __stdcall Clear(List_004744c0* pkThis);  // src: GUESS (confidence: low) [0x004744c0]
    // src: GUESS (confidence: low)
    ~List_004744c0()
    {
        Clear(this);
        Node_004744c0* pkHead = m_pkHead;
        if (!TryFreeSmallObject_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;             // src: GUESS (confidence: low)
    Node_004744c0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
};

// The game's operator delete[], as FireWorks' strings use it.
// src: GUESS (confidence: low)
inline void FireFree_00472330(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_00472330
{
    int m_iAllocLength;       // src: GUESS (confidence: low)
    int m_iDataLength;        // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};

// The shared empty string's header, and its text.
extern "C" Data_00472330 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string; only the letting go of it is here.
// src: GUESS (confidence: low)
class String_00472330
{
public:
    // src: GUESS (confidence: low)
    ~String_00472330()
    {
        Data_00472330* pkData = (Data_00472330*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_00472330(pkData);
        m_pszText = &g_empty_00435a30;
    }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_00472330
{
    ~Value_00472330();  // src: GUESS (confidence: low) [0x00472330]

    int m_iUnk00;            // src: GUESS (confidence: low)
    String_00472330 m_kText;  // src: GUESS (confidence: low)
    List_004744c0 m_kList;   // src: GUESS (confidence: low)
};

Value_00472330::~Value_00472330()
{
    __declspec(align(8)) int iUnused = 0;
}
