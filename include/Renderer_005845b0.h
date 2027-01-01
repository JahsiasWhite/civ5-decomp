#pragma once

#include "Scene_005845b0.h"

// src: GUESS (confidence: low)
class Textures_0058f3f0
{
public:
    // src: GUESS (confidence: low) [0x0058b4b0]
    void* GetStandIn();
};
// src: GUESS (confidence: low) [0x00c2e140]
extern Textures_0058f3f0 g_kTextures_00c2e140;

// src: GUESS (confidence: low)
class UnkEntryList_00833cd0
{
public:
    // src: GUESS (confidence: low) [0x00833cd0]
    int Add(int iFirst, int iSecond);
    // src: GUESS (confidence: medium) [0x00833d30]
    int Add(int iFirst, int iSecond, int iKind);
};

// src: GUESS (confidence: medium)
class Renderer_005845b0
{
public:
    // src: GUESS (confidence: medium) [0x00584460]
    void DrawTargetEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond, bool bHaze,
                           bool bFocus, bool bGlow);
    // src: GUESS (confidence: low) [0x005845b0]
    void DrawEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond, bool bHaze, bool bFocus,
                     bool bGlow);
    // src: GUESS (confidence: low) [0x00583660]
    void DrawScene(int iTexture, int iDepth, Scene_005845b0* pkScene, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x0057bd10]
    int MakeGlow(Scene_005845b0* pkScene, int iFrom);

    // src: GUESS (confidence: medium) [0x00580a70]
    void DrawPostDepth(Scene_005845b0* pkScene, int iDepth, int iTarget);
    // src: GUESS (confidence: medium) [0x00580b50]
    void DrawDistortion(Scene_005845b0* pkScene, int iFrom, int iDepth, int iTarget);
    // src: GUESS (confidence: medium) [0x00580ae0]
    void DrawBlurWidth(Scene_005845b0* pkScene, int iDepth, int iTarget);
    // src: GUESS (confidence: medium) [0x0057ba00]
    void DrawBlur(int iFrom, int iTarget, int iDepth);
    // src: GUESS (confidence: medium) [0x0057bb10]
    void DrawBlurGamma(int iFrom, int iTarget, int iDepth, int iColours);
    // src: GUESS (confidence: medium) [0x0057bc20]
    void DrawUsingState(int iFrom, int iTarget, int iDepth);
    // src: GUESS (confidence: medium) [0x0057c1f0]
    void DrawGlow(int iFrom, int iGlow, int iTarget, int iColours);
    // src: GUESS (confidence: medium) [0x0057c310]
    void DrawGamma(int iFrom, int iTarget, int iColours);

    // src: GUESS (confidence: low)
    int m_ai0000[5];
    UnkEntryList_00833cd0* m_pkEntries;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_ac0018[0x5c];
    int m_iPicture;  // src: GUESS (confidence: low)
    int m_iDepth;  // src: GUESS (confidence: low)
    int m_iSecondPicture;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_ac0080[0x5f6b];
    bool m_bOwnColours;  // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: medium)
    __forceinline int SelectColours(const Scene_005845b0* pkScene) const
    {
        int iColours = pkScene->m_iColours;
        if (!m_bOwnColours)
            iColours = reinterpret_cast<int>(g_kTextures_00c2e140.GetStandIn());
        return iColours;
    }

    // src: GUESS (confidence: medium)
    __forceinline void FocusTarget(Scene_005845b0* pkScene, int iTarget)
    {
        DrawBlurWidth(pkScene, 0, iTarget);
        m_pkEntries->Add(iTarget, m_iPicture, 10);
        DrawUsingState(m_iPicture, iTarget, 0);
    }
    // src: GUESS (confidence: medium)
    __forceinline void FinishGlow(Scene_005845b0* pkScene, int iTarget, int iColours)
    {
        m_pkEntries->Add(iTarget, m_iPicture, 10);
        DrawGlow(m_iPicture, MakeGlow(pkScene, m_iPicture), iTarget, iColours);
    }
    // src: GUESS (confidence: medium)
    __forceinline void FinishGamma(int iTarget, int iColours)
    {
        m_pkEntries->Add(iTarget, m_iPicture, 10);
        DrawGamma(m_iPicture, iTarget, iColours);
    }
};
