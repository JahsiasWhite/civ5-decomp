// src: GUESS (confidence: low)
struct ListNode_005034b0
{
    int m_iNext;                 // +0x00
    unsigned int m_uiPrev : 31;  // +0x04
    unsigned int m_bFlag : 1;
    char m_data[0x380 - 8];
};

// src: GUESS (confidence: low)
struct NodePool_005034b0
{
    int m_i00;
    int m_i04;
    ListNode_005034b0* m_pNodes;  // +0x08
};

// src: GUESS (confidence: low)
struct LinkedList_005034b0
{
    NodePool_005034b0* m_pPool;

    // src: GUESS (confidence: low) [0x005034b0]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_005034b0 = 0x0fffffff };

void LinkedList_005034b0::InsertAfter(int iIndex, int iAfter)
{
    ListNode_005034b0* pNodes = m_pPool->m_pNodes;
    ListNode_005034b0& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_005034b0)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_005034b0& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_005034b0)
    {
        ListNode_005034b0& kNext = m_pPool->m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
