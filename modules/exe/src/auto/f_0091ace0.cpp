#include "RotationCurve_0091d810.h"

// src: GUESS (confidence: medium) [0x0091ace0]
void CopyRotation_0091ace0(const Variant_0091dd00& kDestination, const Variant_0091dd00& kSource)
{
    Curve_0091dd00* pDestination = kDestination.m_pkCurve;
    const Curve_0091dd00* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
