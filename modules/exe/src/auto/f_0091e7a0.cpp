// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00910760 and others), so the compiler picks the calling convention.
// Replaces the knots and controls of a Granny animation curve, which must keep their number and dimension.

// A curve: what its data looks like, and the data, which starts with the number of its format.
// src: GUESS (confidence: medium)
struct Curve_0091e7a0
{
    void* m_pType;                   // src: GUESS (confidence: medium)
    const unsigned char* m_pucData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
typedef int (*GetCount_0091e7a0)(const Curve_0091e7a0* pkCurve);
// src: GUESS (confidence: medium)
typedef void (*SetKnots_0091e7a0)(const Curve_0091e7a0* pkCurve, int iKnots, int iDimension, const float* pfKnots,
                                  const float* pfControls);
// What there is for each curve format.
// src: GUESS (confidence: medium)
struct CurveFormat_009188f0
{
    void* m_apOther00[2];               // src: GUESS (confidence: low)
    GetCount_0091e7a0 m_pfnGetDimension;  // src: GUESS (confidence: high)
    GetCount_0091e7a0 m_pfnGetKnotCount;  // src: GUESS (confidence: high)
    void* m_apOther10[5];               // src: GUESS (confidence: low)
    SetKnots_0091e7a0 m_pfnSetKnots;    // src: GUESS (confidence: medium)
    void* m_apOther28[3];               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b48338]
extern CurveFormat_009188f0 g_akCurveFormats_00b48338[19];

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium) [0x00a13d78]
extern const char g_szDimensions_00a13d78[];
// src: GUESS (confidence: medium) [0x00a13da4]
extern const char g_szFile_00a13da4[];
// src: GUESS (confidence: medium) [0x00a13db8]
extern const char g_szKnotCounts_00a13db8[];
// src: GUESS (confidence: medium) [0x00a13de4]
extern const char g_szFile_00a13de4[];

// src: GUESS (confidence: medium)
static __forceinline int GetKnotCount_0091e7a0(const Curve_0091e7a0* pkCurve)
{
    const int iFormat = *pkCurve->m_pucData;
    return g_akCurveFormats_00b48338[iFormat].m_pfnGetKnotCount(pkCurve);
}
// src: GUESS (confidence: medium)
static __forceinline int GetDimension_0091e7a0(const Curve_0091e7a0* pkCurve)
{
    if (!GetKnotCount_0091e7a0(pkCurve))
        return 0;
    const int iFormat = *pkCurve->m_pucData;
    return g_akCurveFormats_00b48338[iFormat].m_pfnGetDimension(pkCurve);
}

// src: GUESS (confidence: medium) [0x0091e7a0]
static void ReplaceKnots_0091e7a0(const Curve_0091e7a0* pkCurve, int iKnots, int iDimension, const float* pfKnots,
                               const float* pfControls)
{
    const int iFormat = *pkCurve->m_pucData;
    if (iDimension != GetDimension_0091e7a0(pkCurve))
    {
        Report_00915270(3, 53, g_szFile_00a13da4, 1435, g_szDimensions_00a13d78);
        return;
    }
    if (iKnots != GetKnotCount_0091e7a0(pkCurve))
    {
        Report_00915270(3, 53, g_szFile_00a13de4, 1440, g_szKnotCounts_00a13db8);
        return;
    }
    g_akCurveFormats_00b48338[iFormat].m_pfnSetKnots(pkCurve, iKnots, iDimension, pfKnots, pfControls);
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) const Curve_0091e7a0* CallSetKnots_0091e7a0(const Curve_0091e7a0* pkCurve, int iKnots, int iDimension,
                                                                  const float* pfKnots, const float* pfControls)
{
    ReplaceKnots_0091e7a0(pkCurve, iKnots, iDimension, pfKnots, pfControls);
    return pkCurve;
}
