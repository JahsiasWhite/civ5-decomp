// c5d-cflags: -/EHsc -/GL
// Distance, and squared distance, of a point to a line segment.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0051bf30
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051bf30() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051bf30(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051bf30(const Vec2_0051bf30& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Vec2_0051bf30 operator-(Vec2_0051bf30 k) { return Vec2_0051bf30(-k.x, -k.y); }
// src: GUESS (confidence: low)
__forceinline Vec2_0051bf30 operator+(const Vec2_0051bf30& a,
                                      const Vec2_0051bf30& b) { Vec2_0051bf30 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
// src: GUESS (confidence: low)
__forceinline Vec2_0051bf30 operator-(const Vec2_0051bf30& a, const Vec2_0051bf30& b) { return (-b) + a; }
// src: GUESS (confidence: low)
__forceinline bool operator==(const Vec2_0051bf30& a, const Vec2_0051bf30& b) { return a.x == b.x && a.y == b.y; }
// src: GUESS (confidence: low)
__forceinline float GetDot(Vec2_0051bf30 a, Vec2_0051bf30 b) { return a.x * b.x + a.y * b.y; }
// src: GUESS (confidence: low)
__forceinline float GetCross(Vec2_0051bf30 a, Vec2_0051bf30 b) { return a.x * b.y - a.y * b.x; }
// src: GUESS (confidence: low)
__forceinline float GetLengthSquared(const Vec2_0051bf30& k)
{
    float f = 0.0f;
    for (int i = 0; i < 2; ++i)
        f += (&k.x)[i] * (&k.x)[i];
    return f;
}
// src: GUESS (confidence: low)
__forceinline float GetLength(const Vec2_0051bf30& k) { return sqrtf(GetLengthSquared(k)); }
// src: GUESS (confidence: low)
__forceinline float GetLengthOfCopy(Vec2_0051bf30 k)
{
    k.x *= k.x;
    k.y *= k.y;
    return sqrtf(k.x + k.y);
}

// src: GUESS (confidence: low)
class Segment_0051bf30
{
public:
    // src: GUESS (confidence: low)
    float GetDistance_0051bf30(const Vec2_0051bf30& kPoint) const;
    // src: GUESS (confidence: low)
    float GetDistanceSquared_0051c0b0(const Vec2_0051bf30& kPoint) const;
    Vec2_0051bf30 m_kA;  // src: GUESS (confidence: low)
    Vec2_0051bf30 m_kB;  // src: GUESS (confidence: low)
};

float Segment_0051bf30::GetDistance_0051bf30(const Vec2_0051bf30& kPoint) const
{
    const Vec2_0051bf30 d = m_kB - m_kA;
    const Vec2_0051bf30 e = -d;
    const Vec2_0051bf30 q = kPoint - m_kB;
    const Vec2_0051bf30 p = kPoint - m_kA;
    const float f1 = GetDot(d, q);
    const float f2 = GetDot(e, p);
    if (m_kA == m_kB || f1 >= 0.0f)
        return GetLength(q);
    if (f2 >= 0.0f)
        return GetLength(p);
    const float l = GetLengthOfCopy(d);
    return (float)fabs(GetCross(d, p) / l);
}

float Segment_0051bf30::GetDistanceSquared_0051c0b0(const Vec2_0051bf30& kPoint) const
{
    const Vec2_0051bf30 d = m_kB - m_kA;
    const Vec2_0051bf30 e = -d;
    const Vec2_0051bf30 q = kPoint - m_kB;
    const Vec2_0051bf30 p = kPoint - m_kA;
    const float f1 = GetDot(d, q);
    const float f2 = GetDot(e, p);
    if (m_kA == m_kB || f1 >= 0.0f)
        return GetLengthSquared(q);
    if (f2 >= 0.0f)
        return GetLengthSquared(p);
    float c = GetCross(d, p);
    Vec2_0051bf30 k(d);
    k.x *= k.x;
    k.y *= k.y;
    c *= c;
    const float fCross = c;
    const float x = k.x;
    const float y = k.y;
    return (float)fabs(fCross / (x + y));
}
