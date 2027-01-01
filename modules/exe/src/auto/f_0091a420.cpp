// c5d-cflags: -/GL
// c5d-review: The shared x87 helper rounds each sample in the current mode.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium) [0x0091a420]
void Encode_0091a420(const Variant_0091a420& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    PackedCurve_0091a420<unsigned char>* pkCurve = rkVariant.m_pkCurve;
    int iCount = pkCurve->GetKnotCount();
    unsigned char* pControls = pkCurve->m_pKnotsControls + iCount;
    pkCurve->EncodeKnots(iKnots, pfKnots, iCount);
    const float* pfScales = pkCurve->m_afScales;
    const float* pfOffsets = pkCurve->m_afOffsets;
    pkCurve->SetControlRange(iKnots, pfControls);
    unsigned char* pTo = pControls;
    for (int k = 0; k < iKnots; ++k)
    {
        for (int i = 0; i < 3; ++i)
        {
            float f = (*pfControls++ - pfOffsets[i]) / pfScales[i];
            *pTo++ = (unsigned char)Round_0091a420(Clamp_0091a420(0.0f, f, pkCurve->MaxSample()));
        }
    }
}
