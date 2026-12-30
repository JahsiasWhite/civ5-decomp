// c5d-cflags: +/GS- -/GL
// Gives the direction at a right angle to a line, with the length 1.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
__forceinline void SquareRoot_00612540(float* pfResult, const float* pfValue)
{
    _mm_store_ss(pfResult, _mm_sqrt_ss(_mm_load_ss(pfValue)));
}
// src: GUESS (confidence: low)
struct Vec2_00612540
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00612540(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00612540(const Vec2_00612540& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const
    {
        float fLength = x * x + y * y;
        SquareRoot_00612540(&fLength, &fLength);
        return fLength;
    }
    // src: GUESS (confidence: low) [0x00612540]
    Vec2_00612540 GetNormal() const;

    float x, y;  // src: GUESS (confidence: low)
};

Vec2_00612540 Vec2_00612540::GetNormal() const
{
    float fLength = GetLength();
    if (fLength == 0.0f)
        return Vec2_00612540(0.0f, 0.0f);
    Vec2_00612540 k(y, -x);
    k.x *= (1.0f / fLength);
    k.y *= (1.0f / fLength);
    return k;
}
