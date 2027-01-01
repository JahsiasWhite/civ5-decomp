// c5d-cflags: -/arch:SSE2 -/GL +/arch:SSE
// std::_Median (VC9 <algorithm>), std::sort's choice of a pivot: orders three elements, or three groups
// of three in a long range. The helper _Med3 is built in its own file as well.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortEntry_0058c280
{
    unsigned int m_primary;  // src: GUESS (confidence: low)
    unsigned int m_secondary;  // src: GUESS (confidence: low)
    int m_data;  // src: GUESS (confidence: low)
};

// Larger keys come first. Kept local to this file.
// src: GUESS (confidence: low)
static __forceinline bool operator<(const SortEntry_0058c280& k, const SortEntry_0058c280& o)
{
    return k.m_primary > o.m_primary ? true : (k.m_secondary > o.m_secondary);
}

// src: LIB [0x0058c150]
template void std::_Median<SortEntry_0058c280*, std::less<SortEntry_0058c280> >(SortEntry_0058c280*, SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>);
