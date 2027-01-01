// c5d-cflags: -/GL
// std::_Median (VC9 <algorithm>), std::sort's choice of a pivot: orders three elements, or three groups
// of three in a long range. The helper _Med3 is built in its own file as well.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortRecord_00833600
{
    // src: GUESS (confidence: low)
    unsigned int m_primary;      // +0x00
    int m_04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_secondary;  // +0x08
    short m_0a;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_tertiary;     // +0x10
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortRecord_00833600& o) const
    {
        if (m_primary < o.m_primary)
            return true;
        if (m_primary > o.m_primary)
            return false;
        if (m_secondary < o.m_secondary)
            return true;
        if (m_secondary > o.m_secondary)
            return false;
        if (m_tertiary < o.m_tertiary)
            return true;
        if (m_tertiary > o.m_tertiary)
            return false;
        return false;
    }
};

// src: LIB [0x00834310]
template void std::_Median<SortRecord_00833600*, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, SortRecord_00833600*, std::less<SortRecord_00833600>);
