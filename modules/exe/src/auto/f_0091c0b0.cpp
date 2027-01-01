#include <string.h>

// src: GUESS (confidence: medium)
struct FloatCurve_0091c0b0
{
    char m_acHeader[4];  // src: GUESS (confidence: low)
    int m_iKnotCount;  // src: GUESS (confidence: medium)
    float* m_pfKnots;  // src: GUESS (confidence: medium)
    int m_iControlCount;  // src: GUESS (confidence: medium)
    float* m_pfControls;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Variant_0091c0b0
{
    void* m_pType;  // src: GUESS (confidence: low)
    FloatCurve_0091c0b0* m_pkCurve;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x0091c0b0]
void ReadCurve_0091c0b0(const Variant_0091c0b0& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const FloatCurve_0091c0b0* pkCurve = kVariant.m_pkCurve;
    int iDimension = pkCurve->m_iControlCount / pkCurve->m_iKnotCount;
    if (pfKnots)
        memcpy(pfKnots, pkCurve->m_pfKnots + iFirst, iCount * sizeof(float));
    if (pfControls)
        memcpy(pfControls, pkCurve->m_pfControls + iDimension * iFirst, iDimension * iCount * sizeof(float));
}
