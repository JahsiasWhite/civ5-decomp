// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.
// Tells whether an animation curve has one constant value that isn't just the identity.

// The start of Granny's curve formats; only format 1 has the counts here.
// src: GUESS (confidence: medium)
struct Curve_0091c860
{
    unsigned char m_ucFormat; // src: GUESS (confidence: high)
    unsigned char m_ucDegree; // src: GUESS (confidence: medium)
    short m_sPadding;         // src: GUESS (confidence: low)
    int m_iKnotCount;         // src: GUESS (confidence: medium)
    float* m_pfKnots;         // src: GUESS (confidence: medium)
    int m_iControlCount;      // src: GUESS (confidence: medium)
    float* m_pfControls;      // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct CurveVariant_0091c860
{
    void* m_pType;            // src: GUESS (confidence: medium)
    Curve_0091c860* m_pkCurve; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline bool IsIdentity_0091c860(const Curve_0091c860* pkCurve)
{
    int iFormat = pkCurve->m_ucFormat;
    return iFormat == 2 || (iFormat == 1 && pkCurve->m_iKnotCount == 0 && pkCurve->m_iControlCount == 0);
}

// src: GUESS (confidence: medium)
static __forceinline bool IsConstantOrIdentity_0091c860(const Curve_0091c860* pkCurve)
{
    unsigned int uiFormat = pkCurve->m_ucFormat;
    if (uiFormat == 2)
        return true;
    if (uiFormat >= 3 && uiFormat <= 5)
        return true;
    if (uiFormat == 1)
    {
        if (pkCurve->m_iKnotCount == 0)
        {
            if (pkCurve->m_iControlCount == 0)
                return true;
            return false;
        }
        if (pkCurve->m_iKnotCount == 1)
            return true;
    }
    return false;
}

// src: GUESS (confidence: medium) [0x0091c860]
static int IsConstantNotIdentity_0091c860(const CurveVariant_0091c860* pkVariant)
{
    const Curve_0091c860* pkCurve = pkVariant->m_pkCurve;
    return IsConstantOrIdentity_0091c860(pkCurve) && !IsIdentity_0091c860(pkCurve);
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountConstant_0091c860(const CurveVariant_0091c860* const* ppkVariants, int iCount)
{
    int iConstant = 0;
    for (int i = 0; i < iCount; ++i)
        iConstant += IsConstantNotIdentity_0091c860(ppkVariants[i]);
    return iConstant;
}
