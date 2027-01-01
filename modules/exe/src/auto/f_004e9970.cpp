// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The length of one of the grid's curves, seen from above: walks along it in quarter steps and adds up the distances.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_004e9300
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004e9300() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004e9300(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_004e9300 operator-(const Vec3_004e9300& k) { return Vec3_004e9300(-k.x, -k.y, -k.z); }
// src: GUESS (confidence: low)
__forceinline Vec3_004e9300 operator+(const Vec3_004e9300& a,
                                      const Vec3_004e9300& b) { return Vec3_004e9300(a.x + b.x, a.y + b.y, a.z + b.z); }
// A point on the smooth curve through a list of points.
// src: GUESS (confidence: low) [0x004e9300]
Vec3_004e9300 GetCurvePoint_004e9300(int iPoints, const Vec3_004e9300* pkPoints, float fAt, int iFirst);

// Which points make up a curve.
// src: GUESS (confidence: low)
struct Curve_004e9970
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_004e9290
{
public:
    // src: GUESS (confidence: low) [0x004e9970]
    float GetLength_004e9970(const Curve_004e9970& kCurve);

    char m_ac0000[0x9cf4];        // src: GUESS (confidence: low)
    Vec3_004e9300* m_pkPoints;    // +0x9cf4, src: GUESS (confidence: low)
};

float CellGrid_004e9290::GetLength_004e9970(const Curve_004e9970& kCurve)
{
    const int iPoints = kCurve.m_iPoints;
    const Vec3_004e9300* pkPoints = m_pkPoints + kCurve.m_iFirst;
    const float fEnd = (float)(iPoints - 2);
    const float fLimit = fEnd + 0.001f;
    float fLength = 0.0f;
    for (float fAt = 0.25f; fLimit > fAt; fAt += 0.25f)
    {
        const float fBefore = fAt - 0.25f > 0.0f ? fAt - 0.25f : 0.0f;
        fAt = fEnd > fAt ? fAt : fEnd;
        const Vec3_004e9300 kTo = GetCurvePoint_004e9300(iPoints, pkPoints, fAt, 0);
        const Vec3_004e9300 kFrom = GetCurvePoint_004e9300(iPoints, pkPoints, fBefore, 0);
        const Vec3_004e9300 kStep = -Vec3_004e9300(kFrom.x, kFrom.y, 0.0f) + Vec3_004e9300(kTo.x, kTo.y, 0.0f);
        fLength += sqrtf(kStep.x * kStep.x + kStep.y * kStep.y);
    }
    return fLength;
}
