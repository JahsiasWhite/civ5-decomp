#include "Kind_00905100.h"

// src: GUESS (confidence: medium) [0x0090f870]
unsigned int GetTypeFlags_0090f870(const Node_0090f8d0* pkType)
{
    unsigned int uiFlags = 0;
    for (; pkType && pkType->m_iType; ++pkType)
    {
        const unsigned int uiMemberFlags = pkType->m_iType == 1
            ? GetTypeFlags_0090f870(pkType->m_pChildren)
            : g_akKinds_00b44e6c[pkType->m_iType].m_uiFlags;
        uiFlags |= uiMemberFlags;
    }
    return uiFlags;
}
