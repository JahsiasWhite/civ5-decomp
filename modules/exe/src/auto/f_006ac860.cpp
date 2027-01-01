// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include "MeterControl.h"

void MeterControl::SetPercents(float fPercent, float fShadowPercent)
{
    m_fPercent = ClampAmount_006abe20(fPercent);
    m_fShadowPercent = ClampAmount_006abe20(fShadowPercent);
    ((Sweep_006ac440*)this)->UpdateRotations();
}
