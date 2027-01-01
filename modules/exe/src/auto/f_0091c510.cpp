#include <string.h>
#include "ConstantCurve_0091c540.h"

// src: GUESS (confidence: medium) [0x0091c510]
void SetConstant_0091c510(const Variant_0091c540& kVariant, int, int, const float*, const float* pfControls)
{
    ConstantCurve_0091c540* pkCurve = kVariant.m_pkCurve;
    memcpy(pkCurve->m_pfControls, pfControls, pkCurve->m_iControlCount * sizeof(float));
}
