#include "GridControl.h"

// src: EXE [0x006a7e00]
void GridControl::SetTextureOffset(Vector2 kOffset)
{
    m_kBaseOffset = kOffset;
    if (m_uiFlags & 0x800000)
        m_kTextureOffset = kOffset;
    Refresh();
}
