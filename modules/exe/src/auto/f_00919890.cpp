// c5d-review: The shared x87 helper rounds each sample in the current mode.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919890]
void EncodeUniform_00919890(const UniformVariant_00919890<unsigned char>& kVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    kVariant.m_pkCurve->EncodeUniform(iKnots, pfKnots, pfControls);
}
