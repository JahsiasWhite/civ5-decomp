// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts a list of boxes by the side of a point they lie on, for each axis: marks each box, counts the sides, and notes
// how far the boxes on each side reach.
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_005479b0
{
    // src: GUESS (confidence: low)
    __forceinline float operator[](int i) const { return m_af[i]; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005479b0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005479b0(float x, float y) { m_af[0] = x; m_af[1] = y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005479b0 operator-() const { return Vec2_005479b0(-m_af[0], -m_af[1]); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005479b0 operator+(const Vec2_005479b0& k) const
    {
        return Vec2_005479b0(m_af[0] + k.m_af[0], m_af[1] + k.m_af[1]);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005479b0(const Vec2_005479b0& k) { m_af[0] = k.m_af[0]; m_af[1] = k.m_af[1]; }
    float m_af[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Link_005479b0
{
    int m_iItem;             // src: GUESS (confidence: low)
    unsigned int m_uiNext;   // src: GUESS (confidence: low)
    unsigned int m_uiSides;  // src: GUESS (confidence: low)
    Vec2_005479b0 m_kMin;    // src: GUESS (confidence: low)
    Vec2_005479b0 m_kMax;    // src: GUESS (confidence: low)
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
// Puts a box on its side of the point along one axis.
// src: GUESS (confidence: low)
__forceinline void Side_005479b0(Link_005479b0* p, int a, Counts_00547b20& kC, Ranges_00547b20& kR, Vec2_005479b0 kAt,
                                 const float& fBy, float& fUp, float& fLow)
{
    if (kAt[a] > p->m_kMax[a])
    {
        ++kC.m_aai[a][0];
        p->m_uiSides |= 1 << (a * 3);
        fUp = p->m_kMax[a] + fBy;
        kR.m_ak[a].m_fMax = std::max(kR.m_ak[a].m_fMax, fUp);
        return;
    }
    if (p->m_kMin[a] > kAt[a])
    {
        ++kC.m_aai[a][1];
        p->m_uiSides |= 1 << (a * 3 + 1);
        fLow = p->m_kMin[a] - fBy;
        kR.m_ak[a].m_fMin = std::min(kR.m_ak[a].m_fMin, fLow);
        return;
    }
    ++kC.m_aai[a][2];
    p->m_uiSides |= 1 << (a * 3 + 2);
}
// src: GUESS (confidence: low)
class Tree_005479b0
{
public:
    // src: GUESS (confidence: low) [0x005479b0]
    void Sort(Link_005479b0* pkLink, unsigned int uiCount, Counts_00547b20& kCounts, Ranges_00547b20& kRanges,
              const Vec2_005479b0& kMin, const Vec2_005479b0& kMax, const Vec2_005479b0& kMiddle);
    int m_ai00[9];            // src: GUESS (confidence: low)
    Link_005479b0* m_pLinks;  // +0x24, src: GUESS (confidence: low)
};

void Tree_005479b0::Sort(Link_005479b0* pkLink, unsigned int uiCount, Counts_00547b20& kCounts,
                         Ranges_00547b20& kRanges, const Vec2_005479b0& kMin, const Vec2_005479b0& kMax,
                         const Vec2_005479b0& kMiddle)
{
    const float fSlack = (kMax + -kMin)[0] * 0.01f;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        float fUp;
        float fLow;
        pkLink->m_uiSides = 0;
        Side_005479b0(pkLink, 0, kCounts, kRanges, kMiddle, fSlack, fUp, fLow);
        Side_005479b0(pkLink, 1, kCounts, kRanges, kMiddle, fSlack, fUp, fLow);
        pkLink = &m_pLinks[pkLink->m_uiNext];
    }
}
