// c5d-cflags: -/EHsc
// A setting of an effect preview, changed while its slot of the message systems is the current one.
#include "EffectPreview_0079dc80.h"

void EffectPreview_0079dc80::SetOneShotEffects(bool bOneShot)
{
    m_bOneShot = bOneShot;
    if (bOneShot)
    {
        ContextScope_0079dc80 kScope(m_iSlot);
        Stop();
    }
}
