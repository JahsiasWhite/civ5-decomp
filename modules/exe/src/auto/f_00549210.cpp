// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on three callees (Pick, Split, AddChildren): the cut's fields are read again only where the original does
// Builds a tree of boxes from a list: cuts the list in two at a good place and goes on with each half, until only a few
// boxes are left or it is deep enough; then the node gets the list itself.
#include <float.h>

// src: GUESS (confidence: low)
struct Vec2_00549210
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549210() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549210(float x, float y) { m_af[0] = x; m_af[1] = y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549210(const Vec2_00549210& k) { m_af[0] = k.m_af[0]; m_af[1] = k.m_af[1]; }
    float m_af[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2_00549210 operator+(Vec2_00549210 a, const Vec2_00549210& b) { return Vec2_00549210(a.m_af[0] + b.m_af[0], a.m_af[1] + b.m_af[1]); }
// src: GUESS (confidence: low)
__forceinline Vec2_00549210 operator*(const Vec2_00549210& a, float f) { return Vec2_00549210(a.m_af[0] * f,
        a.m_af[1] * f); }
// src: GUESS (confidence: low)
struct Link_00546950
{
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cut_00547b20
{
    int m_iAxis;     // src: GUESS (confidence: low)
    float m_fPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counts_00549210
{
    // src: GUESS (confidence: low)
    __forceinline Counts_00549210()
    {
        m_aai[0][0] = 0;
        m_aai[0][1] = 0;
        m_aai[0][2] = 0;
        m_aai[1][0] = 0;
        m_aai[1][1] = 0;
        m_aai[1][2] = 0;
    }
    int m_aai[2][3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00549210
{
    // src: GUESS (confidence: low)
    __forceinline Range_00549210() : m_fMax(-FLT_MAX), m_fMin(FLT_MAX) {}
    float m_fMax;  // src: GUESS (confidence: low)
    float m_fMin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ranges_00549210
{
    Range_00549210 m_ak[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00546950
{
    unsigned int m_uiLeft;   // src: GUESS (confidence: low)
    unsigned int m_uiRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00549210
{
public:
    // src: GUESS (confidence: low) [0x00549210]
    void Build(unsigned int uiNode, unsigned int uiDepth, const Vec2_00549210& kMin, const Vec2_00549210& kMax,
               unsigned int uiLink, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x005479b0]
    void Sort(Link_00546950* pkLink, unsigned int uiCount, Counts_00549210& kCounts, Ranges_00549210& kRanges,
              const Vec2_00549210& kMin, const Vec2_00549210& kMax, const Vec2_00549210& kMiddle);
    // src: GUESS (confidence: low) [0x00547b20]
    __declspec(noalias) void Pick(Cut_00547b20& kCut, const Counts_00549210& kCounts, const Ranges_00549210& kRanges,
                                  const Vec2_00549210& kMiddle, const Vec2_00549210& kMin, const Vec2_00549210& kMax);
    // src: GUESS (confidence: low) [0x00548c40]
    Link_00546950* Take(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00546950]
    __declspec(noalias) Pair_00546950 Split(int iAxis, float fPlace, Link_00546950* pkLink, unsigned int uiCount,
                                            Link_00546950* pkFree);
    // src: GUESS (confidence: low) [0x00548d60]
    __declspec(noalias) Pair_00546950 AddChildren(unsigned int uiNode, const Cut_00547b20& kCut);
    // src: GUESS (confidence: low) [0x00548cd0]
    void WriteLeaf(unsigned int uiNode, unsigned int uiLink, unsigned int uiCount);
    int m_ai00[9];             // src: GUESS (confidence: low)
    Link_00546950* m_pLinks;   // +0x24, src: GUESS (confidence: low)
};

void Tree_00549210::Build(unsigned int uiNode, unsigned int uiDepth, const Vec2_00549210& kMin,
                          const Vec2_00549210& kMax, unsigned int uiLink, unsigned int uiCount)
{
    if (uiDepth == 0 || uiCount == 0 || uiCount <= 2)
    {
        WriteLeaf(uiNode, uiLink, uiCount);
        return;
    }
    Cut_00547b20 kCut;
    Counts_00549210 kCounts;
    {
        const Vec2_00549210 kMiddle((kMin + kMax) * 0.5f);
        Ranges_00549210 kRanges;
        Sort(&m_pLinks[uiLink], uiCount, kCounts, kRanges, kMin, kMax, kMiddle);
        Pick(kCut, kCounts, kRanges, kMiddle, kMin, kMax);
    }
    const int iSide = kCut.m_iAxis;
    const unsigned int uiBoth = kCounts.m_aai[iSide][2];
    Link_00546950* const pkFree = Take(uiBoth);
    const Pair_00546950 kLists = Split(kCut.m_iAxis, kCut.m_fPlace, &m_pLinks[uiLink], uiCount, pkFree);
    const int iAxis = kCut.m_iAxis;
    const Pair_00546950 kChildren = AddChildren(uiNode, kCut);
    Vec2_00549210 kLeftMin(kMin);
    Vec2_00549210 kLeftMax(kMax);
    Vec2_00549210 kRightMin(kMin);
    Vec2_00549210 kRightMax(kMax);
    kLeftMax.m_af[iAxis] = kCut.m_fPlace;
    kRightMin.m_af[iAxis] = kCut.m_fPlace;
    Build(kChildren.m_uiLeft, uiDepth - 1, kLeftMin, kLeftMax, kLists.m_uiLeft, kCounts.m_aai[iSide][0] + uiBoth);
    Build(kChildren.m_uiRight, uiDepth - 1, kRightMin, kRightMax, kLists.m_uiRight, kCounts.m_aai[iSide][1] + uiBoth);
}
