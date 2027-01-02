#include <string.h>
#include "ControlData_0091c5c0.h"

// src: GUESS (confidence: medium) [0x0091c7e0]
void ReadKeyframes_0091c7e0(const Variant_0091c5c0& kVariant, int iFirst, int iCount, float* /*pfKnots*/, float* pfControls)
{
    const ControlData_0091c5c0* pkCurve = kVariant.m_pkCurve;
    const int iDimension = pkCurve->m_sDimension;
    if (pfControls)
        memcpy(pfControls, pkCurve->m_pfControls + iDimension * iFirst, iDimension * iCount * sizeof(float));
}
