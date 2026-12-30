// c5d-cflags: +/GS- -/GL
// Gives a direction in the plane the length 1.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
__forceinline void SquareRoot_004db8a0(float* pfResult, const float* pfValue)
{
    _mm_store_ss(pfResult, _mm_sqrt_ss(_mm_load_ss(pfValue)));
}
// src: GUESS (confidence: low)
struct Vec2_004db8a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004db8a0(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004db8a0(const Vec2_004db8a0& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const
    {
        float fLength = x * x + y * y;
        SquareRoot_004db8a0(&fLength, &fLength);
        return fLength;
    }
    // src: GUESS (confidence: low) [0x004db8a0]
    Vec2_004db8a0 GetNormalised() const;

    float x, y;  // src: GUESS (confidence: low)
};

Vec2_004db8a0 Vec2_004db8a0::GetNormalised() const
{
    float fLength = GetLength();
    if (fLength == 0.0f)
        return Vec2_004db8a0(0.0f, 0.0f);
    Vec2_004db8a0 k(*this);
    k.x *= (1.0f / fLength);
    k.y *= (1.0f / fLength);
    return k;
}
