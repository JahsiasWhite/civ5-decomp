// Destroys a list of pointers together with what they point to.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The game's operator delete.
// src: GUESS (confidence: low)
__forceinline void FireDelete_00435ea0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
struct Item_00435ea0
{
    // src: GUESS (confidence: low)
    ~Item_00435ea0() { FireDelete_00435ea0(m_pData); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FireDelete_00435ea0(pBlock); }

    int m_aiUnk00[3];  // src: GUESS (confidence: low)
    void* m_pData;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00437770
{
    Node_00437770* m_pkNext;  // src: GUESS (confidence: low)
    Node_00437770* m_pkPrev;  // src: GUESS (confidence: low)
    Item_00435ea0* m_pkItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00437770
{
public:
    static void __stdcall Clear(List_00437770* pkThis);    // src: GUESS (confidence: low) [0x00437770]
    static void __stdcall Destroy(List_00437770* pkThis);  // src: GUESS (confidence: low) [0x00435ea0]

private:
    int m_iUnk00;              // src: GUESS (confidence: low)
    Node_00437770* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};

void __stdcall List_00437770::Destroy(List_00437770* pkThis)
{
    for (Node_00437770* pkNode = pkThis->m_pkHead->m_pkNext; pkNode != pkThis->m_pkHead; pkNode = pkNode->m_pkNext)
        delete pkNode->m_pkItem;
    Clear(pkThis);
    Node_00437770* pkHead = pkThis->m_pkHead;
    if (!TryFreeForced_0045dc20(pkHead))
        free(pkHead);
    pkThis->m_pkHead = 0;
}
