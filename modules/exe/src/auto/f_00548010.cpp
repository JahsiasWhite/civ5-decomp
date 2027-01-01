// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <math.h>
// The square of the distance from a place to a line between two places.
// src: GUESS (confidence: low)
struct Vec2_00548420
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420(const float& fX, const float& fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420(const Vec2_00548420& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420 operator-() const { return Vec2_00548420(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420 operator+(const Vec2_00548420& k) const { return Vec2_00548420(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00548420 operator-(Vec2_00548420 k) const { Vec2_00548420 n(-k.x, -k.y); return *this + n; }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Vec2_00548420& k) const { return x == k.x && y == k.y; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Dot_00548010(const Vec2_00548420& a, const Vec2_00548420& b) { return a.x * b.x + a.y * b.y; }
// src: GUESS (confidence: low)
__forceinline float Cross_00548010(const Vec2_00548420& a, const Vec2_00548420& b) { return a.x * b.y - a.y * b.x; }
// src: GUESS (confidence: low)
__forceinline float Product_00548010(Vec2_00548420 a, Vec2_00548420 b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }
// src: GUESS (confidence: low)
__forceinline float LengthSquared_00548010(const Vec2_00548420& k) { return Product_00548010(k, k); }
// src: GUESS (confidence: low) [0x00548010]
float DistanceSquared_00548010(const Vec2_00548420* pkFrom, const Vec2_00548420* pkTo, const Vec2_00548420* pkAt);
// src: GUESS (confidence: low) [0x00548010]
float DistanceSquared_00548010(const Vec2_00548420* pkFrom, const Vec2_00548420* pkTo, const Vec2_00548420* pkAt)
{
    const Vec2_00548420 kLine = *pkTo - *pkFrom;
    const Vec2_00548420 kBack = -kLine;
    const Vec2_00548420 kFromEnd = *pkAt - *pkTo;
    const Vec2_00548420 kFromStart = *pkAt - *pkFrom;
    const float fEnd = Dot_00548010(kLine, kFromEnd);
    const float fStart = Dot_00548010(kBack, kFromStart);
    if (*pkFrom == *pkTo || fEnd >= 0.0f)
        return LengthSquared_00548010(kFromEnd);
    if (fStart >= 0.0f)
        return LengthSquared_00548010(kFromStart);
    const double dCross = Cross_00548010(kLine, kFromStart);
    return (float)fabs(dCross * dCross / LengthSquared_00548010(kLine));
}
