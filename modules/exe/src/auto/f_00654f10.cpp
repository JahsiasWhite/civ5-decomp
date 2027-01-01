// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Select a model first. A deferred change will run the lookup again when the queue drains.
#include "HandlerSet_00655a20.h"
#include <string.h>

// src: GUESS (confidence: low) [0x00654f10]
void HandlerSet_00655a20::OnEvent_00654f10(int iMessage)
{
    const Change_00654f10* pChange = reinterpret_cast<const Change_00654f10*>(iMessage);

    Request_00654f10 kCall;
    kCall.m_bAny = false;
    memset(kCall.m_aiBits, 0, sizeof(kCall.m_aiBits));

    const int iEntry = Find(-1, pChange->m_iType, pChange->m_iEra, pChange->m_iState, kCall.m_aiBits, kCall.m_bAny);
    if (iEntry == -1)
        return;

    if (m_ucFlags & 1)
    {
        kCall.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00654f10;
        kCall.m_pTarget = this;
        m_kLater.Add(pChange, kCall, 0);
    }
    else
        Apply(iEntry, pChange, kCall.m_bAny);
}
