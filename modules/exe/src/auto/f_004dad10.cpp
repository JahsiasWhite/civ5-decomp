// src: GUESS (confidence: low) [0x004dad10]
struct PoolNode_004dad10
{
    char m_data[0x4b8];
    unsigned int m_uiNextFree : 31;
    unsigned int m_bFree : 1;
    char m_pad[0x4f0 - 0x4bc];
};

// src: GUESS (confidence: low) [0x004dad10]
struct NodePool_004dad10
{
    unsigned int m_uiFreeHead;
    int m_iUsed;
    PoolNode_004dad10* m_pNodes;

    // src: GUESS (confidence: low) [0x004dad10]
    void Free(unsigned int uiIndex);
};

void NodePool_004dad10::Free(unsigned int uiIndex)
{
    PoolNode_004dad10& kNode = m_pNodes[uiIndex];
    kNode.m_bFree = 1;
    if (uiIndex < m_uiFreeHead)
    {
        kNode.m_uiNextFree = m_uiFreeHead;
        --m_iUsed;
        m_uiFreeHead = uiIndex;
        return;
    }
    PoolNode_004dad10& kHead = m_pNodes[m_uiFreeHead];
    kNode.m_uiNextFree = kHead.m_uiNextFree;
    kHead.m_uiNextFree = uiIndex;
    --m_iUsed;
}
