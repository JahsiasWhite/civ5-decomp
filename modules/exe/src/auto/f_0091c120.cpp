// c5d-cflags: +/GL
// c5d-review: export one table callback so LTCG sees a caller before fixing the calling convention of FindKnot_00900d90.
#include "FloatCurve_0091c0b0.h"
#include "FindKnot_00900d90.h"

// src: GUESS (confidence: medium) [0x0091c120]
__declspec(dllexport) int FindCloseKnot_0091c120(const Variant_0091c0b0& kVariant, float fTime, int)
{
    const FloatCurve_0091c0b0* pkCurve = kVariant.m_pkCurve;
    return FindKnot_00900d90(pkCurve->m_pfKnots, pkCurve->m_iKnotCount, fTime);
}
