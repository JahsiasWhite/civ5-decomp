// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fits the small map into its window: the outline of a hex on the screen, the part of the world that the view shows, and the
// strip of the window that has the same proportions.
#include <math.h>
#include <algorithm>
// src: GUESS (confidence: low)
struct Vec3_005dc7d0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005dc7d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0(const Vec2_005dc7d0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0 operator+(const Vec2_005dc7d0& k) const { Vec2_005dc7d0 r(*this); r.x += k.x; r.y += k.y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0 operator*(float f) const { Vec2_005dc7d0 r(*this); r.x *= f; r.y *= f; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0 operator*(Vec2_005dc7d0 k) const { k.x *= x; k.y *= y; return k; }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(LengthSquared()); }
    // src: GUESS (confidence: low)
    __forceinline float LengthSquared() const { const Vec2_005dc7d0 k = *this * *this; return k.x + k.y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0 operator-(Vec2_005dc7d0 k) const { Vec2_005dc7d0 n(-k.x, -k.y); return n + *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc7d0 Towards(Vec2_005dc7d0 k) const { k.x = -k.x; k.y = -k.y; k.x += x; k.y += y; return k; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_005dc7d0
{
    Vec2_005dc7d0 m_kMin;  // src: GUESS (confidence: low)
    Vec2_005dc7d0 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_005dc7d0
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_005dc7d0* Project(Vec2_005dc7d0* pkOut, const Vec3_005dc7d0* pkAt);
    char m_ac00[0xb4];  // src: GUESS (confidence: low)
    Vec2_005dc7d0 m_kPlace;  // src: GUESS (confidence: low)
    int m_ibc;  // src: GUESS (confidence: low)
    Vec2_005dc7d0 m_kSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Game_005dc7d0
{
    char m_ac000[0x228];  // src: GUESS (confidence: low)
    Projector_005dc7d0* m_pkProjector;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Params_00821c40
{
    float a;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float c;  // src: GUESS (confidence: low)
    float d;  // src: GUESS (confidence: low)
    float e;  // src: GUESS (confidence: low)
    float f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00821c40]
    void SetView_005810d0(int iView, const Params_00821c40* pkParams);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
struct Corner_005dc7d0
{
    Vec3_005dc7d0 m_kPlace;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a2dec0]
extern const Corner_005dc7d0 g_akCorners_00a2dec0[6];
// src: GUESS (confidence: low) [0x00b20ab8]
extern const Vec3_005dc7d0 g_kMiddle_00b20ab8;
// src: GUESS (confidence: low)
class SmallMap_005dc7d0
{
public:
    // src: GUESS (confidence: low) [0x005dc7d0]
    void SetGame(int iUnknown1, int iUnknown2, Game_005dc7d0* pkGame);
    char m_ac000[0xfc];  // src: GUESS (confidence: low)
    float m_fProportion;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    int m_iView;  // src: GUESS (confidence: low)
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
    unsigned int m_uiShownWidth;  // src: GUESS (confidence: low)
    float m_fShownProportion;  // src: GUESS (confidence: low)
    char m_ac118[0x19c];  // src: GUESS (confidence: low)
    Rect_005dc7d0 m_kShown;  // src: GUESS (confidence: low)
    Game_005dc7d0* m_pkGame;  // src: GUESS (confidence: low)
    Vec2_005dc7d0 m_akCorners[6];  // src: GUESS (confidence: low)
    Rect_005dc7d0 m_kHex;  // src: GUESS (confidence: low)
    float m_fSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005dc7d0]
void SmallMap_005dc7d0::SetGame(int iUnknown1, int iUnknown2, Game_005dc7d0* pkGame)
{
    m_pkGame = pkGame;
    for (int i = 0; i < 6; ++i)
    {
        Vec2_005dc7d0 kMiddle;
        m_pkGame->m_pkProjector->Project(&kMiddle, &g_kMiddle_00b20ab8);
        Vec2_005dc7d0 kCorner;
        const Vec2_005dc7d0* const pkCorner = m_pkGame->m_pkProjector->Project(&kCorner,
                &g_akCorners_00a2dec0[i].m_kPlace);
        const Vec2_005dc7d0 k = pkCorner->Towards(kMiddle);
        m_akCorners[i] = k;
    }
    m_kShown.m_kMin = m_pkGame->m_pkProjector->m_kPlace + m_pkGame->m_pkProjector->m_kSize * -0.5f;
    m_kShown.m_kMax = m_pkGame->m_pkProjector->m_kPlace + m_pkGame->m_pkProjector->m_kSize * 0.5f;
    m_kHex.m_kMin = m_akCorners[0];
    m_kHex.m_kMax = m_akCorners[0];
    m_kHex.m_kMin.x = std::min(m_kHex.m_kMin.x, m_akCorners[1].x);
    m_kHex.m_kMax.x = std::max(m_kHex.m_kMax.x, m_akCorners[1].x);
    m_kHex.m_kMin.y = std::min(m_kHex.m_kMin.y, m_akCorners[1].y);
    m_kHex.m_kMax.y = std::max(m_kHex.m_kMax.y, m_akCorners[1].y);
    m_kHex.m_kMin.x = std::min(m_kHex.m_kMin.x, m_akCorners[2].x);
    m_kHex.m_kMax.x = std::max(m_kHex.m_kMax.x, m_akCorners[2].x);
    m_kHex.m_kMin.y = std::min(m_kHex.m_kMin.y, m_akCorners[2].y);
    m_kHex.m_kMax.y = std::max(m_kHex.m_kMax.y, m_akCorners[2].y);
    m_kHex.m_kMin.x = std::min(m_kHex.m_kMin.x, m_akCorners[3].x);
    m_kHex.m_kMax.x = std::max(m_kHex.m_kMax.x, m_akCorners[3].x);
    m_kHex.m_kMin.y = std::min(m_kHex.m_kMin.y, m_akCorners[3].y);
    m_kHex.m_kMax.y = std::max(m_kHex.m_kMax.y, m_akCorners[3].y);
    m_kHex.m_kMin.x = std::min(m_kHex.m_kMin.x, m_akCorners[4].x);
    m_kHex.m_kMax.x = std::max(m_kHex.m_kMax.x, m_akCorners[4].x);
    m_kHex.m_kMin.y = std::min(m_kHex.m_kMin.y, m_akCorners[4].y);
    m_kHex.m_kMax.y = std::max(m_kHex.m_kMax.y, m_akCorners[4].y);
    m_kHex.m_kMin.x = std::min(m_kHex.m_kMin.x, m_akCorners[5].x);
    m_kHex.m_kMax.x = std::max(m_kHex.m_kMax.x, m_akCorners[5].x);
    m_kHex.m_kMin.y = std::min(m_kHex.m_kMin.y, m_akCorners[5].y);
    m_kHex.m_kMax.y = std::max(m_kHex.m_kMax.y, m_akCorners[5].y);
    m_fSide = (m_akCorners[1] - m_akCorners[0]).Length();
    const Vec2_005dc7d0 kSize(m_kShown.m_kMax.x - m_kShown.m_kMin.x, m_kShown.m_kMax.y - m_kShown.m_kMin.y);
    const float fHigh = kSize.y;
    const float fWide = kSize.x;
    const float fProportion = m_fProportion;
    if (fProportion > fWide / fHigh)
    {
        m_uiShownWidth = (unsigned int)((float)m_uiWidth * (fWide / (fProportion * fHigh)));
        m_uiLeft = (m_uiWidth - m_uiShownWidth) / 2;
        m_fShownProportion = (float)m_uiShownWidth / (float)m_uiHeight;
    }
    else
    {
        m_uiLeft = 0;
        m_uiShownWidth = m_uiWidth;
        m_fShownProportion = fProportion;
    }
    Params_00821c40 kParams;
    kParams.a = (float)m_uiLeft;
    kParams.b = 0.0f;
    kParams.c = (float)m_uiShownWidth;
    kParams.d = (float)m_uiHeight;
    kParams.e = 0.0f;
    kParams.f = 1.0f;
    g_pkTextures_0044d0f0->SetView_005810d0(m_iView, &kParams);
}
