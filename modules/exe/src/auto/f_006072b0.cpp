// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the noinline body of std::_Advance (the function at 0x00606860) is written out here: with a visible body the compiler keeps the first iterator in registers
// Adds up the area inside the line from one point of a list to the point some steps behind it.
#include <iterator>

// src: GUESS (confidence: low)
struct Chunk_006072b0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    char m_ac0c[0xf0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_006072b0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Chunk_006072b0* m_pkChunks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_006072b0
{
    Pool_006072b0* m_pkPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_006072b0 : public std::iterator<std::input_iterator_tag, float>
{
    List_006072b0* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiChunk;  // src: GUESS (confidence: low)
    unsigned int m_uiItem;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Iterator_006072b0& operator++()
    {
        ++m_uiItem;
        if (m_uiItem >= m_uiCount)
        {
            const Chunk_006072b0* const pkChunks = m_pkList->m_pkPool->m_pkChunks;
            const unsigned int uiNext = pkChunks[m_uiChunk].m_uiNext;
            m_uiItem = 0;
            if (uiNext == 0x0fffffff)
            {
                m_uiChunk = uiNext;
                m_uiCount = 0;
            }
            else
            {
                m_uiChunk = uiNext;
                m_uiCount = m_pkList->m_pkPool->m_pkChunks[uiNext].m_uiCount;
            }
        }
        return *this;
    }
};
namespace std
{
// src: GUESS (confidence: low)
template <> __declspec(noinline) void _Advance<Iterator_006072b0, unsigned int>(Iterator_006072b0& it,
        unsigned int uiSteps, input_iterator_tag)
{
    for (; uiSteps > 0; --uiSteps)
        ++it;
}
}
// src: GUESS (confidence: low) [0x00605fc0]
float GetArea_006072b0(Iterator_006072b0 itBegin, Iterator_006072b0 itEnd);

// src: GUESS (confidence: low) [0x006072b0]
float GetAreaOfFirst_006072b0(Iterator_006072b0 itBegin, unsigned int uiPoints)
{
    Iterator_006072b0 itEnd = itBegin;
    std::advance(itEnd, uiPoints);
    return GetArea_006072b0(itBegin, itEnd);
}
