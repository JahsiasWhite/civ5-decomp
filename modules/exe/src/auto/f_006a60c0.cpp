// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include "GridControl.h"

// src: GUESS (confidence: medium) [0x006a60c0]
void GridControl::Refresh()
{
    if (!m_pTexture)
        return;

    Vector2 kSize((float)m_pTexture->m_uiWidth, (float)m_pTexture->m_uiHeight);
    for (int i = 0; i < 9; ++i)
    {
        m_akUV[i] = m_akStart[i] + m_kTextureOffset;
        m_akUV[i].x /= kSize.x;
        m_akUV[i].y /= kSize.y;
        m_akUVSize[i] = m_akEnd[i] - m_akStart[i];
        m_akUVSize[i].x /= kSize.x;
        m_akUVSize[i].y /= kSize.y;
    }
}
