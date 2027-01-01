// c5d-review: The shared x87 helper rounds each sample in the current mode.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919fb0]
void EncodeUniform_00919fb0(const UniformVariant_00919890<unsigned short>& kVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    kVariant.m_pkCurve->EncodeUniform(iKnots, pfKnots, pfControls);
}
