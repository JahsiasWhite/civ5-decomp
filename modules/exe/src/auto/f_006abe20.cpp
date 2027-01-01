// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Setters of a round meter: the color of its shadow, and how full the meter and its shadow are.

#include "MeterControl.h"

void MeterControl::SetShadowColor(Vector4 kColor)
{
    m_kShadowColor = m_kSecondColor = m_kFirstColor = kColor;
}

void MeterControl::SetPercent(float fPercent)
{
    m_fPercent = ClampAmount_006abe20(fPercent);
    ((Sweep_006ac440*)this)->UpdateRotations();
}

void MeterControl::SetShadowPercent(float fPercent)
{
    m_fShadowPercent = ClampAmount_006abe20(fPercent);
    ((Sweep_006ac440*)this)->UpdateRotations();
}
