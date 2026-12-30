// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets the height of one place of the map from the triangle that covers it, and the kind of ground that belongs to it.
#include <math.h>
// src: GUESS (confidence: low)
struct Coord_00548980
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};
// src: GUESS (confidence: low)
struct TilePoint_0050d2b0;
// src: GUESS (confidence: low)
struct CellPos_00509c40;
// src: GUESS (confidence: low)
struct Size_00510aa0;
// src: GUESS (confidence: low)
struct Elem_00509100;
// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: low) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};
// src: GUESS (confidence: low)
struct TileMap_0050d2b0
{
    // src: GUESS (confidence: low) [0x0050d2b0]
    unsigned short GetTile(const TilePoint_0050d2b0* pkPoint);
};
// src: GUESS (confidence: low)
class TileGrid_00509c40
{
public:
    // src: GUESS (confidence: low) [0x00509c40]
    void SetValue(const unsigned short* pusValue, const CellPos_00509c40& kPos);

    // src: GUESS (confidence: low)
    char m_ac00[0x40];
};
// src: GUESS (confidence: low)
template <class T, class E, unsigned int L, unsigned int uiPool, unsigned int uiTag> class FDataField
{
public:
    // src: GUESS (confidence: low) [0x00509d00]
    void SetValue(const char& cValue, const Size_00510aa0& kAt);
};
// src: GUESS (confidence: low)
struct Map_004c5090
{
    // src: GUESS (confidence: low)
    unsigned short GetHeight(int iX, int iY) const { return ((TileMap_0050d2b0*)&m_kHeights)->GetTile((const TilePoint_0050d2b0*)&((MapGrid_00548980*)this)->WrapCoord(iX, iY)); }
    // src: GUESS (confidence: low)
    void SetHeight(int iX, int iY, unsigned short usHeight) { m_kHeights.SetValue(&usHeight,
            (const CellPos_00509c40&)((MapGrid_00548980*)this)->WrapCoord(iX, iY)); }
    // src: GUESS (confidence: low)
    void SetKind(int iX, int iY, char cKind) { m_kKinds.SetValue(cKind,
                                                                 (const Size_00510aa0&)((MapGrid_00548980*)this)->WrapCoord(iX, iY)); }

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    TileGrid_00509c40 m_kHeights;
    // src: GUESS (confidence: low)
    FDataField<char, Elem_00509100, 16, 43, 266> m_kKinds;
};
// src: GUESS (confidence: low)
struct Size_006326e0
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low) [0x00c16574]
extern Map_004c5090* g_iUnk_004c5090;
// src: GUESS (confidence: low) [0x00a2a628]
extern const int g_iGround_00a2a628;
// src: GUESS (confidence: low)
struct Vector3_006326e0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Corner_006326e0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fWave;
    // src: GUESS (confidence: low)
    float m_fShare;
};
// src: GUESS (confidence: low)
struct Kinds_006326e0
{
    // src: GUESS (confidence: low)
    char GetIndex(int iKind) const
    {
        for (unsigned int ui = 0; ui < m_uiKinds; ++ui)
        {
            if (m_aiKinds[ui] == iKind)
                return ui;
        }
        return -1;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiKinds;
    // src: GUESS (confidence: low)
    char m_ac004[0x604];
    // src: GUESS (confidence: low)
    int m_aiKinds[64];
};
// src: GUESS (confidence: low)
struct Extent_006326e0
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
class Shore_006326e0
{
public:
    // src: GUESS (confidence: low) [0x006326e0]
    void SetPoint(int iX, int iY, const Vector3_006326e0& kWeight, const Corner_006326e0& k1,
                  const Corner_006326e0& k2, const Corner_006326e0& k3, int iUnused);

    // src: GUESS (confidence: low)
    float m_f00;
    // src: GUESS (confidence: low)
    Kinds_006326e0* m_pkKinds;
};

// src: GUESS (confidence: low) [0x006326e0]
void Shore_006326e0::SetPoint(int iX, int iY, const Vector3_006326e0& kWeight, const Corner_006326e0& k1,
                              const Corner_006326e0& k2, const Corner_006326e0& k3, int iUnused)
{
    const Extent_006326e0 kSize = *(const Extent_006326e0*)&((Size_006326e0*)g_iUnk_004c5090)->m_iWidth;
    if (iY < 0 || iY >= kSize.m_iHeight)
        return;
    iX = (kSize.m_iWidth * 100 + iX) % kSize.m_iWidth;
    const float fShare = k1.m_fShare * kWeight.x + k2.m_fShare * kWeight.y + k3.m_fShare * kWeight.z;
    const float fHeight = (k1.m_fHeight * kWeight.x + k2.m_fHeight * kWeight.y + k3.m_fHeight * kWeight.z) * (1.0f / 65535.0f);
    float fWave = (k1.m_fWave * kWeight.x + k2.m_fWave * kWeight.y + k3.m_fWave * kWeight.z) * 3.0f;
    if (fWave < 0.0f)
        fWave = 0.0f;
    else if (fWave > 1.0f)
        fWave = 1.0f;
    const float fOld = g_iUnk_004c5090->GetHeight(iX, iY) * (1.0f / 65535.0f);
    const float fPhase = fWave * 0.5f;
    const float fSwing = sinf(fPhase * 3.1415f) * 0.05f;
    const float fTarget = fHeight - fSwing * 0.33333333f;
    float fNew = fTarget * fShare + fOld * (1.0f - fShare);
    if (!(fOld > fNew))
        fNew = fOld;
    const float fLimit = m_f00 - 0.06f;
    if (fLimit > fNew)
        fNew = fLimit > fOld ? fOld : fLimit;
    const unsigned short usNew = (unsigned short)(int)(fNew * 65535.0f);
    g_iUnk_004c5090->SetHeight(iX, iY, usNew);
    const char cKind = m_pkKinds->GetIndex(g_iGround_00a2a628 | 0x30);
    g_iUnk_004c5090->SetKind(iX, iY, cKind);
}
