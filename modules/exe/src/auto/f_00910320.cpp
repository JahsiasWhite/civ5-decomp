// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913b60), so the compiler picks the calling convention.
// Whether any of the three curves of a Granny animation track has a value for every frame instead of knots.

// src: GUESS (confidence: medium)
struct CurveData_00910320
{
    unsigned char m_ucFormat; // src: GUESS (confidence: high)
    unsigned char m_ucDegree; // src: GUESS (confidence: medium)
    short m_s02;              // src: GUESS (confidence: low)
    int m_iKnots;             // src: GUESS (confidence: medium)
    void* m_pKnots;           // src: GUESS (confidence: medium)
    int m_iControls;          // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Curve_00910320
{
    void* m_pType;                // src: GUESS (confidence: medium)
    CurveData_00910320* m_pkData; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Track_00910320
{
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    Curve_00910320 m_kCurve08;    // src: GUESS (confidence: low)
    Curve_00910320 m_kCurve10;    // src: GUESS (confidence: low)
    Curve_00910320 m_kCurve18;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
static __forceinline bool IsRaw_00910320(const Curve_00910320& rkCurve)
{
    const CurveData_00910320* pkData = rkCurve.m_pkData;
    int iFormat = pkData->m_ucFormat;
    if (iFormat == 0)
        return true;
    if (iFormat == 1)
        return pkData->m_iKnots == 0 && pkData->m_iControls > 0;
    return false;
}

// src: GUESS (confidence: medium) [0x00910320]
static bool HasRawCurve_00910320(const Track_00910320* pkTrack)
{
    return IsRaw_00910320(pkTrack->m_kCurve10) || IsRaw_00910320(pkTrack->m_kCurve08) || IsRaw_00910320(pkTrack->m_kCurve18);
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int CountRaw_00910320(const Track_00910320* pkTracks, int iTracks, int (*pfnNote)(int))
{
    int iRaw = 0;
    for (int i = 0; i < iTracks; ++i)
    {
        if (HasRawCurve_00910320(&pkTracks[i]))
            iRaw += pfnNote(i);
    }
    return iRaw;
}
