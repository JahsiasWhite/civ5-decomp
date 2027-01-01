// c5d-review: the exported caller only stands in for the real ones (0x00910760 is one), so the compiler picks the calling convention.
// Hands a Granny animation curve to the function that its format has for turning knots and controls into that format.

// A curve: what its data looks like, and the data, which starts with the number of its format.
// src: GUESS (confidence: medium)
struct Curve_009188f0
{
    void* m_pType;                   // src: GUESS (confidence: medium)
    const unsigned char* m_pucData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
typedef void (*Encode_009188f0)(const Curve_009188f0* pkCurve, int iKnots, int iDimension, const float* pfKnots,
                                const float* pfControls, const float* pfIdentity);
// What there is for each curve format.
// src: GUESS (confidence: medium)
struct CurveFormat_009188f0
{
    void* m_apOther[6];           // src: GUESS (confidence: low)
    Encode_009188f0 m_pfnEncode;  // src: GUESS (confidence: medium)
    void* m_apMore[6];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b48338]
extern CurveFormat_009188f0 g_akCurveFormats_00b48338[19];

// src: GUESS (confidence: low) [0x009188f0]
static void EncodeCurve_009188f0(const Curve_009188f0* pkCurve, int iKnots, int iDimension, const float* pfKnots,
                                 const float* pfControls, const float* pfIdentity)
{
    g_akCurveFormats_00b48338[*pkCurve->m_pucData].m_pfnEncode(pkCurve, iKnots, iDimension, pfKnots, pfControls, pfIdentity);
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) const Curve_009188f0* CallEncodeCurve_009188f0(const Curve_009188f0* pkCurve, int iDimension,
                                                                     const float* pfKnots, const float* pfControls)
{
    EncodeCurve_009188f0(pkCurve, 0, iDimension, pfKnots, pfControls, 0);
    return pkCurve;
}
