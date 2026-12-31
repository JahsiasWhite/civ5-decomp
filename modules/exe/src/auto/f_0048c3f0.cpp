// c5d-review: #pragma comment keeps a function, which only other files calls.
// Empties a doubly linked list with a head node (std::list::clear, or FireWorks' own copy of it).
#include "FSmallObjectFree_0045dc20.h"
#include <malloc.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
struct Node_0048c3f0
{
    Node_0048c3f0* m_pkNext;  // src: GUESS (confidence: low)
    Node_0048c3f0* m_pkPrev;  // src: GUESS (confidence: low)
    int m_iValue;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_0048c3f0
{
public:
    static void __stdcall Clear(List_0048c3f0* pkThis);  // src: GUESS (confidence: low) [0x0048c3f0]
    // src: GUESS (confidence: low)
    void Free()
    {
        Clear(this);
        Node_0048c3f0* pkHead = m_pkHead;
        if (!TryFreeSmallObject_0045dc20(pkHead))
            _aligned_free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_0048c3f0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_0048c3f0::Clear(List_0048c3f0* pkThis)
{
    Node_0048c3f0* pkNode = pkThis->m_pkHead->m_pkNext;
    pkThis->m_pkHead->m_pkNext = pkThis->m_pkHead;
    pkThis->m_pkHead->m_pkPrev = pkThis->m_pkHead;
    pkThis->m_uiSize = 0;
    while (pkNode != pkThis->m_pkHead)
    {
        Node_0048c3f0* pkNext = pkNode->m_pkNext;
        if (!TryFreeForced_0045dc20(pkNode))
            _aligned_free(pkNode);
        pkNode = pkNext;
    }
}

// Frees a hash table: the block with its buckets and the list with its elements.
// src: GUESS (confidence: low)
class Table_0048bf20
{
public:
    static void Free(Table_0048bf20* pkThis);  // src: GUESS (confidence: low) [0x0048bf20]

private:
    int m_iUnk00;               // src: GUESS (confidence: low)
    List_0048c3f0 m_kElements;  // src: GUESS (confidence: low)
    int m_iUnk10;               // src: GUESS (confidence: low)
    void* m_pBuckets;           // src: GUESS (confidence: low)
    void* m_pBucketsEnd;        // src: GUESS (confidence: low)
    void* m_pBucketsCapacity;   // src: GUESS (confidence: low)
};

void Table_0048bf20::Free(Table_0048bf20* pkThis)
{
    void* pBuckets = pkThis->m_pBuckets;
    if (pBuckets)
    {
        if (!TryFreeSmallObject_0045dc20(pBuckets))
            _aligned_free(pBuckets);
    }
    pkThis->m_pBuckets = 0;
    pkThis->m_pBucketsEnd = 0;
    pkThis->m_pBucketsCapacity = 0;
    pkThis->m_kElements.Free();
}
#pragma comment(linker, "/include:?Clear@List_0048c3f0@@SGXPAV1@@Z")
