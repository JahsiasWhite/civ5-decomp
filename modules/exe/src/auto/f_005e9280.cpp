// c5d-cflags: -/GL -/EHsc
// c5d-review: volatile keeps the layout pointer load ahead of Map in VC9.
#include "Drawer_005e87e0.h"

// src: EXE [0x00965a3c]
extern const char g_szClear_00965a3c[];
// src: EXE [0x00965a44]
extern const char g_szReplayMap_00965a44[];

// src: GUESS (confidence: low) [0x005e9280]
void Drawer_005e87e0::Rebuild(const Layout_005e87e0* volatile pLayoutArg, const Hexes_005e87e0* pHexes,
                              const Batch_005e87e0* pBatch)
{
    m_pQueue->BeginBatch(m_iTarget, 8, 0, 4, g_szClear_00965a3c,
                          Color_005e87e0(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, 0);
    m_pQueue->Commit();

    MapBuffer_005e9280* pBuffer = m_pTechnique->m_pMap;
    const Layout_005e87e0* pLayout = pLayoutArg;
    MapConstants_005e9280* pConstants = pBuffer->Map(0);
    pConstants->m_kPlace.Set(pLayout->m_f18, pLayout->m_f1c);
    pConstants->m_kSize.Set(pLayout->m_fWidth, pLayout->m_fHeight);
    m_pTechnique->m_pMap->Unmap(0);

    m_pQueue->BeginBatch(m_iTarget, 8, 9, 0, g_szReplayMap_00965a44,
                          Color_005e87e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    DrawPlots(pLayout, pHexes, pBatch);
    Draw(pLayout, pHexes, pBatch);
    m_pQueue->Commit();
    m_pQueue->EnqueueAll();
}
