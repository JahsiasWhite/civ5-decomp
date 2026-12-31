// Empties the list of buffers and frees what they hold.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
// src: GUESS (confidence: low)
__forceinline void FireFree_00480b60(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
struct Table_0047f510
{
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        int m_iSize;  // src: GUESS (confidence: low)
        void* m_pData;  // src: GUESS (confidence: low)
    };
    int m_i00;  // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00480b60]
void __stdcall ClearTable_0047f510(Table_0047f510* pkTable);
void __stdcall ClearTable_0047f510(Table_0047f510* pkTable)
{
    Table_0047f510::Node* pkNode = pkTable->m_pkHead->m_pkNext;
    pkTable->m_pkHead->m_pkNext = pkTable->m_pkHead;
    pkTable->m_pkHead->m_pkPrevious = pkTable->m_pkHead;
    pkTable->m_uiSize = 0;
    while (pkNode != pkTable->m_pkHead)
    {
        Table_0047f510::Node* pkNext = pkNode->m_pkNext;
        FireFree_00480b60(pkNode->m_pData);
        FireFree_00480b60(pkNode);
        pkNode = pkNext;
    }
}
