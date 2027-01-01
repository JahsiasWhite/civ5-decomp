// c5d-cflags: -/GL -/EHsc
// c5d-review: the exported callers only stand in for the real ones (0x00913600 and 0x009136f0), so the compiler picks the calling convention.
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for.
// Works out a bone's transform from a Granny animation track whose curves are constant: reads each curve's first knot.

// The data of a curve; what follows the format depends on it.
// src: GUESS (confidence: medium)
struct CurveData_0090c030
{
    unsigned char m_ucFormat;  // src: GUESS (confidence: high)
    unsigned char m_ucDegree;  // src: GUESS (confidence: medium)
    short m_s02;               // src: GUESS (confidence: low)
    int m_iKnots;              // src: GUESS (confidence: medium)
    void* m_pKnots;            // src: GUESS (confidence: medium)
    int m_iControls;           // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Curve_00918920
{
    void* m_pType;                       // src: GUESS (confidence: medium)
    const CurveData_0090c030* m_pkData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Track_0090c030
{
    const char* m_szName;           // src: GUESS (confidence: medium)
    int m_iFlags;                   // src: GUESS (confidence: low)
    Curve_00918920 m_kOrientation;  // src: GUESS (confidence: high)
    Curve_00918920 m_kPosition;     // src: GUESS (confidence: high)
    Curve_00918920 m_kScaleShear;   // src: GUESS (confidence: high)
};
// src: GUESS (confidence: medium)
struct Transform_00906bb0
{
    // src: GUESS (confidence: medium)
    enum { HAS_POSITION = 1, HAS_ORIENTATION = 2, HAS_SCALE_SHEAR = 4 };

    unsigned int m_uiFlags;    // src: GUESS (confidence: medium)
    float m_afPosition[3];     // src: GUESS (confidence: medium)
    float m_afOrientation[4];  // src: GUESS (confidence: medium)
    float m_afScaleShear[9];   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
typedef void (*GetKnots_00918920)(const Curve_00918920* pkCurve, int iFirstKnot, int iKnots, float* pfKnots, float* pfControls,
                                  const float* pfIdentity);
// What there is for each curve format, seen from the function that reads knots.
// src: GUESS (confidence: medium)
struct CurveFormat_00918920
{
    GetKnots_00918920 m_pfnGetKnots;  // src: GUESS (confidence: medium)
    void* m_apOther[12];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b48350]
extern CurveFormat_00918920 g_akCurveFormats_00b48350[];
// src: GUESS (confidence: medium) [0x06027128]
extern const float g_afIdentityPosition_06027128[3];
// src: GUESS (confidence: medium) [0x00b482f4]
extern const float g_afIdentityOrientation_00b482f4[4];
// src: GUESS (confidence: medium) [0x00b48304]
extern const float g_afIdentityScaleShear_00b48304[9];

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
static __forceinline bool IsIdentity_0090c030(const Curve_00918920* pkCurve)
{
    const CurveData_0090c030* pkData = pkCurve->m_pkData;
    int iFormat = pkData->m_ucFormat;
    return iFormat == 2 || (iFormat == 1 && pkData->m_iKnots == 0 && pkData->m_iControls == 0);
}
// src: GUESS (confidence: medium)
static __forceinline float GetKnotControls_0090c030(const Curve_00918920* pkCurve, int iKnot, float* pfControls,
                                                    const float* pfIdentity)
{
    const int iFormat = pkCurve->m_pkData->m_ucFormat;
    float fKnot = 0.0f;
    g_akCurveFormats_00b48350[iFormat].m_pfnGetKnots(pkCurve, iKnot, 1, &fKnot, pfControls, pfIdentity);
    return fKnot;
}
// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0090c030(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline void Normalize4_0090c030(float* pf)
{
    float fScale = 1.0f / Sqrt_0090c030(pf[0] * pf[0] + pf[1] * pf[1] + pf[2] * pf[2] + pf[3] * pf[3]);
    pf[0] *= fScale;
    pf[1] *= fScale;
    pf[2] *= fScale;
    pf[3] *= fScale;
}

// src: GUESS (confidence: medium) [0x0090c030]
static void GetConstantTransform_0090c030(const Track_0090c030* pkTrack, Transform_00906bb0* pkResult)
{
    pkResult->m_uiFlags = 0;
    const Curve_00918920* pkPosition = &pkTrack->m_kPosition;
    if (!IsIdentity_0090c030(pkPosition))
    {
        pkResult->m_uiFlags |= Transform_00906bb0::HAS_POSITION;
        GetKnotControls_0090c030(pkPosition, 0, pkResult->m_afPosition, g_afIdentityPosition_06027128);
    }
    else
    {
        pkResult->m_afPosition[0] = pkResult->m_afPosition[1] = pkResult->m_afPosition[2] = 0.0f;
    }
    const Curve_00918920* pkOrientation = &pkTrack->m_kOrientation;
    if (!IsIdentity_0090c030(pkOrientation))
    {
        pkResult->m_uiFlags |= Transform_00906bb0::HAS_ORIENTATION;
        GetKnotControls_0090c030(pkOrientation, 0, pkResult->m_afOrientation, g_afIdentityOrientation_00b482f4);
        Normalize4_0090c030(pkResult->m_afOrientation);
    }
    else
    {
        pkResult->m_afOrientation[0] = pkResult->m_afOrientation[1] = pkResult->m_afOrientation[2] = 0.0f;
        pkResult->m_afOrientation[3] = 1.0f;
    }
    const Curve_00918920* pkScaleShear = &pkTrack->m_kScaleShear;
    if (!IsIdentity_0090c030(pkScaleShear))
    {
        pkResult->m_uiFlags |= Transform_00906bb0::HAS_SCALE_SHEAR;
        GetKnotControls_0090c030(pkScaleShear, 0, pkResult->m_afScaleShear, g_afIdentityScaleShear_00b48304);
    }
    else
    {
        pkResult->m_afScaleShear[0] = 1.0f;
        pkResult->m_afScaleShear[1] = 0.0f;
        pkResult->m_afScaleShear[2] = 0.0f;
        pkResult->m_afScaleShear[3] = 0.0f;
        pkResult->m_afScaleShear[4] = 1.0f;
        pkResult->m_afScaleShear[5] = 0.0f;
        pkResult->m_afScaleShear[6] = 0.0f;
        pkResult->m_afScaleShear[7] = 0.0f;
        pkResult->m_afScaleShear[8] = 1.0f;
    }
}

// The transforms of one controlled model's tracks, as the stand-in callers see them.
// src: GUESS (confidence: low)
struct Binding_0090c030
{
    short m_sTrack;                // src: GUESS (confidence: medium)
    short m_s02;                   // src: GUESS (confidence: low)
    const Track_0090c030* m_pkTrack;  // src: GUESS (confidence: medium)
    int m_i08;                     // src: GUESS (confidence: low)
    float m_f0c;                   // src: GUESS (confidence: low)
    Transform_00906bb0 m_kTransform;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
__declspec(dllexport) void UpdateAll_0090c030(Binding_0090c030* pkBindings, int iBindings, const float* pfWeights, float fWeight)
{
    for (int i = 0; i < iBindings; ++i)
    {
        Binding_0090c030* pkBinding = &pkBindings[i];
        if (pkBinding->m_sTrack >= 0)
        {
            pkBinding->m_f0c = pfWeights[pkBinding->m_sTrack] * fWeight;
            GetConstantTransform_0090c030(pkBinding->m_pkTrack, &pkBinding->m_kTransform);
        }
    }
}
// src: GUESS (confidence: low)
__declspec(dllexport) void Update_0090c030(Binding_0090c030* pkBinding)
{
    if (pkBinding->m_pkTrack)
        GetConstantTransform_0090c030(pkBinding->m_pkTrack, &pkBinding->m_kTransform);
}
