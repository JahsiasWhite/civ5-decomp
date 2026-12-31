// c5d-cflags: -/EHsc -/GL
// The value of a curve at one time: a smooth line through the points of the curve.
#include <vector>

// src: GUESS (confidence: low) [0x00a07900]
extern const float g_fHalf_00a07900;

// src: GUESS (confidence: low)
struct CurvePoint_00491e50
{
    // src: GUESS (confidence: low)
    __forceinline CurvePoint_00491e50(float fTime, float fValue) : m_fTime(fTime), m_fValue(fValue) {}

    float m_fTime;   // src: GUESS (confidence: medium)
    float m_fValue;  // src: GUESS (confidence: medium)
};
// The value on the line through two values: a at 0, b at 1.
// src: GUESS (confidence: low)
__forceinline float Line_00491e50(const float& a, const float& b, const float& t)
{
    float f = b * t;
    f += a * (1.0f - t);
    return f;
}
// A smooth line from p1 to p2 that passes its neighbours p0 and p3.
// src: GUESS (confidence: low)
__forceinline float CatmullRom_00491e50(const float& p0, const float& p1, const float& p2, const float& p3,
                                      const float& t)
{
    return g_fHalf_00a07900 * (((-t + 2.0f) * t - 1.0f) * t * p0 + ((3.0f * t - 5.0f) * t * t + 2.0f) * p1 +
                               ((-3.0f * t + 4.0f) * t + 1.0f) * t * p2 + ((t - 1.0f) * t * t) * p3);
}

// src: GUESS (confidence: low)
typedef std::vector<CurvePoint_00491e50>::const_iterator PointIterator_00491e50;
// The first point that is not before a time.
// src: GUESS (confidence: low)
__forceinline PointIterator_00491e50 FindFrom_00491e50(PointIterator_00491e50 itFirst, PointIterator_00491e50 itEnd,
                                                       float fTime)
{
    int iCount = itEnd - itFirst;
    while (iCount > 0)
    {
        const int iHalf = iCount / 2;
        if ((*(itFirst + iHalf)).m_fTime < fTime)
        {
            itFirst += iHalf + 1;
            iCount += -1 - iHalf;
        }
        else
            iCount = iHalf;
    }
    return itFirst;
}

// src: GUESS (confidence: low)
class Curve_00491e50
{
public:
    // src: GUESS (confidence: medium)
    virtual void v00();
    // src: GUESS (confidence: medium) [0x00491e50]
    float GetValue(float fTime) const;

    std::vector<CurvePoint_00491e50> m_kPoints;  // src: GUESS (confidence: medium)
};

float Curve_00491e50::GetValue(float fTime) const
{
    const CurvePoint_00491e50* pkBegin = &*m_kPoints.begin();
    const CurvePoint_00491e50* pkEnd = &*m_kPoints.end();
    const PointIterator_00491e50 itNext = FindFrom_00491e50(m_kPoints.begin(), m_kPoints.end(), fTime);
    const CurvePoint_00491e50* pkNext = &*itNext;
    if (pkNext == pkEnd)
    {
        if (pkNext == pkBegin)
            return 0.0f;
        return (pkNext - 1)->m_fValue;
    }
    if (pkNext == pkBegin)
        return pkNext->m_fValue;
    const CurvePoint_00491e50* pkLast = pkNext - 1;
    float fBefore;
    if (pkLast == pkBegin)
        fBefore = Line_00491e50(pkLast->m_fValue, pkNext->m_fValue, -1.0f);
    else
        fBefore = (pkLast - 1)->m_fValue;
    float fAfter;
    const CurvePoint_00491e50* pkAfter = pkNext + 1;
    if (pkAfter == pkEnd)
        fAfter = Line_00491e50(pkNext->m_fValue, pkLast->m_fValue, -1.0f);
    else
        fAfter = pkAfter->m_fValue;
    fTime = (fTime - pkLast->m_fTime) / (pkNext->m_fTime - pkLast->m_fTime);
    return CatmullRom_00491e50(fBefore, pkLast->m_fValue, pkNext->m_fValue, fAfter, fTime);
}
