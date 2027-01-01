// c5d-cflags: +/GS-
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x0091a2b0]
void RemapChannels_0091a2b0(const Variant_0091a420& kVariant, int, const float* pfScales,
                            const float* pfOffsets, const int* piFrom)
{
    kVariant.m_pkCurve->RemapChannels<1>(pfScales, pfOffsets, piFrom);
}
