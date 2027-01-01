// c5d-cflags: -/EHsc -/GL
// Gives every thread's blocks back to the pool of free blocks.

// src: GUESS (confidence: low)
class Block_004dab50
{
public:
    int m_ai00[14];
    Block_004dab50* m_pOlder;  // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_004da450
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Push(Block_004dab50* pFirst)
    {
        if (pFirst)
        {
            Block_004dab50* pLast;
            for (Block_004dab50* p = pFirst; p; p = p->m_pOlder)
                pLast = p;
            pLast->m_pOlder = m_pFree;
            m_pFree = pFirst;
        }
    }

    Block_004dab50* m_pFree;    // src: GUESS (confidence: low)
    long m_lNeeded;             // src: GUESS (confidence: low)
    unsigned int m_uiPerBlock;  // src: GUESS (confidence: low)
    int m_iKind;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Thread_005a2190
{
    // The lists a thread can have; only the first is in use here.
    // src: GUESS (confidence: low)
    enum { USED, SKIPPED, LISTS };
    // src: GUESS (confidence: low)
    __forceinline Block_004dab50* GetList(unsigned int uiList) const
    {
        if (uiList != USED)
            return 0;
        return m_pBlock;
    }
    // src: GUESS (confidence: low)
    __forceinline void ClearList(unsigned int uiList)
    {
        if (uiList == USED)
            m_pBlock = 0;
    }

    Block_004dab50* m_pBlock;  // src: GUESS (confidence: low)
    Pool_004da450* m_pPool;    // src: GUESS (confidence: low)
    int m_ai08[7];
};
// src: GUESS (confidence: low)
class NodePool_005a1130
{
public:
    // src: GUESS (confidence: low) [0x005a1130]
    void ReleaseAll();

private:
    int m_ai00[2];
    unsigned int m_uiThreads;        // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    Pool_004da450 m_kPool;           // +0x10, src: GUESS (confidence: low)
    Thread_005a2190 m_akThreads[1];  // +0x20, src: GUESS (confidence: low)
};

void NodePool_005a1130::ReleaseAll()
{
    for (unsigned int uiThread = 0; uiThread < m_uiThreads; ++uiThread)
    {
        for (unsigned int uiList = 0; uiList < Thread_005a2190::LISTS; ++uiList)
        {
            if (uiList != Thread_005a2190::SKIPPED)
            {
                m_kPool.Push(m_akThreads[uiThread].GetList(uiList));
                m_akThreads[uiThread].ClearList(uiList);
            }
        }
    }
}
