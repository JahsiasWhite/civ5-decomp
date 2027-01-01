// c5d-cflags: +/GL
#include "FloatCurve_0091c0b0.h"
#include "FindKnot_00900d90.h"

// src: GUESS (confidence: medium) [0x00918600]
int FindKnot_00918600(const Variant_0091c0b0& kVariant, float fTime)
{
    const FloatCurve_0091c0b0* pkCurve = kVariant.m_pkCurve;
    return FindKnot_00900d90(pkCurve->m_pfKnots, pkCurve->m_iKnotCount, fTime);
}
