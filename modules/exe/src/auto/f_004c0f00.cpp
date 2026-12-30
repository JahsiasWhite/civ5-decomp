// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Gives a direction in the plane the length 1.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_004c0f00
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004c0f00(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004c0f00(const Vec2_004c0f00& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    static __forceinline float Dot(Vec2_004c0f00 a, const Vec2_004c0f00& b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { return sqrtf(Dot(*this, *this)); }
    // src: GUESS (confidence: low) [0x004c0f00]
    Vec2_004c0f00& Normalise();

    float x, y;  // src: GUESS (confidence: low)
};

Vec2_004c0f00& Vec2_004c0f00::Normalise()
{
    float fLength = GetLength();
    x *= (1.0f / fLength);
    y *= (1.0f / fLength);
    return *this;
}
