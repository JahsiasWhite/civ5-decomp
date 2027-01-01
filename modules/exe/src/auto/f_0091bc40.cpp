#include "DynamicCurve_0091b050.h"

// src: GUESS (confidence: medium) [0x0091bc40]
void DecodeDynamic_0091bc40(const Variant_0091b8d0& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const Curve_0091b8d0* pCurve = kVariant.m_pkCurve;
    int iDimension = pCurve->GetDimension();
    float fScale = pCurve->GetKnotScale();
    const unsigned short* pKnots = pCurve->m_pKnotsControls + iFirst;
    int iKnotCount = pCurve->m_iKnotControlCount / (iDimension + 1);
    const unsigned short* pControls = pCurve->m_pKnotsControls + iKnotCount + iDimension * iFirst;
    const float* pfScales = pCurve->m_pfScaleOffsets;
    const float* pfOffsets = pCurve->m_pfScaleOffsets + iDimension;
    if (pfKnots)
    {
        for (int i = 0; i < iCount; ++i)
            *pfKnots++ = *pKnots++ * fScale;
    }
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            for (int i = 0; i < iDimension; ++i)
                *pfControls++ = *pControls++ * pfScales[i] + pfOffsets[i];
        }
    }
}
