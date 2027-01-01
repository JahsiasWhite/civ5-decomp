#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919290]
void DecodeLine_00919290(const LineVariant_00919240& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const PackedCurve_0091a420<float>* pCurve = kVariant.m_pkCurve;
    const float* pKnots = pCurve->m_pKnotsControls + iFirst;
    int iKnotCount = pCurve->m_iKnotControlCount / 2;
    const float* pControls = pCurve->m_pKnotsControls + iKnotCount + iFirst;
    if (pfKnots)
        memcpy(pfKnots, pKnots, iCount * sizeof(float));
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            pCurve->DecodeLine(*pControls++, pfControls);
            pfControls += 3;
        }
    }
}
