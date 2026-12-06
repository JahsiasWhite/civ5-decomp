// src: GUESS (confidence: low)
struct ListNode_004daf20
{
    int m_iNext;                 // +0x00
    unsigned int m_uiPrev : 31;  // +0x04
    unsigned int m_bFlag : 1;
    char m_data[0xd0 - 8];
};

// src: GUESS (confidence: low)
struct NodePool_004daf20
{
    int m_i00;
    int m_i04;
    ListNode_004daf20* m_pNodes;  // +0x08
};

// src: GUESS (confidence: low)
struct LinkedList_004daf20
{
    NodePool_004daf20* m_pPool;

    // src: GUESS (confidence: low) [0x004daf20]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_004daf20 = 0x0fffffff };

void LinkedList_004daf20::InsertAfter(int iIndex, int iAfter)
{
    ListNode_004daf20* pNodes = m_pPool->m_pNodes;
    ListNode_004daf20& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_004daf20)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_004daf20& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_004daf20)
    {
        ListNode_004daf20& kNext = m_pPool->m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
