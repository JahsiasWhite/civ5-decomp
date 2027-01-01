#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919850]
void CopyUniform_00919850(const UniformVariant_00919890<unsigned char>& kDestination, const UniformVariant_00919890<unsigned char>& kSource)
{
    PackedCurve_0091a420<unsigned char, 1>* pDestination = kDestination.m_pkCurve;
    const PackedCurve_0091a420<unsigned char, 1>* pSource = kSource.m_pkCurve;
    pDestination->CopyFrom(*pSource);
}
