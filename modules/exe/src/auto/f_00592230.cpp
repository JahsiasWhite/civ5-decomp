// c5d-cflags: -/arch:SSE2 -/GL +/arch:SSE
// std::_Median (VC9 <algorithm>), std::sort's choice of a pivot: orders three elements, or three groups
// of three in a long range. The helper _Med3 is built in its own file as well.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortKey_00592340
{
    unsigned int m_major;  // src: GUESS (confidence: low)
    unsigned int m_minor;  // src: GUESS (confidence: low)
    int m_value0;  // src: GUESS (confidence: low)
    int m_value1;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortKey_00592340& o) const
    {
        if (m_major == o.m_major)
            return m_minor < o.m_minor;
        return m_major < o.m_major;
    }
};

// src: LIB [0x00592230]
template void std::_Median<SortKey_00592340*, std::less<SortKey_00592340> >(SortKey_00592340*, SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>);
