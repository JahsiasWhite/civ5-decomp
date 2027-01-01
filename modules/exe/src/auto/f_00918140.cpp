#include "RotationCurve_0091d810.h"

// src: GUESS (confidence: medium) [0x00918140]
void RemapRotation_00918140(const Variant_0091d810& kVariant, int, const float* pfScales, const float*, const int* piFrom)
{
    kVariant.m_pkCurve->Remap(pfScales, piFrom);
}
