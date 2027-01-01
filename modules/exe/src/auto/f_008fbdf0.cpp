// c5d-cflags: -/GL
// c5d-review: uses the same aligned square root as the byte sampler at 0x008fc1b0.
#include "RotationCurve_0091d810.h"
#include "RotationSamples_008fc1b0.h"

// src: GUESS (confidence: medium)
static __forceinline float Sample_008fbdf0(unsigned short usValue)
{
    return g_afByteToFloat_00b428b0[usValue >> 8] * 256.0f + g_afByteToFloat_00b428b0[usValue & 255];
}

// The high bits encode the sign and index of the omitted component.
// src: GUESS (confidence: medium)
static __forceinline void UnpackRotation_008fbdf0(const unsigned short* pusFrom, const float* pfScale, const float* pfOffset, float* pfTo)
{
    const unsigned short& usFirst = pusFrom[0];
    const unsigned short& usSecond = pusFrom[1];
    const unsigned short& usThird = pusFrom[2];

    bool bNegative = (usFirst & 0x8000) != 0;
    int iLargest = ((usSecond & 0x8000) | (usThird >> 1)) >> 14;

    unsigned int uiPart = (iLargest + 1) & 3;
    pfTo[uiPart] = Sample_008fbdf0(usFirst & 0x7fff) * pfScale[uiPart] + pfOffset[uiPart];
    float fSum = pfTo[uiPart] * pfTo[uiPart];
    uiPart = (uiPart + 1) & 3;
    pfTo[uiPart] = Sample_008fbdf0(usSecond & 0x7fff) * pfScale[uiPart] + pfOffset[uiPart];
    fSum += pfTo[uiPart] * pfTo[uiPart];
    uiPart = (uiPart + 1) & 3;
    pfTo[uiPart] = Sample_008fbdf0(usThird & 0x7fff) * pfScale[uiPart] + pfOffset[uiPart];
    fSum += pfTo[uiPart] * pfTo[uiPart];

    float fRest = 1.0f - fSum;
    float fLargest = Sqrt_008fc1b0(fRest);
    if (bNegative)
        fLargest = -fLargest;
    pfTo[iLargest] = fLargest;
}

// src: GUESS (confidence: medium) [0x008fbdf0]
void UnpackCurve_008fbdf0(const Variant_0091dd00& kVariant, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const Curve_0091dd00* pkData = kVariant.m_pkCurve;
    int iKnots = pkData->m_iKnotControlCount >> 2;
    const unsigned short* pusKnot = &pkData->m_pKnotsControls[iFirst];
    const unsigned short* pusControl = &pkData->m_pKnotsControls[iKnots + 3 * iFirst];

    if (pfKnots)
    {
        float fScale = 1.0f / pkData->m_fOneOverKnotScale;
        for (int i = 0; i < iCount; ++i, ++pusKnot, ++pfKnots)
            *pfKnots = Sample_008fbdf0(*pusKnot) * fScale;
    }

    if (pfControls)
    {
        float afScale[4];
        float afOffset[4];
        unsigned short usEntries = pkData->m_usScaleOffsetEntries;
        for (int i = 0; i < 4; ++i)
        {
            int iEntry = usEntries & 15;
            afScale[i] = g_akScaleOffsets_008fc1b0[iEntry].m_fScale * (1.0f / 32767.0f);
            afOffset[i] = g_akScaleOffsets_008fc1b0[iEntry].m_fOffset;
            usEntries >>= 4;
        }
        for (int i = 0; i < iCount; ++i, pfControls += 4, pusControl += 3)
            UnpackRotation_008fbdf0(pusControl, afScale, afOffset, pfControls);
    }
}
