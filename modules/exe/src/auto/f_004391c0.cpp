// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Node_004391c0
{
    Node_004391c0* m_pkNext;  // src: GUESS (confidence: low)
    Node_004391c0* m_pkPrev;  // src: GUESS (confidence: low)
    int m_iValue;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_004391c0
{
public:
    static void __stdcall Clear(List_004391c0* pkThis);  // src: GUESS (confidence: low) [0x004391c0]

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_004391c0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_004391c0::Clear(List_004391c0* pkThis)
{
    Node_004391c0* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_004391c0* pkNext = pkNode->m_pkNext;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
        pkNode = pkNext;
    }
}
