// c5d-cflags: +/GL
#include "Builder_00860020.h"

// src: GUESS (confidence: medium) [0x008603b0]
void Builder_00860020::SetMode(int iMode)
{
    if (m_iMode == iMode)
        return;
    int iState;
    switch (iMode)
    {
    case 0: iState = m_aiStates[0]; break;
    case 1: iState = m_aiStates[1]; break;
    case 2: iState = m_aiStates[2]; break;
    case 3: iState = m_aiStates[3]; break;
    case 4: iState = m_aiStates[4]; break;
    case 5: iState = m_aiStates[5]; break;
    case 6: iState = m_aiStates[6]; break;
    case 7: iState = m_aiStates[7]; break;
    default: return;
    }
    m_iState = iState;
    m_iMode = iMode;
    if (static_cast<unsigned int>(m_pLists[m_iList].m_iCount) > 0)
    {
        FinishEntry(m_iList);
        AddEntry(m_iList);
    }
}
