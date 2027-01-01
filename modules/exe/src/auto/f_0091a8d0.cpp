#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x0091a8d0]
void CopyCurve_0091a8d0(const Variant_0091a7b0& kDestination, const Variant_0091a7b0& kSource)
{
    PackedCurve_0091a420<unsigned short>* pDestination = kDestination.m_pkCurve;
    const PackedCurve_0091a420<unsigned short>* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
