#include <string.h>
#include "ControlData_0091c5c0.h"

// src: GUESS (confidence: medium) [0x0091c5c0]
void RemapControls_0091c5c0(const Variant_0091c5c0& kVariant, int, const float* pfScale, const float* pfOffset, const int* piFrom)
{
    const ControlData_0091c5c0* pkCurve = kVariant.m_pkCurve;
    int iDimension = pkCurve->m_sDimension;
    int iCount = pkCurve->m_iControlCount / iDimension;
    float* pfControl = pkCurve->m_pfControls;
    for (int i = 0; i < iCount; ++i, pfControl += iDimension)
    {
        float afOld[16];
        memcpy(afOld, pfControl, iDimension * sizeof(float));
        for (int j = 0; j < iDimension; ++j)
            pfControl[j] = afOld[piFrom[j]] * pfScale[j] + pfOffset[j];
    }
}
