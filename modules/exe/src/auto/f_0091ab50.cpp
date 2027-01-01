#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x0091ab50]
void Decode_0091ab50(const Variant_0091a7b0& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const PackedCurve_0091a420<unsigned short>* pCurve = kVariant.m_pkCurve;
    float fScale = 1.0f / pCurve->GetInverseKnotScale();
    const unsigned short* pKnots = pCurve->m_pKnotsControls + iFirst;
    const unsigned short* pControls = pCurve->m_pKnotsControls + pCurve->GetKnotCount() + 3 * iFirst;
    if (pfKnots)
    {
        for (int i = 0; i < iCount; ++i)
            *pfKnots++ = *pKnots++ * fScale;
    }
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            for (int j = 0; j < 3; ++j)
                *pfControls++ = *pControls++ * pCurve->m_afScales[j] + pCurve->m_afOffsets[j];
        }
    }
}
