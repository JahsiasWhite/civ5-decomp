// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Value_00472330
{
    ~Value_00472330();  // src: GUESS (confidence: low) [0x00472330]

    int m_iUnk00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_00474a20
{
    Node_00474a20* m_pkNext;  // src: GUESS (confidence: low)
    Node_00474a20* m_pkPrev;  // src: GUESS (confidence: low)
    Value_00472330 m_kValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_00474a20
{
public:
    static void __stdcall Clear(List_00474a20* pkThis);  // src: GUESS (confidence: low) [0x00474a20]

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_00474a20* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_00474a20::Clear(List_00474a20* pkThis)
{
    Node_00474a20* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_00474a20* pkNext = pkNode->m_pkNext;
        pkNode->m_kValue.~Value_00472330();
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
        pkNode = pkNext;
    }
}
