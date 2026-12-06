// src: GUESS (confidence: low) [0x00618720]
struct ListNode_00618720
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x344 - 8];
};

// src: GUESS (confidence: low) [0x00618720]
struct NodeList_00618720
{
    int m_i00;
    int m_i04;
    ListNode_00618720* m_pNodes;

    // src: GUESS (confidence: low) [0x00618720]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_00618720 = 0x0fffffff };

void NodeList_00618720::InsertAfter(int iIndex, int iAfter)
{
    ListNode_00618720* pNodes = m_pNodes;
    ListNode_00618720& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_00618720)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_00618720& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_00618720)
    {
        ListNode_00618720& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
