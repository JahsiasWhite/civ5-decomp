// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the noinline body of operator-- (the function at 0x0060f2d0) is written out here: only then does the compiler know that the iterator stays local
// Adds up the area inside a closed line of points, which is kept in a list of chunks.
// src: GUESS (confidence: low)
struct Vec2_0060f570
{
    // src: GUESS (confidence: low)
    Vec2_0060f570() {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Chunk_0060f570
{
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCount; }
    unsigned int m_uiPrev : 31;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevFlag : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    Vec2_0060f570 m_akItems[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0060f570
{
    // src: GUESS (confidence: low)
    Chunk_0060f570& operator[](unsigned int ui) { return m_pkChunks[ui]; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Chunk_0060f570* m_pkChunks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0060f570
{
    Pool_0060f570* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0060f570
{
    // src: GUESS (confidence: low)
    Iterator_0060f570() {}
    // src: GUESS (confidence: low)
    bool operator!=(const Iterator_0060f570& k) const { return m_uiChunk != k.m_uiChunk || m_uiItem != k.m_uiItem; }
    // src: GUESS (confidence: low)
    Vec2_0060f570& operator*() const { Pool_0060f570& kPool = *m_pkList->m_pkPool; return kPool[m_uiChunk].m_akItems[m_uiItem]; }
    // src: GUESS (confidence: low)
    __declspec(noinline) Iterator_0060f570& operator--()
    {
        if (m_uiItem > 0)
        {
            --m_uiItem;
            return *this;
        }
        unsigned int uiChunk = m_uiChunk;
        if (uiChunk == 0x0fffffff)
            uiChunk = m_pkList->m_uiFirst;
        else
        {
            uiChunk = m_pkList->m_pkPool->m_pkChunks[uiChunk].m_uiPrev;
            if (uiChunk == 0x0fffffff)
            {
                m_uiChunk = uiChunk;
                m_uiItem = 0;
                m_uiCount = 0;
                return *this;
            }
        }
        m_uiChunk = uiChunk;
        const unsigned int uiCount = m_pkList->m_pkPool->m_pkChunks[uiChunk].m_uiCount;
        m_uiCount = uiCount;
        m_uiItem = uiCount - 1;
        return *this;
    }
    // src: GUESS (confidence: low)
    Iterator_0060f570& operator++()
    {
        ++m_uiItem;
        if (m_uiItem >= m_uiCount)
        {
            const unsigned int uiNext = (*m_pkList->m_pkPool)[m_uiChunk].m_uiNext;
            if (uiNext == 0x0fffffff)
            {
                m_uiChunk = uiNext;
                m_uiItem = 0;
                m_uiCount = 0;
            }
            else
            {
                m_uiChunk = uiNext;
                m_uiItem = 0;
                m_uiCount = (*m_pkList->m_pkPool)[uiNext].size();
            }
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    Iterator_0060f570 operator++(int)
    {
        Iterator_0060f570 itOld = *this;
        ++*this;
        return itOld;
    }
    List_0060f570* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiChunk;  // src: GUESS (confidence: low)
    unsigned int m_uiItem;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0060f570]
float GetArea_0060f570(Iterator_0060f570 itBegin, Iterator_0060f570 itEnd)
{
    float fSum = 0.0f;
    Iterator_0060f570 itPrev = itEnd;
    --itPrev;
    for (Iterator_0060f570 it = itBegin; it != itEnd; it++)
    {
        const Vec2_0060f570 kFrom = *itPrev;
        const Vec2_0060f570 kTo = *it;
        const float fHeight = kTo.m_fY - kFrom.m_fY;
        fSum += fHeight * kFrom.m_fX;
        itPrev = it;
    }
    return fSum * 0.5f;
}
