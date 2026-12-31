// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Node_00437770
{
    Node_00437770* m_pkNext;  // src: GUESS (confidence: low)
    Node_00437770* m_pkPrev;  // src: GUESS (confidence: low)
    int m_iValue;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_00437770
{
public:
    static void __stdcall Clear(List_00437770* pkThis);  // src: GUESS (confidence: low) [0x00437770]

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_00437770* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_00437770::Clear(List_00437770* pkThis)
{
    Node_00437770* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_00437770* pkNext = pkNode->m_pkNext;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
        pkNode = pkNext;
    }
}
