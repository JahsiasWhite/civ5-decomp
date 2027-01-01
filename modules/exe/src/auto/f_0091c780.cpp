#include <string.h>
#include "ControlData_0091c5c0.h"

// src: GUESS (confidence: medium) [0x0091c780]
void CopyKeyframes_0091c780(const Variant_0091c5c0& kTo, const Variant_0091c5c0& kFrom)
{
    ControlData_0091c5c0* pkTo = kTo.m_pkCurve;
    const ControlData_0091c5c0* pkFrom = kFrom.m_pkCurve;
    pkTo->m_sDimension = pkFrom->m_sDimension;
    memcpy(pkTo->m_pfControls, pkFrom->m_pfControls, pkTo->m_iControlCount * sizeof(float));
}
