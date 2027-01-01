// c5d-review: The shared x87 helper rounds each sample in the current mode.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x00919be0]
void EncodeDiagonal_00919be0(const Variant_0091a7b0& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    PackedCurve_0091a420<unsigned short>* pkCurve = rkVariant.m_pkCurve;
    const int aiDiagonal[3] = { 0, 4, 8 };
    int iCount = pkCurve->m_iKnotControlCount / 4;
    unsigned short* pControls = pkCurve->m_pKnotsControls + iCount;
    pkCurve->EncodeKnots(iKnots, pfKnots, iCount);
    pkCurve->SetDiagonalRange(iKnots, pfControls);
    pkCurve->EncodeDiagonalControls(iKnots, pfControls, pControls, aiDiagonal);
}
