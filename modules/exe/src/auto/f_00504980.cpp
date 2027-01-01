// c5d-cflags: -/GL -/EHsc
// c5d-review: the switch keeps VC9's separate null check for an unknown part, as in f_005a1e10.cpp.
#include "Renderer_005052c0.h"

// src: GUESS (confidence: low) [0x00504980]
void Renderer_005052c0::Create(int iSet, int iVB, int iFirst, int iCount, int iPart,
                               int iEffect, int iMask, const char* szTechnique)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiPasses; ++i)
    {
        const State_005c8bd0* pState = m_aakStates[iSet];
        for (unsigned int j = 0; j < 2; ++j, ++pState)
        {
            Request_005c8bd0* pRequest = m_aakSlots[i][j].GetRequest(iPart);
            const bool bHasRequest = pRequest != 0;
            switch (bHasRequest)
            {
            case false:
                break;
            default:
                m_pQueue->BeginBatch(iVB, iFirst, iCount, iEffect, szTechnique,
                    Color_00682d80(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
                m_pQueue->AddState(pState->m_iFirst, pState->m_iSecond);
                Queue(pRequest, iMask);
                m_pQueue->Enqueue(m_pQueue->Commit());
            }
        }
    }
}
