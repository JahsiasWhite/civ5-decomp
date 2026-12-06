// src: GUESS (confidence: low) [0x006187a0]
struct ListNode_006187a0
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x34d4 - 8];
};

// src: GUESS (confidence: low) [0x006187a0]
struct NodeList_006187a0
{
    int m_i00;
    int m_i04;
    ListNode_006187a0* m_pNodes;

    // src: GUESS (confidence: low) [0x006187a0]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_006187a0 = 0x0fffffff };

void NodeList_006187a0::InsertAfter(int iIndex, int iAfter)
{
    ListNode_006187a0* pNodes = m_pNodes;
    ListNode_006187a0& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_006187a0)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_006187a0& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_006187a0)
    {
        ListNode_006187a0& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
