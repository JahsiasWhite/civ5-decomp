// c5d-cflags: -/EHsc -/GL
#include "Renderer_005845b0.h"

// src: GUESS (confidence: medium) [0x00584460]
void Renderer_005845b0::DrawTargetEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond,
                                          bool bHaze, bool bFocus, bool bGlow)
{
    const int iColours = SelectColours(pkScene);
    DrawScene(iTarget, 0, pkScene, iFirst, iSecond);
    if (bHaze)
    {
        DrawPostDepth(pkScene, 0, iTarget);
        m_pkEntries->Add(iTarget, m_iPicture, 10);
        DrawDistortion(pkScene, m_iPicture, 0, iTarget);
    }
    // VC9 shares the blur-width call when both focus paths start with it.
    if (bFocus)
    {
        if (bGlow)
        {
            FocusTarget(pkScene, iTarget);
            FinishGlow(pkScene, iTarget, iColours);
        }
        else
        {
            FocusTarget(pkScene, iTarget);
            FinishGamma(iTarget, iColours);
        }
    }
    else if (bGlow)
        FinishGlow(pkScene, iTarget, iColours);
    else
        FinishGamma(iTarget, iColours);
}
