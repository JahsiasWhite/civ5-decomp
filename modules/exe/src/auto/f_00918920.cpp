// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913900), so the compiler picks the calling convention.
// Gives the time and the value of a Granny animation curve at one of its knots.

// A curve: what its data looks like, and the data, which starts with the number of its format.
// src: GUESS (confidence: medium)
struct Curve_00918920
{
    void* m_pType;                   // src: GUESS (confidence: medium)
    const unsigned char* m_pucData;  // src: GUESS (confidence: medium)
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

// src: GUESS (confidence: medium) [0x00918920]
static float GetKnotControls_00918920(const Curve_00918920* pkCurve, int iKnot, float* pfControls, const float* pfIdentity)
{
    const int iFormat = *pkCurve->m_pucData;
    float fKnot = 0.0f;
    g_akCurveFormats_00b48350[iFormat].m_pfnGetKnots(pkCurve, iKnot, 1, &fKnot, pfControls, pfIdentity);
    return fKnot;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallGetKnotControls_00918920(const Curve_00918920* pkCurve, int (*pfnCountKnots)(const Curve_00918920*), float* pfChange)
{
    float afFirst[4];
    float afLast[4];
    int iKnots = pfnCountKnots(pkCurve);
    GetKnotControls_00918920(pkCurve, 0, afFirst, 0);
    GetKnotControls_00918920(pkCurve, iKnots - 1, afLast, 0);
    pfChange[0] = afLast[0] - afFirst[0];
    pfChange[1] = afLast[1] - afFirst[1];
    pfChange[2] = afLast[2] - afFirst[2];
}
