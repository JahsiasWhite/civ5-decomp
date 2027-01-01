// c5d-cflags: -/arch:SSE2 -/GL +/arch:SSE
// std::_Median (VC9 <algorithm>), std::sort's choice of a pivot: orders three elements, or three groups
// of three in a long range. The helper _Med3 is built in its own file as well.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct ScoredItem_0054fdf0
{
    int m_id;  // src: GUESS (confidence: low)
    unsigned int m_rank;  // src: GUESS (confidence: low)
    float m_score;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const ScoredItem_0054fdf0& o) const
    {
        bool less = m_rank == o.m_rank ? m_score < o.m_score : m_rank < o.m_rank;
        return less;
    }
};

// src: LIB [0x0054fcc0]
template void std::_Median<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>);
