// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0058c150]
template <> __declspec(noalias) void std::_Median<SortEntry_0058c280*,
    std::less<SortEntry_0058c280> >(SortEntry_0058c280*, SortEntry_0058c280*, SortEntry_0058c280*,
                                    std::less<SortEntry_0058c280>);

// src: LIB [0x0058c8c0]
template std::pair<SortEntry_0058c280*, SortEntry_0058c280*> std::_Unguarded_partition<SortEntry_0058c280*,
    std::less<SortEntry_0058c280> >(SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>);
