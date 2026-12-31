// Empties a list of strings (std::list::clear, or FireWorks' own copy of it).
// c5d-review: iUnused is never read. The original has an 8-byte aligned frame here with nothing in it, so its code has
// some aligned local that the compiler dropped; this stands for it (as in f_004744c0.cpp).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFreeText_00421490(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
__forceinline void FireFree_00421490(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        free(pBlock);
}
// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_00421490
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" Data_00421490 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]
// src: GUESS (confidence: low)
class StringA_00421490
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StringA_00421490()
    {
        Data_00421490* pkData = (Data_00421490*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFreeText_00421490(pkData);
        m_pszText = &g_empty_00435a30;
    }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextList_00421490
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        StringA_00421490 m_kText;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x00421490]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void TextList_00421490::Clear()
{
    __declspec(align(8)) int iUnused;
    Node* pkNode = m_pkHead->m_pkNext;
    m_pkHead->m_pkNext = m_pkHead;
    m_pkHead->m_pkPrevious = m_pkHead;
    m_uiSize = 0;
    while (pkNode != m_pkHead)
    {
        Node* pkNext = pkNode->m_pkNext;
        pkNode->m_kText.~StringA_00421490();
        FireFree_00421490(pkNode);
        pkNode = pkNext;
    }
}
