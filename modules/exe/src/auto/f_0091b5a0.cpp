// c5d-cflags: +/GS-
#include "DynamicCurve_0091b050.h"

// src: GUESS (confidence: medium) [0x0091b5a0]
void RemapDynamic_0091b5a0(const Variant_0091b8d0& kVariant, int, const float* pfScales,
                           const float* pfOffsets, const int* piFrom)
{
    kVariant.m_pkCurve->Remap(pfScales, pfOffsets, piFrom);
}
