// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a map of colored hexes: every odd row starts half a hex further right, and hexes without any opacity are left out.

#include "Drawer_005e87e0.h"

void Drawer_005e87e0::Draw(const Layout_005e87e0* pLayout, const Hexes_005e87e0* pHexes, const Batch_005e87e0* pBatch)
{
    float fY = pLayout->m_fHeight * 0.5f;
    for (unsigned int uiY = 0; uiY < pLayout->m_uiRows; ++uiY)
    {
        float fX = (uiY & 1) ? pLayout->m_fWidth * 0.5f : 0.0f;
        for (unsigned int uiX = 0; uiX < pLayout->m_uiColumns; ++uiX)
        {
            const int* pMesh = &pBatch->m_iMesh;
            if (pMesh)
            {
                const Hex_005e87e0& kHex = pHexes->Get(uiX, uiY);
                if (kHex.m_kColor.m_fA > 0.0f)
                {
                    Constants_005e87e0* pConstants = m_pTechnique->m_pConstants->Map(m_pQueue);
                    pConstants->SetPosition(Point_005e87e0(pLayout->m_fLeft + fX, pLayout->m_fTop + fY));
                    pConstants->m_kColor = kHex.m_kColor;
                    m_pTechnique->m_pConstants->Unmap();
                    m_pQueue->PushEntry(*pMesh, m_pTechnique->m_iHandle, 1);
                }
            }
            fX += pLayout->m_fWidth;
        }
        float fStep = pLayout->m_fHeight * 0.5f;
        fStep += pLayout->m_fHeight;
        fY = fStep + fY;
    }
}
