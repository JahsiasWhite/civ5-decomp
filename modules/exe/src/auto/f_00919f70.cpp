#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919f70]
void CopyUniform_00919f70(const UniformVariant_00919890<unsigned short>& kDestination, const UniformVariant_00919890<unsigned short>& kSource)
{
    PackedCurve_0091a420<unsigned short, 1>* pDestination = kDestination.m_pkCurve;
    const PackedCurve_0091a420<unsigned short, 1>* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
