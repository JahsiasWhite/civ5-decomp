// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Turns a unit to face a direction; a direction of no length leaves it as it stands.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0063fd60
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fd60() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fd60(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fd60(const Vec2_0063fd60& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsZero() const { return x <= 0.001f && x >= -0.001f && y <= 0.001f && y >= -0.001f; }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Dot_0063fd60(Vec2_0063fd60 a, const Vec2_0063fd60& b) { a.x *= b.x; a.y *= b.y; return a.y + a.x; }
// src: GUESS (confidence: low)
__forceinline float GetHeading_0063fd60(const Vec2_0063fd60& kWay, float fOld)
{
    const float fX0 = kWay.x;
        if (!kWay.IsZero())
        {
        const float fScale = 1.0f / sqrtf(Dot_0063fd60(kWay, kWay));
        const float fY = kWay.y * fScale;
            return atan2f(fY, fX0 * fScale) + 1.5707964f;
        }
        return fOld;
}
// src: GUESS (confidence: low)
struct Unit_0063fd60
{
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    float m_fHeading;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Field_0063fd60
{
public:
    // src: GUESS (confidence: low)
    void SetHeading_0063e7e0(Unit_0063fd60* pkUnit, float fHeading);
    // src: GUESS (confidence: low)
    void Face(Unit_0063fd60* pkUnit, const Vec2_0063fd60& kWay);
};

void Field_0063fd60::Face(Unit_0063fd60* pkUnit, const Vec2_0063fd60& kWay)
{
    SetHeading_0063e7e0(pkUnit, GetHeading_0063fd60(kWay, pkUnit->m_fHeading));
}
