// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out how much of each kind of ground is around a place: adds up the weights of the plots near it by their kind,
// and scales the sums so that together they make 1.
// c5d-review: __declspec(noalias) on GetByte stands in for what the original's whole-program build knew: that it
// keeps no pointer to its argument.
#include <string.h>
// src: GUESS (confidence: low)
struct Coord_00548980
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980(int x, int y) { m_y = y; m_x = x; }
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980() {}

    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};
// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: low) [0x0052a2e0]
    __declspec(noalias) unsigned char GetByte(const Coord_00548980& kAt) const;
};
// src: GUESS (confidence: low)
struct Map_0053ac30
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980 Wrap(unsigned int uiX, unsigned int uiY) const { return Coord_00548980(uiX % m_uiWidth, uiY % m_uiHeight); }
    // src: GUESS (confidence: low)
    __forceinline void Wrap(unsigned int uiX, unsigned int uiY,
                            Coord_00548980& k) const { k.m_x = uiX % m_uiWidth; k.m_y = uiY % m_uiHeight; }
    // src: GUESS (confidence: low)
    __forceinline int WrapX(unsigned int ui) const { return ui % m_uiWidth; }
    // src: GUESS (confidence: low)
    __forceinline int WrapY(unsigned int ui) const { return ui % m_uiHeight; }

    // src: GUESS (confidence: low)
    unsigned int m_auiNearX[81];
    // src: GUESS (confidence: low)
    unsigned int m_auiNearY[81];
    // src: GUESS (confidence: low)
    float m_afWeights[81];
    // src: GUESS (confidence: low)
    unsigned int m_uiNear;
    // src: GUESS (confidence: low)
    int m_ai3d0[91];
    // src: GUESS (confidence: low)
    MapGrid_00548980* m_pkGrid;
    // src: GUESS (confidence: low)
    int m_ai540[372];
    // src: GUESS (confidence: low)
    int m_aiKinds[64];
    // src: GUESS (confidence: low)
    int m_aiFirst[320];
    // src: GUESS (confidence: low)
    unsigned int m_uiKinds;
    // src: GUESS (confidence: low)
    int m_ai1114[613];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
};
// src: GUESS (confidence: low)
class Blender_0053ac30
{
public:
    // src: GUESS (confidence: low) [0x0053ac30]
    void GetWeights(float* pfWeights, int iWay, const Coord_00548980& kPlot);

    // src: GUESS (confidence: low)
    int m_ai000[79];
    // src: GUESS (confidence: low)
    Map_0053ac30* m_pkMap;
};

// src: GUESS (confidence: low)
void Blender_0053ac30::GetWeights(float* pfWeights, int iWay, const Coord_00548980& kPlot)
{
    memset(pfWeights, 0, m_pkMap->m_uiKinds * sizeof(float));
    Coord_00548980 kNear(0, 0);
    if (iWay == 0)
    {
        for (unsigned int i = 0; i < m_pkMap->m_uiNear; ++i)
        {
            kNear.m_x = m_pkMap->m_auiNearX[i] + kPlot.m_x;
            kNear.m_y = m_pkMap->m_auiNearY[i] + kPlot.m_y;
            kNear.m_x = (unsigned int)kNear.m_x % m_pkMap->m_uiWidth;
            kNear.m_y = (unsigned int)kNear.m_y % m_pkMap->m_uiHeight;
            const unsigned char ucKind = m_pkMap->m_pkGrid->GetByte(kNear);
            const int iKind = m_pkMap->m_aiFirst[ucKind];
            pfWeights[iKind] = m_pkMap->m_afWeights[i] + pfWeights[iKind];
        }
    }
    else
    {
        for (unsigned int i = 0; i < m_pkMap->m_uiNear; ++i)
        {
            kNear.m_x = m_pkMap->m_auiNearX[i] + kPlot.m_x;
            kNear.m_y = m_pkMap->m_auiNearY[i] + kPlot.m_y;
            kNear.m_x = (unsigned int)kNear.m_x % m_pkMap->m_uiWidth;
            kNear.m_y = (unsigned int)kNear.m_y % m_pkMap->m_uiHeight;
            const unsigned char ucKind = m_pkMap->m_pkGrid->GetByte(kNear);
            int iKind = m_pkMap->m_aiFirst[ucKind];
            if (m_pkMap->m_aiKinds[ucKind] == 1)
            {
                if (iWay == 1)
                    iKind += 1;
                else if (iWay == 2)
                    iKind += 2;
            }
            pfWeights[iKind] = m_pkMap->m_afWeights[i] + pfWeights[iKind];
        }
    }
    float fSum = 0.0f;
    for (unsigned int i = 0; i < m_pkMap->m_uiKinds; ++i)
        fSum += pfWeights[i];
    const float fScale = 1.0f / fSum;
    for (unsigned int i = 0; i < m_pkMap->m_uiKinds; ++i)
        pfWeights[i] *= fScale;
}
