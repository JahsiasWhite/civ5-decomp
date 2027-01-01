// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x009233f0), so the compiler picks the calling convention.
// c5d-review: iUnused is never read. The original has an 8-byte aligned frame with nothing in it; this stands for the local the compiler dropped.
// Works out which parts of a Granny transform differ from the identity, and sets its flags to match.

extern "C" double __cdecl fabs(double);

// src: GUESS (confidence: high)
struct Transform_009084a0
{
    unsigned int m_uiFlags;   // src: GUESS (confidence: high)
    float m_afPosition[3];    // src: GUESS (confidence: high)
    float m_afOrientation[4]; // src: GUESS (confidence: high)
    float m_afScaleShear[9];  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium) [0x00a07800]
extern const float g_afIdentityPosition_00a07800[3];
// src: GUESS (confidence: medium) [0x00a07810]
extern const float g_afIdentityOrientation_00a07810[4];
// src: GUESS (confidence: medium) [0x00a07820]
extern const float g_afIdentityScaleShear_00a07820[9];

// src: GUESS (confidence: low)
static __forceinline float Abs_009084a0(float f)
{
    return (float)fabs(f);
}

// src: GUESS (confidence: medium)
static __forceinline int AreClose_009084a0(int iCount, const float* pfA, const float* pfB, float fTolerance)
{
    float fSum = 0.0f;
    while (iCount--)
        fSum += Abs_009084a0(*pfA++ - *pfB++);
    if (fSum < fTolerance)
        return 1;
    return 0;
}

// src: GUESS (confidence: medium) [0x009084a0]
static void UpdateFlags_009084a0(Transform_009084a0* pkTransform)
{
    __declspec(align(8)) int iUnused = 0;
    unsigned char bPosition = AreClose_009084a0(3, pkTransform->m_afPosition, g_afIdentityPosition_00a07800, 0.001f);
    unsigned char bOrientation = AreClose_009084a0(4, pkTransform->m_afOrientation, g_afIdentityOrientation_00a07810, 0.0001f);
    unsigned char bScaleShear = AreClose_009084a0(9, pkTransform->m_afScaleShear, g_afIdentityScaleShear_00a07820, 0.001f);
    pkTransform->m_uiFlags = (bPosition ? 0 : 1) | (bOrientation ? 0 : 2) | (bScaleShear ? 0 : 4);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SetPosition_009084a0(Transform_009084a0* pkTransform, const float* pfPosition)
{
    pkTransform->m_afPosition[0] = pfPosition[0];
    pkTransform->m_afPosition[1] = pfPosition[1];
    pkTransform->m_afPosition[2] = pfPosition[2];
    UpdateFlags_009084a0(pkTransform);
}
