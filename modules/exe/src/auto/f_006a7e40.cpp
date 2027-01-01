// c5d-cflags: -/EHsc -/GL
#include "GridControl.h"

// src: EXE [0x006a7e40]
void GridControl::SetTextureOffsetVal(float fX, float fY)
{
    m_kBaseOffset.Set(fX, fY);
    if (m_uiFlags & 0x800000)
        m_kTextureOffset = m_kBaseOffset;
    Refresh();
}
