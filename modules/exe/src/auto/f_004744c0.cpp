// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
// c5d-review: FireFree has a local that is never read. The original has an 8-byte aligned frame here with nothing in it, so
// its code has some aligned local that the compiler dropped; this stands for it (as in f_0040a670.cpp).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[], as FireWorks' strings use it.
// src: GUESS (confidence: low)
inline void FireFree_004744c0(void* pBlock)
{
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_004744c0
{
    int m_iAllocLength;       // src: GUESS (confidence: low)
    int m_iDataLength;        // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};

// The shared empty string's header, and its text.
extern "C" Data_004744c0 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string; only the letting go of it is here.
// src: GUESS (confidence: low)
class String_004744c0
{
public:
    // src: GUESS (confidence: low)
    ~String_004744c0()
    {
        Data_004744c0* pkData = (Data_004744c0*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_004744c0(pkData);
        m_pszText = &g_empty_00435a30;
    }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_004744c0
{
    Node_004744c0* m_pkNext;  // src: GUESS (confidence: low)
    Node_004744c0* m_pkPrev;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    String_004744c0 m_kText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_004744c0
{
public:
    static void __stdcall Clear(List_004744c0* pkThis);  // src: GUESS (confidence: low) [0x004744c0]

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_004744c0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_004744c0::Clear(List_004744c0* pkThis)
{
    Node_004744c0* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_004744c0* pkNext = pkNode->m_pkNext;
        pkNode->m_kText.~String_004744c0();
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
        pkNode = pkNext;
    }
}
