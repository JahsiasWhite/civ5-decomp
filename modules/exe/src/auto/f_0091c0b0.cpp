#include <string.h>
#include "FloatCurve_0091c0b0.h"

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
