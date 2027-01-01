// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include "GridControl.h"

// src: GUESS (confidence: low) [0x006a7e90]
void GridControl::SetLines(unsigned int uiLines)
{
    if (m_uiFlags & 0x800000)
        return;
    m_kTextureOffset = m_kStep.ScaledOffset((float)uiLines, m_kBaseOffset);
    Refresh();
}
