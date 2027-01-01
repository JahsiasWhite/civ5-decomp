// c5d-cflags: +/GS-
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00917eb0]
void RemapDiagonal_00917eb0(const Variant_0091a7b0& kVariant, int, const float* pfScales,
                            const float* pfOffsets, const int* piFrom)
{
    kVariant.m_pkCurve->RemapChannels<4>(pfScales, pfOffsets, piFrom);
}
