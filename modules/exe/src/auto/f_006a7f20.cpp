// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the places and the sizes of the nine slices of a grid's frame: the corners keep their size, the sides and the
// middle fill what is left between them.
#include "GridControl.h"

void GridControl::UpdateSlices()
{
    if (m_uiFlags & 1)
    {
        m_kTop.x = m_kSize.x - m_kTopRight.x + m_fLeft - m_kTopLeft.x + m_fRight;
        m_kLeft.y = m_kSize.y - m_kTopLeft.y + m_fTop - m_kBottomLeft.y + m_fBottom;
        m_kMiddle.Set(m_kSize.x - m_kLeft.x - m_kRight.x + m_fLeft + m_fRight,
                      m_kSize.y - m_kTop.y - m_kBottom.y + m_fTop + m_fBottom);
        m_kRight.y = m_kSize.y - m_kTopRight.y + m_fTop - m_kBottomRight.y + m_fBottom;
        m_kBottom.x = m_kSize.x - m_kBottomRight.x + m_fLeft - m_kBottomLeft.x + m_fRight;
        m_kTopLeftAt.Set(0.0f, 0.0f);
        m_kTopAt.Set(m_kTopLeft.x - m_fLeft, 0.0f);
        m_kTopRightAt.Set(m_kSize.x - m_kTopRight.x, 0.0f);
        m_kLeftAt.Set(0.0f, m_kTopLeft.y - m_fTop);
        m_kMiddleAt.Set(m_kLeft.x - m_fLeft, m_kTop.y - m_fTop);
        m_kRightAt.Set(m_kSize.x - m_kRight.x, m_kTopRight.y - m_fTop);
        m_kBottomLeftAt.Set(0.0f, m_kSize.y - m_kBottomLeft.y);
        m_kBottomAt.Set(m_kBottomLeft.x - m_fLeft, m_kSize.y - m_kBottom.y);
        m_kBottomRightAt.Set(m_kSize.x - m_kBottomRight.x, m_kSize.y - m_kBottomRight.y);
        Refresh();
    }
}
