// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Whether a place lies in the part of the map that a view shows, and the same as a weight of 0 or 1 that is also 0 where
// something covers the place.

// src: GUESS (confidence: low)
struct Vec2_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230(const Vec2_0059c230& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_0059c230
{
public:
    // src: GUESS (confidence: low) [0x0062a090]
    bool IsCovered_0062a090(const Vec2_0059c230& kPlace, int iMargin);
};
// src: GUESS (confidence: low)
class Overlay_004de220;
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004de220 g_kOverlay_004de220;

// src: GUESS (confidence: low)
struct Area_006121d0
{
    // The answer is a whole number here, of which the caller only reads the lowest byte.
    // src: GUESS (confidence: low)
    __forceinline int Contains(const Vec2_0059c230& k) const
    {
        return (k.x >= m_kMin.x && k.x < m_kMax.x && k.y >= m_kMin.y && k.y < m_kMax.y) ? 1 : 0;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Surrounds(const Vec2_0059c230& k) const
    {
        return k.x < m_kMax.x && k.x > m_kMin.x && k.y < m_kMax.y && k.y > m_kMin.y;
    }

    Vec2_0059c230 m_kMin;  // src: GUESS (confidence: low)
    Vec2_0059c230 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_006122e0
{
    char m_ac0000[0x4074];  // src: GUESS (confidence: low)
    Area_006121d0 m_kArea;  // src: GUESS (confidence: low), +0x4074
};
// src: GUESS (confidence: low)
class View_006122e0
{
public:
    // src: GUESS (confidence: low) [0x006121d0]
    int IsInside(const Vec2_0059c230& kPlace) const;
    // src: GUESS (confidence: low) [0x00612240]
    float GetWeight(const Vec2_0059c230& kPlace) const;

private:
    // src: GUESS (confidence: low)
    __forceinline bool IsInsideInline(const Vec2_0059c230& k) const
    {
        return (m_pkMap->m_kArea.Contains(k) & 0xff) != 0 && m_kArea.Surrounds(k);
    }

    const Map_006122e0* m_pkMap;  // src: GUESS (confidence: low)
    Area_006121d0 m_kArea;  // src: GUESS (confidence: low), +0x04
};
// src: GUESS (confidence: low) [0x006121d0]
int View_006122e0::IsInside(const Vec2_0059c230& kPlace) const
{
    const Vec2_0059c230 kAt = kPlace;
    if ((m_pkMap->m_kArea.Contains(kAt) & 0xff) != 0 && m_kArea.Surrounds(kAt))
        return 1;
    return 0;
}
// src: GUESS (confidence: low) [0x00612240]
float View_006122e0::GetWeight(const Vec2_0059c230& kPlace) const
{
    const bool bCovered = ((Overlay_0059c230&)g_kOverlay_004de220).IsCovered_0062a090(kPlace, 8) != false;
    const Vec2_0059c230 kAt = kPlace;
    return (float)(IsInsideInline(kAt) && !bCovered);
}
