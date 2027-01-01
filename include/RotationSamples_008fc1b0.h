#pragma once

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
struct ScaleOffset_008fc1b0
{
    float m_fScale;
    float m_fOffset;
};
// src: GUESS (confidence: medium) [0x009fccb0]
extern const ScaleOffset_008fc1b0 g_akScaleOffsets_008fc1b0[];
// The numbers 0 to 255 as floats.
// src: GUESS (confidence: medium) [0x00b428b0]
extern float g_afByteToFloat_00b428b0[256];

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_008fc1b0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
