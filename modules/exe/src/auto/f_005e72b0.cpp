// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The place on a curve and the direction straight across it, of length one, at a given part of the way along the curve.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_005e72b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e72b0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e72b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e72b0(const Vec2_005e72b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    static __forceinline float Dot(Vec2_005e72b0 kA, const Vec2_005e72b0& kB)
    {
        kA.x *= kB.x;
        kA.y *= kB.y;
        return kA.x + kA.y;
    }
    // src: GUESS (confidence: low)
    __forceinline void Normalize()
    {
        const float fLength = sqrtf(Dot(*this, *this));
        x /= fLength;
        y /= fLength;
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005de210
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Curve_005e72b0
{
    const Vec3_005de210* m_pkPoints;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005de210]
void GetCurvePoint_005de210(Vec3_005de210* pkOut, int iPoints, const Vec3_005de210* pkPoints, float fAt, int iFirst);
// src: GUESS (confidence: low) [0x005e6500]
void GetCurveDirection_005e6500(Vec3_005de210* pkOut, int iPoints, const Vec3_005de210* pkPoints, float fAt,
                                int iFirst);

// src: GUESS (confidence: low) [0x005e72b0]
void GetCurvePlace_005e72b0(const Curve_005e72b0* pkCurve, float fPart, Vec2_005e72b0* pkPlace, Vec2_005e72b0* pkAcross)
{
    Vec3_005de210 kPoint;
    GetCurvePoint_005de210(&kPoint, pkCurve->m_iPoints, pkCurve->m_pkPoints,
        (pkCurve->m_iPoints - 2.0f) * fPart, 0);
    Vec3_005de210 kDirection;
    GetCurveDirection_005e6500(&kDirection, pkCurve->m_iPoints, pkCurve->m_pkPoints,
        (pkCurve->m_iPoints - 2.0f) * fPart, 0);
    *pkPlace = Vec2_005e72b0(kPoint.x, kPoint.y);
    *pkAcross = Vec2_005e72b0(kDirection.y, -kDirection.x);
    pkAcross->Normalize();
}
