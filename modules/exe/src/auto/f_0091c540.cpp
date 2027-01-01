#include <string.h>
#include "ConstantCurve_0091c540.h"

// src: GUESS (confidence: medium) [0x0091c540]
void ReadConstant_0091c540(const Variant_0091c540& kVariant, int, int, float* pfKnots, float* pfControls)
{
    const ConstantCurve_0091c540* pkCurve = kVariant.m_pkCurve;
    int iDimension = pkCurve->m_iControlCount;
    if (pfKnots)
        *pfKnots = 0.0f;
    if (pfControls)
        memcpy(pfControls, pkCurve->m_pfControls, iDimension * sizeof(float));
}
