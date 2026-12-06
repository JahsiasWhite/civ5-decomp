// src: GUESS (confidence: low) [0x005ccf10]
struct ListNode_005ccf10
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x454 - 8];
};

// src: GUESS (confidence: low) [0x005ccf10]
struct NodeList_005ccf10
{
    int m_i00;
    int m_i04;
    ListNode_005ccf10* m_pNodes;

    // src: GUESS (confidence: low) [0x005ccf10]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_005ccf10 = 0x0fffffff };

void NodeList_005ccf10::InsertAfter(int iIndex, int iAfter)
{
    ListNode_005ccf10* pNodes = m_pNodes;
    ListNode_005ccf10& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_005ccf10)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_005ccf10& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_005ccf10)
    {
        ListNode_005ccf10& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
