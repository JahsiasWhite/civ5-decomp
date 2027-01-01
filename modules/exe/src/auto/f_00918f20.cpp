#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00918f20]
void DecodeLine_00918f20(const Variant_0091a7b0& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const PackedCurve_0091a420<unsigned short>* pCurve = kVariant.m_pkCurve;
    int iKnotCount = pCurve->m_iKnotControlCount / 2;
    float fScale = 1.0f / pCurve->GetInverseKnotScale();
    const unsigned short* pKnots = pCurve->m_pKnotsControls + iFirst;
    if (pfKnots)
    {
        for (int i = 0; i < iCount; ++i)
            *pfKnots++ = *pKnots++ * fScale;
    }
    const unsigned short* pControls = pCurve->m_pKnotsControls + iKnotCount + iFirst;
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            pCurve->DecodeLine(*pControls++, pfControls);
            pfControls += 3;
        }
    }
}
