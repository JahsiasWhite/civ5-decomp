// c5d-cflags: +/GS-
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00917cb0]
void RemapDiagonal_00917cb0(const Variant_0091a420& kVariant, int, const float* pfScales,
                            const float* pfOffsets, const int* piFrom)
{
    kVariant.m_pkCurve->RemapChannels<4>(pfScales, pfOffsets, piFrom);
}
