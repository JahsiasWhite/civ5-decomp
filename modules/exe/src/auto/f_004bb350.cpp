// c5d-cflags: -/EHsc -/GL +/GS-
// The leader viewer's buttons and keys: other pictures, other leaders, skin and bloom settings, reloading; and what it
// does when its screens are reloaded.
#include <string.h>
#include "FCriticalSection.h"

// Scenes and settings are parts of one renderer object.
// src: GUESS (confidence: low)
class Class_005dea40
{
public:
    // src: GUESS (confidence: low) [0x005793d0]
    void SetVal(int iMode);
};
// src: GUESS (confidence: low)
class Scene_0057d810 : public Class_005dea40
{
public:
    // src: GUESS (confidence: low) [0x0057d810]
    void CreateTargets(bool bDepthOfField, bool bBloom, bool bThird, bool bFourth, int iKind);
};
// src: GUESS (confidence: low)
class Renderer_00583450 : public Scene_0057d810
{
public:
    // src: GUESS (confidence: low) [0x00583450]
    void SetSkinMode(int iMode, int iOther);
};
// src: GUESS (confidence: low)
class Device_004bb930 : public Renderer_00583450
{
public:
    char m_ac0000[0x5fd4];
    unsigned int m_uiSkinMode;  // +0x5fd4, src: GUESS (confidence: low)
    int m_i5fd8;
    bool m_b5fdc;
    char m_ac5fdd[0xb];
    bool m_bDepthOfField;  // +0x5fe8, src: GUESS (confidence: low)
    bool m_bBloom;         // +0x5fe9, src: GUESS (confidence: low)
    bool m_b5fea;
    bool m_bColorKey;      // +0x5feb, src: GUESS (confidence: low)
    char m_ac5fec[4];
    int m_iDebugMode;      // +0x5ff0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27d40]
extern Device_004bb930 g_kDevice_004bb930;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
class Layout_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
    static void operator delete(void* pvBlock) { FStringFree(pvBlock); }
    int m_ai0000[0x21f];
    float m_fBloomMinimum;  // +0x87c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005893d0
{
public:
    // src: GUESS (confidence: low) [0x005893d0]
    void RefreshIfDirty();
};
// src: GUESS (confidence: low)
class Owner_0058a140 : public Owner_005893d0
{
public:
    // src: GUESS (confidence: low) [0x0058a140]
    void Update();
};
// src: GUESS (confidence: low)
class Leaders_004ba590 : public Owner_0058a140
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetLayout(Layout_004ba590* pkLayout);
    int m_i00;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;

// src: GUESS (confidence: low)
struct UnkStrPtr_00422e60
{
    // src: GUESS (confidence: low) [0x00422e60]
    bool Equals_00422e60(const UnkStrPtr_00422e60* pkOther) const;
    const char* m_szText;  // src: GUESS (confidence: low)
};

// What builds a leader's scene from its files.
// src: GUESS (confidence: low)
class Layout_0058b020;
// src: GUESS (confidence: low)
class Cache_0058b020;
// src: GUESS (confidence: low)
struct Text_0058b020;
// src: GUESS (confidence: low)
class Text_00588c40;
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bWarmed_0058b020;
// src: GUESS (confidence: low) [0x005890a0]
Layout_0058b020* LoadLayout_0058b020(Cache_0058b020* pkCache, const char* szFile);
// src: GUESS (confidence: low) [0x00588870]
Layout_0058b020* LoadFromText_0058b020(Cache_0058b020* pkCache, const Text_0058b020& kFile, bool bA, bool bB);
// src: GUESS (confidence: low) [0x00588c40]
Layout_0058b020* LoadScene_00588c40(Cache_0058b020* pkCache, const Text_00588c40& kBackground,
                                    const Text_00588c40& kLeader, bool bA, bool bB);
// src: GUESS (confidence: low) [0x004bc080]
void Trace_004bc080();

// The queues of messages to the renderer; the one with the current number is in use.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b390]
    long* PushMessage1b_0049b390();
    int m_ai00[0xd];
    FCriticalSection m_kLock;  // +0x34, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: SDK [0x00699ac0]
    void ReprocessAnchoring();
};
// src: GUESS (confidence: low)
class LuaContext : public ControlBase
{
public:
    // src: SDK [0x006774f0]
    void Reload();
};
// src: GUESS (confidence: low)
class Listener_00681a60 : public LuaContext
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac000[0x594];
};
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pkListener);
};
// src: GUESS (confidence: low)
class UIManager_004d3970 : public GlobalState_0055bbf0
{
public:
    char m_ac000[0x6e4];
    bool m_bDirty;  // +0x6e4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// The parts of the viewer that other screens have too.
// src: GUESS (confidence: low)
class FileBrowser_004bb760
{
public:
    // src: GUESS (confidence: low) [0x004bb760]
    bool BrowseForFile(char* szPath);
};
// src: GUESS (confidence: low)
class Screen_004bcdd0 : public FileBrowser_004bb760
{
public:
    // src: GUESS (confidence: low) [0x004bcdd0]
    void ShowErrors();
};
// src: GUESS (confidence: low)
class Screen_004bb7c0 : public Screen_004bcdd0
{
public:
    // src: GUESS (confidence: low) [0x004bb7c0]
    void Shutdown();
};
// src: GUESS (confidence: low)
class View_004bcf20 : public Screen_004bb7c0
{
public:
    // src: GUESS (confidence: low) [0x004bc9a0]
    void Rebuild(int iBackground, int iLeader);
};
// src: GUESS (confidence: low)
class View_004bba90 : public View_004bcf20
{
public:
    // src: GUESS (confidence: low) [0x004bba90]
    void ShowSettings();
};
// src: GUESS (confidence: low)
class Lines_004bd4b0
{
public:
    // src: GUESS (confidence: low) [0x004bd040]
    void Clear();
};

// Six numbers that the viewer takes over from a message.
// src: GUESS (confidence: low)
struct Numbers_004bb4a0
{
    // src: GUESS (confidence: low)
    __forceinline Numbers_004bb4a0& operator=(const Numbers_004bb4a0& kOther)
    {
        for (int i = 0; i < 6; ++i)
            m_ai[i] = kOther.m_ai[i];
        return *this;
    }
    int m_ai[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Viewer_004bf750 : public View_004bba90
{
public:
    // src: GUESS (confidence: low) [0x004bb350]
    void Hide_004bb350();
    // src: GUESS (confidence: low) [0x004bb380]
    void OnToggleSkin(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bb3e0]
    void OnSkinDebug(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bb410]
    void OnTransparencyDebug(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bb440]
    void OnUnwrapSkin(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bb4a0]
    void OnNumbers_004bb4a0(const Numbers_004bb4a0* pkNumbers);
    // src: GUESS (confidence: low) [0x004bb570]
    void OnToggleDOF(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bb5b0]
    void OnToggleBloom(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bc5b0]
    void OnBloomMin(float fValue, int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bccd0]
    void OnReload(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bd8a0]
    void OnChangeLeader(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bd910]
    void OnChangeBackground(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bdcc0]
    void OnLoadLeader(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bea30]
    void OnCreateColorKey(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x004bf6a0]
    void OnScreenEvent_004bf6a0(const int* piKind);
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bShow);
    // src: GUESS (confidence: low) [0x004bc670]
    void Refresh();
    // src: GUESS (confidence: low) [0x004bd4b0]
    void HideErrors(bool bHide);
    // src: GUESS (confidence: low) [0x004bebb0]
    void HookMenus();

private:
    // src: GUESS (confidence: low)
    __forceinline void StartDemo(bool bShow)
    {
        m_ib70 = 1;
        m_ib6c = 0;
        ShowDemoMode(bShow);
        m_bDemo = bShow;
    }

    char m_ac000[0x14];
    Layout_004ba590* m_pkLayout;     // +0x014, src: GUESS (confidence: low)
    int m_i018;
    Listener_00681a60 m_kShown;      // +0x01c, src: GUESS (confidence: low)
    Listener_00681a60 m_kHidden;     // +0x5b0, src: GUESS (confidence: low)
    char m_acb44[0x1d];
    bool m_bShown;                   // +0xb61, src: GUESS (confidence: low)
    char m_acb62[3];
    bool m_bSkinChanged;             // +0xb65, src: GUESS (confidence: low)
    bool m_bb66;
    bool m_bb67;
    bool m_bb68;
    bool m_bWriteColorKey;           // +0xb69, src: GUESS (confidence: low)
    bool m_bDemo;                    // +0xb6a, src: GUESS (confidence: low)
    int m_ib6c;
    int m_ib70;
    int m_aib74[2];
    Numbers_004bb4a0 m_kNumbers;     // +0xb7c, src: GUESS (confidence: low)
    UnkStrPtr_00422e60 m_kBackground;  // +0xb94, src: GUESS (confidence: low)
    UnkStrPtr_00422e60 m_kLeader;    // +0xb98, src: GUESS (confidence: low)
    Lines_004bd4b0 m_kErrors;        // +0xb9c, src: GUESS (confidence: low)
};

void Viewer_004bf750::Hide_004bb350()
{
    if (m_bShown)
        g_pUI_004d3970->RemoveListener(&m_kShown);
}

void Viewer_004bf750::OnToggleSkin(int, int)
{
    g_kDevice_004bb930.SetSkinMode((g_kDevice_004bb930.m_uiSkinMode + 1) % 3, g_kDevice_004bb930.m_i5fd8);
    m_bSkinChanged = true;
}

void Viewer_004bf750::OnSkinDebug(int, int)
{
    if (g_kDevice_004bb930.m_iDebugMode == 1)
        g_kDevice_004bb930.SetVal(0);
    else if (g_kDevice_004bb930.m_iDebugMode == 0)
        g_kDevice_004bb930.SetVal(1);
}

void Viewer_004bf750::OnTransparencyDebug(int, int)
{
    if (g_kDevice_004bb930.m_iDebugMode == 4)
        g_kDevice_004bb930.SetVal(0);
    else if (g_kDevice_004bb930.m_iDebugMode == 0)
        g_kDevice_004bb930.SetVal(4);
}

void Viewer_004bf750::OnUnwrapSkin(int, int)
{
    if (g_kDevice_004bb930.m_iDebugMode == 2)
    {
        g_kDevice_004bb930.SetVal(0);
    }
    else if (g_kDevice_004bb930.m_iDebugMode == 0)
    {
        g_kLeaders_004ba590.RefreshIfDirty();
        g_kDevice_004bb930.SetVal(2);
    }
}

void Viewer_004bf750::OnNumbers_004bb4a0(const Numbers_004bb4a0* pkNumbers)
{
    m_kNumbers = *pkNumbers;
}

void Viewer_004bf750::OnToggleDOF(int, int)
{
    g_kDevice_004bb930.CreateTargets(!g_kDevice_004bb930.m_bDepthOfField, g_kDevice_004bb930.m_bBloom,
                                     g_kDevice_004bb930.m_b5fea, g_kDevice_004bb930.m_b5fdc, 0);
}

void Viewer_004bf750::OnToggleBloom(int, int)
{
    g_kDevice_004bb930.CreateTargets(g_kDevice_004bb930.m_bDepthOfField, !g_kDevice_004bb930.m_bBloom,
                                     g_kDevice_004bb930.m_b5fea, g_kDevice_004bb930.m_b5fdc, 0);
}

void Viewer_004bf750::OnBloomMin(float fValue, int, int)
{
    if (m_pkLayout)
    {
        m_pkLayout->m_fBloomMinimum = fValue * 4.0f + 1.0f;
        ShowSettings();
    }
}

void Viewer_004bf750::OnReload(int, int)
{
    Trace_004bc080();
    delete m_pkLayout;
    g_kLeaders_004ba590.Update();
    if (m_pkLayout)
    {
        if (g_bWarmed_0058b020)
        {
            const char* szBackground = m_kBackground.m_szText;
            m_pkLayout = (Layout_004ba590*)LoadLayout_0058b020((Cache_0058b020*)&g_kLeaders_004ba590, szBackground);
        }
        else
        {
            const bool bSame = m_kBackground.Equals_00422e60(&m_kLeader);
            if (bSame)
                m_pkLayout = (Layout_004ba590*)LoadFromText_0058b020((Cache_0058b020*)&g_kLeaders_004ba590,
                    (const Text_0058b020&)m_kBackground, m_bb66, m_bb67);
            else
                m_pkLayout = (Layout_004ba590*)LoadScene_00588c40((Cache_0058b020*)&g_kLeaders_004ba590,
                    (const Text_00588c40&)m_kBackground, (const Text_00588c40&)m_kLeader, m_bb66, m_bb67);
        }
        g_kLeaders_004ba590.SetLayout(m_pkLayout);
    }
    Refresh();
    StartDemo(m_bDemo);
}

void Viewer_004bf750::OnChangeLeader(int, int)
{
    char szFile[1000] = { 0 };
    if (BrowseForFile(szFile))
    {
        m_kErrors.Clear();
        ShowErrors();
        Shutdown();
        Rebuild((int)m_kLeader.m_szText, (int)szFile);
    }
}

void Viewer_004bf750::OnChangeBackground(int, int)
{
    char szFile[1000] = { 0 };
    if (BrowseForFile(szFile))
    {
        m_kErrors.Clear();
        ShowErrors();
        Shutdown();
        Rebuild((int)szFile, (int)m_kBackground.m_szText);
    }
}

void Viewer_004bf750::OnLoadLeader(int, int)
{
    char szFile[1000] = { 0 };
    if (BrowseForFile(szFile))
    {
        m_kErrors.Clear();
        ShowErrors();
        Shutdown();
        Rebuild((int)szFile, (int)szFile);
    }
}

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[8];

void Viewer_004bf750::OnCreateColorKey(int, int)
{
    m_bWriteColorKey = true;
    ((bool*)g_akQueues_004aed70[g_Idx_00583620].PushMessage1b_0049b390())[4] = true;
    g_akQueues_004aed70[g_Idx_00583620].m_kLock.Leave();
}

void Viewer_004bf750::OnScreenEvent_004bf6a0(const int* piKind)
{
    const int iKind = *piKind;
    if (iKind == 2)
    {
        m_kShown.ReprocessAnchoring();
    }
    else if (iKind == 1)
    {
        g_pUI_004d3970->m_bDirty = true;
        m_kShown.Reload();
        m_kHidden.Reload();
        HookMenus();
        HideErrors(m_bShown);
    }
    else if (iKind == 5)
    {
        g_pUI_004d3970->m_bDirty = true;
        g_pUI_004d3970->RemoveListener(&m_kShown);
        g_pUI_004d3970->RemoveListener(&m_kHidden);
        m_kShown.Shut();
        m_kHidden.Shut();
    }
}
