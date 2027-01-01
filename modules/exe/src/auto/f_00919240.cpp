#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919240]
void CopyLine_00919240(const LineVariant_00919240& kDestination, const LineVariant_00919240& kSource)
{
    PackedCurve_0091a420<float>* pDestination = kDestination.m_pkCurve;
    const PackedCurve_0091a420<float>* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
