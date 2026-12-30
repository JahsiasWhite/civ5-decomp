// c5d-cflags: -/GL +/GS-
// Cuts the three numbers of a point to whole numbers.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
static inline int Truncate_004c0150(float f)
{
    return _mm_cvttss_si32(_mm_load_ss(&f));
}

// src: GUESS (confidence: low)
struct IntPoint_004c0150
{
    // src: GUESS (confidence: low)
    __forceinline IntPoint_004c0150() {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FloatPoint_004c0150
{
    // src: GUESS (confidence: low) [0x004c0150]
    IntPoint_004c0150 ToInt() const;

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

IntPoint_004c0150 FloatPoint_004c0150::ToInt() const
{
    IntPoint_004c0150 kOut;
    kOut.m_iX = Truncate_004c0150(m_fX);
    kOut.m_iY = Truncate_004c0150(m_fY);
    kOut.m_iZ = Truncate_004c0150(m_fZ);
    return kOut;
}
