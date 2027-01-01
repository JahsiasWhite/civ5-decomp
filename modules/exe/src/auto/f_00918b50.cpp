#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00918b50]
void CopyLine_00918b50(const Variant_0091a420& kDestination, const Variant_0091a420& kSource)
{
    PackedCurve_0091a420<unsigned char>* pDestination = kDestination.m_pkCurve;
    const PackedCurve_0091a420<unsigned char>* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
