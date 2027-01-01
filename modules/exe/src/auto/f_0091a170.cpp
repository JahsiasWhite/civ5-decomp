#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x0091a170]
void DecodeUniform_0091a170(const UniformVariant_00919890<unsigned short>& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const PackedCurve_0091a420<unsigned short, 1>* pCurve = kVariant.m_pkCurve;
    float fScale = 1.0f / pCurve->GetInverseKnotScale();
    const unsigned short* pKnots = pCurve->m_pKnotsControls + iFirst;
    const unsigned short* pControls = pCurve->m_pKnotsControls + pCurve->GetMatrixKnotCount() + iFirst;
    if (pfKnots)
    {
        for (int i = 0; i < iCount; ++i)
            *pfKnots++ = *pKnots++ * fScale;
    }
    if (pfControls)
    {
        for (int row = 0; row < iCount; ++row)
        {
            pCurve->DecodeUniform(pControls, pfControls);
            pfControls += 9;
        }
    }
}
