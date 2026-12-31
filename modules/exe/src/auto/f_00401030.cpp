// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for
// (as in f_0091d810.cpp).
// Scales a quaternion to length one and returns the length it had. One that is almost zero becomes zero.
#include <math.h>

// src: GUESS (confidence: medium)
struct Quaternion_00401030
{
    // src: GUESS (confidence: medium) [0x00401030]
    float Normalize();

    float x, y, z, w;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_00401030(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

float Quaternion_00401030::Normalize()
{
    float fLength = Sqrt_00401030(x * x + y * y + z * z + w * w);
    if (fLength > 0.00001f)
    {
        float fScale = 1.0f / fLength;
        x *= fScale;
        y *= fScale;
        z *= fScale;
        w *= fScale;
        return fLength;
    }
    else
    {
        x = y = z = w = 0.0f;
        return 0.0f;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) float CallNormalize_00401030(Quaternion_00401030* pkQuaternion)
{
    return pkQuaternion->Normalize();
}
