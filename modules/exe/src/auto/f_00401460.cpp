// c5d-review: the exported caller only stands in for the real one (0x00914a60), so the linker picks the calling convention.
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for.
// c5d-review: #pragma intrinsic(sqrt) makes the compiler use the fsqrt instruction, as the original does.
// Makes a quaternion one unit long. If it nearly is already, a polynomial replaces the square root and the division.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: low)
static __forceinline float Sqrt_00401460(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

// src: GUESS (confidence: medium)
struct Quaternion_00401460
{
    // src: GUESS (confidence: medium) [0x00401460]
    void Normalize();
    float x, y, z, w;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
inline float InverseSqrtNearOne_00401460(float fSquare)
{
    if (fSquare > 1.1f || fSquare < 0.9f)
        return 1.0f / Sqrt_00401460(fSquare);
    const float fRest = 3.0f - fSquare;
    return (12.0f - fRest * fRest * fSquare) * fRest * 0.0625f;
}

void Quaternion_00401460::Normalize()
{
    const float fScale = InverseSqrtNearOne_00401460(x * x + y * y + z * z + w * w);
    w *= fScale;
    z *= fScale;
    y *= fScale;
    x *= fScale;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void NormalizeCaller_00401460(Quaternion_00401460* pkRotation)
{
    pkRotation->Normalize();
}
