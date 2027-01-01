#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x009196e0]
void DecodeDiagonal_009196e0(const Variant_0091a420& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const PackedCurve_0091a420<unsigned char>* pCurve = kVariant.m_pkCurve;
    float fScale = 1.0f / pCurve->GetInverseKnotScale();
    const unsigned char* pKnots = pCurve->m_pKnotsControls + iFirst;
    const unsigned char* pControls = pCurve->m_pKnotsControls + pCurve->m_iKnotControlCount / 4 + 3 * iFirst;
    if (pfKnots)
    {
        for (int i = 0; i < iCount; ++i)
            *pfKnots++ = *pKnots++ * fScale;
    }
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            pCurve->DecodeDiagonal(pControls, pfControls);
            pfControls += 9;
        }
    }
}
