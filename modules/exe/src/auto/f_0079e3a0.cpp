// c5d-cflags: -/EHsc -/GL
#include "EffectPreview_0079dc80.h"
#include "EffectMessage_006d5c30.h"

// src: GUESS (confidence: low) [0x005fdea0]
void* AllocTrace_005fdea0();

// src: GUESS (confidence: low)
static __forceinline void PlayEffect(EffectMessage_006d5c30* pkEffect, int iEffect)
{
    pkEffect->m_uiEffect = iEffect;
    pkEffect->m_fTime = 1.0f;
    pkEffect->m_ai40[3] = pkEffect->m_ai40[2] = pkEffect->m_ai40[1] = pkEffect->m_ai40[0] = 0;
    SetIdentity_006d5c30(&pkEffect->m_kMatrix);
}

// src: GUESS (confidence: low) [0x0079e3a0]
void EffectPreview_0079dc80::Play(int iEffect)
{
    ContextScope_0079dc80 kScope(m_iSlot);
    Stop();

    if (m_bOneShot)
        PlayEffect((EffectMessage_006d5c30*)AllocTrace_00640ee0(), iEffect);
    else
        PlayEffect((EffectMessage_006d5c30*)AllocTrace_005fdea0(), iEffect);
}
