// src: GUESS (confidence: low) [0x00596020]
struct ListNode_00596020
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x8c - 8];
};

// src: GUESS (confidence: low) [0x00596020]
struct NodeList_00596020
{
    int m_i00;
    int m_i04;
    ListNode_00596020* m_pNodes;

    // src: GUESS (confidence: low) [0x00596020]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_00596020 = 0x0fffffff };

void NodeList_00596020::InsertAfter(int iIndex, int iAfter)
{
    ListNode_00596020* pNodes = m_pNodes;
    ListNode_00596020& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_00596020)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_00596020& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_00596020)
    {
        ListNode_00596020& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
