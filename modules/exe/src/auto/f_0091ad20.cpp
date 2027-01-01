// c5d-cflags: +/GS-
#include "DynamicCurve_0091b050.h"

// src: GUESS (confidence: medium) [0x0091ad20]
void RemapDynamic_0091ad20(const Variant_0091b050& kVariant, int, const float* pfScales,
                           const float* pfOffsets, const int* piFrom)
{
    kVariant.m_pkCurve->Remap(pfScales, pfOffsets, piFrom);
}
