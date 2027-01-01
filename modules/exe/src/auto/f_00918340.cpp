// c5d-cflags: +/GS-
#include "RotationCurve_0091d810.h"

// src: GUESS (confidence: medium) [0x00918340]
void RemapRotation_00918340(const Variant_0091dd00& kVariant, int, const float* pfScales, const float*, const int* piFrom)
{
    kVariant.m_pkCurve->Remap(pfScales, piFrom);
}
