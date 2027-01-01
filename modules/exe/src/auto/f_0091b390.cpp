#include "DynamicCurve_0091b050.h"

// src: GUESS (confidence: medium) [0x0091b390]
void DecodeDynamic_0091b390(const Variant_0091b050& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const Curve_0091b050* pCurve = kVariant.m_pkCurve;
    int iDimension = pCurve->GetDimension();
    int iKnotCount = pCurve->m_iKnotControlCount / (iDimension + 1);
    const unsigned char* pKnots = pCurve->m_pKnotsControls + iFirst;
    const unsigned char* pControls = pCurve->m_pKnotsControls + iKnotCount + iDimension * iFirst;
    float fScale = pCurve->GetKnotScale();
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
