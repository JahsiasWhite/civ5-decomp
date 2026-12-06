// src: GUESS (confidence: low) [0x005c8180]
struct ListNode_005c8180
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x4b0 - 8];
};

// src: GUESS (confidence: low) [0x005c8180]
struct NodeList_005c8180
{
    int m_i00;
    int m_i04;
    ListNode_005c8180* m_pNodes;

    // src: GUESS (confidence: low) [0x005c8180]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_005c8180 = 0x0fffffff };

void NodeList_005c8180::InsertAfter(int iIndex, int iAfter)
{
    ListNode_005c8180* pNodes = m_pNodes;
    ListNode_005c8180& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_005c8180)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_005c8180& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_005c8180)
    {
        ListNode_005c8180& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
