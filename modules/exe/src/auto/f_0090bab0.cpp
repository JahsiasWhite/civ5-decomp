// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00913b60), so the compiler picks the calling convention.
// Sorts a Granny animation curve into one of three kinds: it changes nothing, it always has the same value, or it has to be sampled.

// src: GUESS (confidence: medium)
struct CurveData_0090bab0
{
    unsigned char m_ucFormat; // src: GUESS (confidence: high)
    unsigned char m_ucDegree; // src: GUESS (confidence: medium)
    short m_s02;              // src: GUESS (confidence: low)
    int m_iKnots;             // src: GUESS (confidence: medium)
    void* m_pKnots;           // src: GUESS (confidence: medium)
    int m_iControls;          // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Curve_0090bab0
{
    void* m_pType;                // src: GUESS (confidence: medium)
    CurveData_0090bab0* m_pkData; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
enum CurveKind_0090bab0
{
    KIND_IDENTITY_0090bab0, // src: GUESS (confidence: medium)
    KIND_CONSTANT_0090bab0, // src: GUESS (confidence: medium)
    KIND_SAMPLED_0090bab0   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline bool IsIdentity_0090bab0(const CurveData_0090bab0* pkData, int iFormat)
{
    if (iFormat == 2)
        return true;
    if (iFormat == 1)
        return pkData->m_iKnots == 0 && pkData->m_iControls == 0;
    return false;
}
// The same test as 0x009189f0.
// src: GUESS (confidence: medium)
static __forceinline bool IsConstant_0090bab0(const CurveData_0090bab0* pkData, int iFormat)
{
    if (iFormat == 2)
        return true;
    if (iFormat >= 3 && iFormat <= 5)
        return true;
    if (iFormat == 1)
    {
        if (pkData->m_iKnots == 0)
        {
            if (pkData->m_iControls == 0)
                return true;
        }
        else if (pkData->m_iKnots == 1)
            return true;
    }
    return false;
}

// src: GUESS (confidence: medium) [0x0090bab0]
static CurveKind_0090bab0 GetCurveKind_0090bab0(const Curve_0090bab0* pkCurve)
{
    const CurveData_0090bab0* pkData = pkCurve->m_pkData;
    // Read once for each test, which keeps the tests apart in the compiled code.
    int iFormat = pkData->m_ucFormat;
    int iSameFormat = pkData->m_ucFormat;
    if (IsIdentity_0090bab0(pkData, iFormat))
        return KIND_IDENTITY_0090bab0;
    if (IsConstant_0090bab0(pkData, iSameFormat))
        return KIND_CONSTANT_0090bab0;
    return KIND_SAMPLED_0090bab0;
}

// Stands in for the caller, which picks a sampler by the kinds of a track's three curves.
// src: GUESS (confidence: low)
__declspec(dllexport) int GetTrackKind_0090bab0(const Curve_0090bab0* pkCurves)
{
    return (GetCurveKind_0090bab0(&pkCurves[1]) + 3 * GetCurveKind_0090bab0(&pkCurves[2])) * 3 + GetCurveKind_0090bab0(&pkCurves[3]);
}
