#include "RotationCurve_0091d810.h"

// src: GUESS (confidence: medium) [0x0091aca0]
void CopyRotation_0091aca0(const Variant_0091d810& kDestination, const Variant_0091d810& kSource)
{
    Curve_0091d810* pDestination = kDestination.m_pkCurve;
    const Curve_0091d810* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
