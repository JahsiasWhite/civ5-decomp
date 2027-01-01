// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the noinline body of operator-- (the function at 0x00656d20) is written out here: only then does the compiler know that the iterator stays local
// Finds the center of the area inside a closed line of points, which is kept in a list of chunks.
// src: GUESS (confidence: low)
struct Vec2_00657370
{
    // src: GUESS (confidence: low)
    Vec2_00657370() {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Chunk_00657370
{
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCount; }
    unsigned int m_uiPrev : 31;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevFlag : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    Vec2_00657370 m_akItems[30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00657370
{
    // src: GUESS (confidence: low)
    Chunk_00657370& operator[](unsigned int ui) { return m_pkChunks[ui]; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Chunk_00657370* m_pkChunks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00657370
{
    Pool_00657370* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IteratorBase_00657370
{
    // src: GUESS (confidence: low)
    IteratorBase_00657370() {}
    List_00657370* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiChunk;  // src: GUESS (confidence: low)
    unsigned int m_uiItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00657370 : public IteratorBase_00657370
{
    // src: GUESS (confidence: low)
    Iterator_00657370() {}
    // src: GUESS (confidence: low)
    bool operator!=(const Iterator_00657370& k) const { return m_uiChunk != k.m_uiChunk || m_uiItem != k.m_uiItem; }
    // src: GUESS (confidence: low)
    Vec2_00657370& operator*() const { Pool_00657370& kPool = *m_pkList->m_pkPool; return kPool[m_uiChunk].m_akItems[m_uiItem]; }
    // src: GUESS (confidence: low)
    __declspec(noinline) Iterator_00657370& operator--()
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
    Iterator_00657370& operator++()
    {
        ++m_uiItem;
        if (m_uiItem >= m_uiCount)
        {
            const unsigned int uiNext = (*m_pkList->m_pkPool)[m_uiChunk].m_uiNext;
            m_uiItem = 0;
            if (uiNext == 0x0fffffff)
            {
                m_uiChunk = uiNext;
                m_uiCount = 0;
            }
            else
            {
                m_uiChunk = uiNext;
                m_uiCount = (*m_pkList->m_pkPool)[uiNext].size();
            }
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    Iterator_00657370 operator++(int)
    {
        Iterator_00657370 itOld = *this;
        ++*this;
        return itOld;
    }
};

// src: GUESS (confidence: low) [0x00657370]
Vec2_00657370 GetCenter_00657370(Iterator_00657370 itBegin, Iterator_00657370 itEnd)
{
    float fSum = 0.0f;
    Vec2_00657370 kSum;
    kSum.m_fX = 0.0f;
    kSum.m_fY = 0.0f;
    Iterator_00657370 itPrev = itEnd;
    --itPrev;
    for (Iterator_00657370 it = itBegin; it != itEnd; it++)
    {
        const Vec2_00657370 kFrom = *itPrev;
        const Vec2_00657370 kTo = *it;
        const float fCross = kFrom.m_fX * kTo.m_fY - kFrom.m_fY * kTo.m_fX;
        fSum += fCross;
        kSum.m_fX += (kFrom.m_fX + kTo.m_fX) * fCross;
        kSum.m_fY += (kFrom.m_fY + kTo.m_fY) * fCross;
        itPrev = it;
    }
    kSum.m_fX /= fSum * 3.0f;
    kSum.m_fY /= fSum * 3.0f;
    return kSum;
}
