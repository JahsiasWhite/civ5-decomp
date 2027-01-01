// c5d-cflags: -/EHsc -/GL
#include "Renderer_005845b0.h"

// src: GUESS (confidence: low) [0x005845b0]
void Renderer_005845b0::DrawEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond, bool bHaze,
                                    bool bFocus, bool bGlow)
{
    const int iColours = SelectColours(pkScene);
    DrawScene(m_iPicture, m_iDepth, pkScene, iFirst, iSecond);
    int iFrom = m_iPicture;
    int iTo = m_iSecondPicture;
    if (bFocus || bHaze)
    {
        DrawPostDepth(pkScene, m_iDepth, iFrom);
        if (bHaze)
        {
            m_pkEntries->Add(iFrom, iTo);
            DrawDistortion(pkScene, iFrom, m_iDepth, iTo);
            int iOld = iFrom;
            iFrom = iTo;
            iTo = iOld;
        }
        if (bFocus)
        {
            if (bGlow)
            {
                DrawBlur(iFrom, iTo, m_iDepth);
                DrawGlow(iTo, MakeGlow(pkScene, iTo), iTarget, iColours);
            }
            else
                DrawBlurGamma(iFrom, iTarget, m_iDepth, iColours);
            return;
        }
    }
    if (bGlow)
        DrawGlow(iFrom, MakeGlow(pkScene, iFrom), iTarget, iColours);
    else
        DrawGamma(iFrom, iTarget, iColours);
}
