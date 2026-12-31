// c5d-review: #pragma comment keeps a function, which only other files calls.
// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Value_00429ba0
{
    ~Value_00429ba0();  // src: GUESS (confidence: low) [0x00429ba0]

    int m_iUnk00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_0042da40
{
    Node_0042da40* m_pkNext;  // src: GUESS (confidence: low)
    Node_0042da40* m_pkPrev;  // src: GUESS (confidence: low)
    Value_00429ba0 m_kValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_0042da40
{
public:
    static void __stdcall Clear(List_0042da40* pkThis);  // src: GUESS (confidence: low) [0x0042da40]

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_0042da40* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_0042da40::Clear(List_0042da40* pkThis)
{
    Node_0042da40* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_0042da40* pkNext = pkNode->m_pkNext;
        pkNode->m_kValue.~Value_00429ba0();
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
        pkNode = pkNext;
    }
}
#pragma comment(linker, "/include:?Clear@List_0042da40@@SGXPAV1@@Z")
