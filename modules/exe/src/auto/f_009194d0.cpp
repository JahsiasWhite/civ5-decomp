// c5d-review: The shared x87 helper rounds each sample in the current mode.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x009194d0]
void EncodeDiagonal_009194d0(const Variant_0091a420& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    PackedCurve_0091a420<unsigned char>* pkCurve = rkVariant.m_pkCurve;
    const int aiDiagonal[3] = { 0, 4, 8 };
    int iCount = pkCurve->m_iKnotControlCount / 4;
    unsigned char* pControls = pkCurve->m_pKnotsControls + iCount;
    pkCurve->EncodeKnots(iKnots, pfKnots, iCount);
    pkCurve->SetDiagonalRange(iKnots, pfControls);
    pkCurve->EncodeDiagonalControls(iKnots, pfControls, pControls, aiDiagonal);
}
