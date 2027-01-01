// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Chooses where to cut a list of boxes in two: the axis that leaves both sides filled, or if both do, the one that
// is longer, and the place on it.

#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_00547b20
{
    // src: GUESS (confidence: low)
    __forceinline float operator[](int i) const { return m_af[i]; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00547b20() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00547b20(float x, float y) { m_af[0] = x; m_af[1] = y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00547b20 operator-() const { return Vec2_00547b20(-m_af[0], -m_af[1]); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00547b20 operator+(const Vec2_00547b20& k) const { return Vec2_00547b20(m_af[0] + k.m_af[0],
            m_af[1] + k.m_af[1]); }
    float m_af[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cut_00547b20
{
    // src: GUESS (confidence: low)
    __forceinline Cut_00547b20(int iAxis, float fPlace) : m_iAxis(iAxis), m_fPlace(fPlace) {}
    int m_iAxis;     // src: GUESS (confidence: low)
    float m_fPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counts_00547b20
{
    int m_aai[2][3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00547b20
{
    float m_fMax;  // src: GUESS (confidence: low)
    float m_fMin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ranges_00547b20
{
    Range_00547b20 m_ak[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00547b20
{
public:
    // src: GUESS (confidence: low) [0x00547b20]
    Cut_00547b20 Choose(const Counts_00547b20& kCounts, const Ranges_00547b20& kRanges, const Vec2_00547b20& kMiddle,
                        const Vec2_00547b20& kMin, const Vec2_00547b20& kMax);
};

Cut_00547b20 Tree_00547b20::Choose(const Counts_00547b20& kCounts, const Ranges_00547b20& kRanges,
                                   const Vec2_00547b20& kMiddle, const Vec2_00547b20& kMin, const Vec2_00547b20& kMax)
{
    int aiLeft[2];
    int aiRight[2];
    aiLeft[0] = kCounts.m_aai[0][0] + kCounts.m_aai[0][2];
    aiRight[0] = kCounts.m_aai[0][1] + kCounts.m_aai[0][2];
    aiLeft[1] = kCounts.m_aai[1][0] + kCounts.m_aai[1][2];
    aiRight[1] = kCounts.m_aai[1][1] + kCounts.m_aai[1][2];
    bool bEmpty0 = false;
    bool bEmpty1 = false;
    if (aiLeft[0] * aiRight[0] == 0)
        bEmpty0 = true;
    if (aiLeft[1] * aiRight[1] == 0)
        bEmpty1 = true;
    if (bEmpty0)
    {
        if (bEmpty1)
        {
            Vec2_00547b20 kPlace;
            if (aiLeft[0])
                kPlace.m_af[0] = kRanges.m_ak[0].m_fMax;
            else
                kPlace.m_af[0] = kRanges.m_ak[0].m_fMin;
            if (aiLeft[1])
                kPlace.m_af[1] = kRanges.m_ak[1].m_fMax;
            else
                kPlace.m_af[1] = kRanges.m_ak[1].m_fMin;
            if (fabsf(kPlace.m_af[0] - kMiddle[0]) > fabsf(kPlace.m_af[1] - kMiddle[1]))
            {
                return Cut_00547b20(0, kPlace.m_af[0]);
            }
            return Cut_00547b20(1, kPlace.m_af[1]);
        }
        if (aiLeft[0])
            return Cut_00547b20(0, kRanges.m_ak[0].m_fMax);
        return Cut_00547b20(0, kRanges.m_ak[0].m_fMin);
    }
    if (bEmpty1)
    {
        if (aiLeft[1])
            return Cut_00547b20(1, kRanges.m_ak[1].m_fMax);
        return Cut_00547b20(1, kRanges.m_ak[1].m_fMin);
    }
    const Vec2_00547b20 kSize = kMax + -kMin;
    if (kSize[0] > kSize[1])
    {
        return Cut_00547b20(0, kMiddle[0]);
    }
    return Cut_00547b20(1, kMiddle[1]);
}
