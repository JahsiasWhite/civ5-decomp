#include "Control_006ad840.h"

// src: EXE [0x0097913a]
extern const char g_szEmpty_0097913a[];

void Control_006ad840::SetBase(int iFirst, bool bSecond)
{
    const char* pszID = m_pID ? m_pID->m_szName : "";
    if (*pszID)
    {
        V31(iFirst);
        if (bSecond && m_pNames)
            m_pNames->Register(m_pID ? m_pID->m_szName : g_szEmpty_0097913a, this);
    }
    Children_0069a120* pChildren = m_pChildren;
    if (pChildren)
    {
        for (unsigned int i = 0; i < pChildren->m_uiCount; ++i)
        {
            pChildren->m_ppChildren[i]->SetV(iFirst, bSecond);
            pChildren = m_pChildren;
        }
    }
}
