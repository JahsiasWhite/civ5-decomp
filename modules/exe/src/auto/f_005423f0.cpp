// c5d-cflags: -/arch:SSE2 -/GL +/arch:SSE
// std::_Median (VC9 <algorithm>), std::sort's choice of a pivot: orders three elements, or three groups
// of three in a long range. The helper _Med3 is built in its own file as well.
#include <algorithm>
#include <functional>

// A 16-byte entry sorted by two unsigned keys (the one at +0x08 first, then +0x0c).
// src: GUESS (confidence: low)
struct KeyedEntry_00543890
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiKey1;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey2;

    // src: GUESS (confidence: low)
    bool operator<(const KeyedEntry_00543890& o) const
    {
        bool less = m_uiKey1 == o.m_uiKey1 ? m_uiKey2 < o.m_uiKey2 : m_uiKey1 < o.m_uiKey1;
        return less;
    }
};

// src: LIB [0x005423f0]
template void std::_Median<KeyedEntry_00543890*, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*, KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>);
