// c5d-cflags: +/GL
#include "Curve_0091a420.h"
#include "FindKnot_00900d90.h"

// src: GUESS (confidence: medium) [0x00917c40]
int FindKnot_00917c40(const LineVariant_00919240& kVariant, float fTime)
{
    const PackedCurve_0091a420<float>* pkCurve = kVariant.m_pkCurve;
    return FindKnot_00900d90(pkCurve->m_pKnotsControls, pkCurve->m_iKnotControlCount / 2, fTime);
}
