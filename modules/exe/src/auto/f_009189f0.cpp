// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913900), so the compiler picks the calling convention.
// Whether a Granny curve has the same value all the time.

// src: GUESS (confidence: medium)
struct CurveData_009189f0
{
    unsigned char m_ucFormat; // src: GUESS (confidence: high)
    unsigned char m_ucDegree; // src: GUESS (confidence: medium)
    short m_s02;              // src: GUESS (confidence: low)
    int m_iKnots;             // src: GUESS (confidence: medium)
    void* m_pKnots;           // src: GUESS (confidence: medium)
    int m_iControls;          // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Curve_009189f0
{
    void* m_pType;                // src: GUESS (confidence: medium)
    CurveData_009189f0* m_pkData; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009189f0]
static bool IsConstant_009189f0(const Curve_009189f0* pkCurve)
{
    const CurveData_009189f0* pkData = pkCurve->m_pkData;
    int iFormat = pkData->m_ucFormat;
    if (iFormat == 2)
        return true;
    if (iFormat >= 3 && iFormat <= 5)
        return true;
    if (iFormat == 1)
    {
        if (pkData->m_iKnots == 0)
            return pkData->m_iControls == 0;
        else if (pkData->m_iKnots == 1)
            return true;
        else
            return false;
    }
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountConstant_009189f0(const Curve_009189f0* pkCurves, int (*pfnCount)())
{
    int iConstant = 0;
    for (int i = 0; i < pfnCount(); ++i)
    {
        if (IsConstant_009189f0(&pkCurves[i]))
            ++iConstant;
    }
    return iConstant;
}
