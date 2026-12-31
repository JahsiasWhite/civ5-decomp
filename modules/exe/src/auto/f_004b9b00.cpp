// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The states of the application (viewers, game view, main menu, start-up): what each does with its screens when the
// UI is reloaded, with keys and mouse, and with invitations to a game.
#include <stdlib.h>
#include <windows.h>

// src: GUESS (confidence: low)
class Interface_0075ad40
{
public:
    // src: GUESS (confidence: low) [0x006726a0]
    void RequestLeaveLeader_006726a0();
};
// src: GUESS (confidence: low)
class Class_0051e6d0 : public Interface_0075ad40
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};

// The controls of the UI.
// src: GUESS (confidence: low)
class LuaObject_0067f7e0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void Load();
};
// src: GUESS (confidence: low)
class ControlBase : public LuaObject_0067f7e0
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
class Control_00677600 : public LuaContext
{
public:
    // src: GUESS (confidence: low) [0x00677600]
    bool Detach(Control_00677600* pkChild);
};
// src: GUESS (confidence: low)
class Label_004bb630;
// src: GUESS (confidence: low)
class Menu_004bb630 : public Control_00677600
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class Screen_004d3970 : public Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac004[0x3c];
    int m_iState;  // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x550];
};
// src: GUESS (confidence: low)
class Panel_004bb170 : public LuaObject_0067f7e0
{
public:
    // src: GUESS (confidence: low) [0x006bce10]
    void Shut_006bce10();
};

// src: GUESS (confidence: low)
class Target_00799230;
// src: GUESS (confidence: low)
class Tracker_00799230
{
public:
    // src: GUESS (confidence: low) [0x0067b2a0]
    void SetTarget(Target_00799230* pkTarget);
};
// src: GUESS (confidence: low)
class ToolTips_0067c060 : public Tracker_00799230
{
public:
    // src: GUESS (confidence: low) [0x0067c520]
    void Update();
    char m_ac000[0x644];
};
// src: GUESS (confidence: low)
struct Point_004c4c10
{
    // src: GUESS (confidence: low)
    bool operator!=(const Point_004c4c10& kOther) const { return m_fX != kOther.m_fX || m_fY != kOther.m_fY; }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Listener_00681a60;
// src: GUESS (confidence: low)
class Screen_00682a90;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pkListener);
};
// src: GUESS (confidence: low)
class UIManager : public GlobalState_0055bbf0
{
public:
    // src: SDK [0x00683bc0]
    void PopAllInterrupts();
    // src: SDK [0x00683a30]
    void PushModal(LuaObject_0067f7e0* pkScreen, bool bFront);
    // src: SDK [0x00683ab0]
    void PopModal(LuaObject_0067f7e0* pkScreen);
};
// src: GUESS (confidence: low)
class UIManager_004d3970 : public UIManager
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szPath);
    // src: GUESS (confidence: low) [0x00683860]
    void QueuePopup(Screen_004d3970* pkScreen, unsigned int uiPriority);

    char m_ac000[0x28];
    ToolTips_0067c060 m_kToolTips;   // +0x028, src: GUESS (confidence: low)
    Point_004c4c10 m_kMouse;         // +0x66c, src: GUESS (confidence: low)
    char m_ac674[0x60];
    unsigned int m_uiModifiers;      // +0x6d4, src: GUESS (confidence: low)
    char m_ac6d8[0xc];
    bool m_bDirty;                   // +0x6e4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class App_0049c060
{
public:
    // src: GUESS (confidence: low) [0x0049c060]
    void Draw(float fSeconds);
};
// src: GUESS (confidence: low)
class Engine_00667150 : public App_0049c060
{
public:
    // src: GUESS (confidence: low) [0x004926f0]
    void SetValue(int iState);
};
// The owner of the engine and of the window.
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 : public Engine_00667150
{
    char m_ac000[0xc0];
    const void* m_pvGameState;       // +0x0c0, src: GUESS (confidence: low)
    int m_iMenuState;                // +0x0c4, src: GUESS (confidence: low)
    char m_ac0c8[8];
    Class_0051e6d0* m_pkInterface;   // +0x0d0, src: GUESS (confidence: low)
    char m_ac0d4[0x14];
    Screen_004d3970 m_kScreen;       // +0x0e8, src: GUESS (confidence: low)
    char m_ac67c[0x74];
    const void* m_pvState;           // +0x6f0, src: GUESS (confidence: low)
    char m_ac6f4[0x244];
    int m_iFlags;                    // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// ---- The viewer of single models.

// src: GUESS (confidence: low)
class ModelViewer_004b9b00
{
public:
    // src: GUESS (confidence: low) [0x004b9b00]
    bool OnMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);

private:
    char m_ac000[0x1a8];
    bool m_bStart;    // +0x1a8, src: GUESS (confidence: low)
    char m_ac1a9[3];
    bool m_bStarted;  // +0x1ac, src: GUESS (confidence: low)
};

bool ModelViewer_004b9b00::OnMessage(HWND, UINT uiMessage, WPARAM wParam, LPARAM)
{
    if (uiMessage == WM_KEYDOWN)
    {
        switch (wParam)
        {
        case VK_ESCAPE:
            g_pEngineOwner_0076c1c0->m_iFlags = 1;
            return true;
        case VK_SPACE:
            m_bStarted = m_bStart;
            break;
        }
    }
    return false;
}

// ---- The talk with another leader.

// src: GUESS (confidence: low) [0x004baf40]
void Trace_004baf40();
// src: GUESS (confidence: low)
class LeaderTalk_004bacf0
{
public:
    // src: GUESS (confidence: low) [0x004bacf0]
    void OnScreenEvent(const int* piKind);
    // src: GUESS (confidence: low) [0x004bb120]
    bool OnMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);

private:
    char m_ac000[0x10];
    Screen_004d3970 m_kScreen;  // +0x010, src: GUESS (confidence: low)
    Panel_004bb170 m_kPanel;    // +0x5a4, src: GUESS (confidence: low)
};

void LeaderTalk_004bacf0::OnScreenEvent(const int* piKind)
{
    const int iKind = *piKind;
    if (iKind == 2)
    {
        m_kScreen.ReprocessAnchoring();
    }
    else if (iKind == 1)
    {
        g_pUI_004d3970->m_bDirty = true;
        m_kScreen.Reload();
    }
    else if (iKind == 5)
    {
        g_pUI_004d3970->m_bDirty = true;
        g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kPanel);
        g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kScreen);
        m_kScreen.Shut();
        m_kPanel.Shut_006bce10();
    }
}

bool LeaderTalk_004bacf0::OnMessage(HWND, UINT uiMessage, WPARAM wParam, LPARAM)
{
    if (uiMessage == WM_KEYDOWN)
    {
        switch (wParam)
        {
        case VK_ESCAPE:
            g_pEngineOwner_0076c1c0->m_pkInterface->RequestLeaveLeader_006726a0();
            return true;
        case VK_SPACE:
            if (g_pUI_004d3970->m_uiModifiers & 5)
            {
                Trace_004baf40();
                return true;
            }
            break;
        }
    }
    return false;
}

// ---- The view of the game.

// The time since a start.
// src: GUESS (confidence: low)
struct Timer_004c0090
{
    // src: GUESS (confidence: low)
    __forceinline void Restart()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fSeconds = 0.0f;
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fSeconds;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_004cd0c0
{
public:
    // src: GUESS (confidence: low) [0x004bf9c0]
    void OnEvent_004bf9c0(int iMessage);
    // src: GUESS (confidence: low) [0x004bfa80]
    void OnEvent_004bfa80(int iUnused);
    // src: GUESS (confidence: low) [0x004c0090]
    void OnEvent_004c0090(int iUnused);
    // src: GUESS (confidence: low) [0x004c0fc0]
    void OnEvent_004c0fc0(int iMessage);
    // src: GUESS (confidence: low) [0x004c4c10]
    bool OnMouse(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
    // src: GUESS (confidence: low) [0x004c5950]
    void OnEvent_004c5950(int iUnused);
    // src: GUESS (confidence: low) [0x004c47b0]
    void UpdateToolTip();

private:
    char m_ac000[0x28];
    Timer_004c0090 m_kTimer;       // +0x028, src: GUESS (confidence: low)
    char m_ac038[0x188];
    bool m_bShown;                 // +0x1c0, src: GUESS (confidence: low)
    Screen_004d3970 m_kScreen;     // +0x1c4, src: GUESS (confidence: low)
    int m_i758;
    int m_i75c;
    Point_004c4c10 m_kLastMouse;   // +0x760, src: GUESS (confidence: low)
    char m_ac768[0xc4];
    int m_iNumber;                 // +0x82c, src: GUESS (confidence: low)
    char m_ac830[0x44];
    unsigned int m_uiMode;         // +0x874, src: GUESS (confidence: low)
};

// The screens of the UI are reloaded, moved or closed.
void HandlerSet_004cd0c0::OnEvent_004bf9c0(int iMessage)
{
    const int iKind = *(const int*)iMessage;
    if (iKind == 2)
    {
        m_kScreen.ReprocessAnchoring();
    }
    else if (iKind == 1)
    {
        g_pUI_004d3970->m_bDirty = true;
        m_kScreen.Shut();
        if (g_pEngineOwner_0076c1c0->m_pvState == this && m_bShown)
        {
            m_kScreen.Load();
            g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_kScreen);
        }
    }
    else if (iKind == 5)
    {
        g_pUI_004d3970->m_bDirty = true;
        g_pUI_004d3970->PopAllInterrupts();
        g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kScreen);
        m_kScreen.Shut();
    }
}

// The next one of three modes.
void HandlerSet_004cd0c0::OnEvent_004bfa80(int)
{
    m_uiMode = (m_uiMode + 1) % 3;
}

// Starts the timer again.
void HandlerSet_004cd0c0::OnEvent_004c0090(int)
{
    m_kTimer.Restart();
}

void HandlerSet_004cd0c0::OnEvent_004c0fc0(int iMessage)
{
    m_iNumber = *(const int*)iMessage;
}

bool HandlerSet_004cd0c0::OnMouse(HWND, UINT, WPARAM, LPARAM)
{
    const Point_004c4c10& kMouse = g_pUI_004d3970->m_kMouse;
    if (kMouse != m_kLastMouse)
    {
        m_kLastMouse = kMouse;
        UpdateToolTip();
    }
    return false;
}

// Shows the tool tip of what is under the mouse.
void HandlerSet_004cd0c0::OnEvent_004c5950(int)
{
    m_kLastMouse = g_pUI_004d3970->m_kMouse;
    g_pUI_004d3970->m_kToolTips.SetTarget(0);
    g_pUI_004d3970->m_kToolTips.Update();
    UpdateToolTip();
}

// The quality of three kinds of textures.
// src: GUESS (confidence: low)
struct Textures_004c0020
{
    char m_ac00[0x84];
    int m_iMip84;
    int m_i88;
    int m_iMip8c;
    char m_ac90[0x38];
    int m_iMipc8;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004c0020* g_pkTextures_004c0020;
// src: GUESS (confidence: low)
class GameView_004cea00
{
public:
    // src: GUESS (confidence: low) [0x004c0020]
    void OnMip(int iUnused, int iChoice);
};

void GameView_004cea00::OnMip(int, int iChoice)
{
    int iMip;
    switch (iChoice)
    {
    case 2:
        iMip = 1;
        break;
    case 3:
        iMip = 2;
        break;
    default:
        iMip = 0;
        break;
    }
    g_pkTextures_004c0020->m_iMip84 = iMip;
    g_pkTextures_004c0020->m_iMip8c = iMip;
    g_pkTextures_004c0020->m_iMipc8 = iMip;
}

// ---- The start of a game.

// src: GUESS (confidence: low) [0x004d6410]
float GetFloatConst_004d6410();
// src: GUESS (confidence: low)
class Loading_004d0a70
{
public:
    // src: GUESS (confidence: low) [0x004d0a70]
    void OnScreenEvent(const int* piKind);
    // src: GUESS (confidence: low) [0x004d0b20]
    void OnProgress(const float* pfProgress);

private:
    char m_ac000[0x10];
    int m_iStep;                // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];
    float m_fProgress;          // +0x1c, src: GUESS (confidence: low)
    Screen_004d3970 m_kScreen;  // +0x20, src: GUESS (confidence: low)
};

void Loading_004d0a70::OnScreenEvent(const int* piKind)
{
    const int iKind = *piKind;
    if (iKind == 2)
    {
        g_pEngineOwner_0076c1c0->m_kScreen.ReprocessAnchoring();
        m_kScreen.ReprocessAnchoring();
    }
    else if (iKind == 1)
    {
        g_pEngineOwner_0076c1c0->m_kScreen.Shut();
        m_kScreen.Shut();
        g_pEngineOwner_0076c1c0->m_kScreen.m_iState = 0;
        m_kScreen.m_iState = 0;
    }
    else if (iKind == 5)
    {
        g_pEngineOwner_0076c1c0->m_kScreen.Shut();
        m_kScreen.Shut();
        g_pEngineOwner_0076c1c0->m_kScreen.m_iState = 0;
        m_kScreen.m_iState = 0;
    }
}

void Loading_004d0a70::OnProgress(const float* pfProgress)
{
    m_fProgress = *pfProgress;
    if (*pfProgress >= 0.9999f && m_iStep == 9 && *pfProgress > GetFloatConst_004d6410())
        m_iStep = 10;
}

// ---- The main menu.

// src: GUESS (confidence: low)
class SteamID_004d39c0
{
public:
    // src: SDK
    bool IsLobby() const { return m_uiType == 8 && (m_uiInstance & 0x40000); }

private:
    unsigned int m_uiAccount;         // src: SDK
    unsigned int m_uiInstance : 20;   // src: SDK
    unsigned int m_uiType : 4;        // src: SDK
    unsigned int m_uiUniverse : 8;    // src: SDK
};
// src: SDK
struct GameLobbyJoinRequested_004d39c0
{
    SteamID_004d39c0 m_kLobby;   // src: SDK
    SteamID_004d39c0 m_kFriend;  // src: SDK
};
// src: GUESS (confidence: low)
class Object_007da1d0
{
public:
    // src: GUESS (confidence: low) [0x007da1d0]
    int Find_007da1d0(const char* szText);
};
// src: GUESS (confidence: low)
class Host_005e88c0 : public Object_007da1d0
{
public:
    // src: GUESS (confidence: low) [0x007da030]
    int JoinLobby(SteamID_004d39c0 kLobby, SteamID_004d39c0 kFriend);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// One of the exe's two copies of "/FrontEnd/MainMenu/JoinScreen".
// src: EXE [0x0094f190]
extern const char g_szJoinScreen_0094f190[];

// src: GUESS (confidence: low)
class MainMenu_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x004d36f0]
    void Close();
    // src: GUESS (confidence: low) [0x004d3720]
    void OnScreenEvent(const int* piKind);
    // src: GUESS (confidence: low) [0x004d37c0]
    void OnGoToMenu(int iUnused);
    // src: GUESS (confidence: low) [0x004d37e0]
    void OnShowJoinScreen(int iUnused);
    // src: GUESS (confidence: low) [0x004d3810]
    void OnShowContentSwitch(int iUnused);
    // src: GUESS (confidence: low) [0x004d39c0]
    void OnLobbyJoinRequested(const GameLobbyJoinRequested_004d39c0* pkRequest);
    // src: GUESS (confidence: low) [0x004d3a40]
    void OnJoinRequested(const char* szConnect);
    // src: GUESS (confidence: low) [0x004d3970]
    void LeaveStagingRoom();

private:
    char m_ac000[0x10];
    Screen_004d3970 m_kScreen;  // +0x10, src: GUESS (confidence: low)
};

void MainMenu_004d36f0::Close()
{
    g_pUI_004d3970->PopAllInterrupts();
    g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kScreen);
    m_kScreen.Shut();
}

void MainMenu_004d36f0::OnScreenEvent(const int* piKind)
{
    const int iKind = *piKind;
    if (iKind == 2)
    {
        m_kScreen.ReprocessAnchoring();
    }
    else if (iKind == 1)
    {
        g_pUI_004d3970->m_bDirty = true;
        m_kScreen.Shut();
        if (g_pEngineOwner_0076c1c0->m_pvState == this)
        {
            m_kScreen.Load();
            g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_kScreen);
        }
    }
    else if (iKind == 5)
    {
        g_pUI_004d3970->m_bDirty = true;
        g_pUI_004d3970->PopAllInterrupts();
        g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kScreen);
        m_kScreen.Shut();
    }
}

void MainMenu_004d36f0::OnGoToMenu(int)
{
    g_pEngineOwner_0076c1c0->SetValue(g_pEngineOwner_0076c1c0->m_iMenuState);
}

void MainMenu_004d36f0::OnShowJoinScreen(int)
{
    Screen_004d3970* pkScreen = g_pUI_004d3970->FindScreen(g_szJoinScreen_0094f190);
    if (pkScreen)
        g_pUI_004d3970->QueuePopup(pkScreen, 23);
}

void MainMenu_004d36f0::OnShowContentSwitch(int)
{
    Screen_004d3970* pkSwitch = g_pUI_004d3970->FindScreen("/FrontEnd/ContentSwitch");
    if (pkSwitch && (pkSwitch->m_iState & 2))
    {
        g_pUI_004d3970->PushModal(pkSwitch, false);
        g_pEngineOwner_0076c1c0->Draw(0.0f);
        g_pEngineOwner_0076c1c0->Draw(0.0f);
        g_pEngineOwner_0076c1c0->Draw(0.0f);
        g_pEngineOwner_0076c1c0->Draw(0.0f);
        g_pUI_004d3970->PopModal(pkSwitch);
    }
    Screen_004d3970* pkOther = g_pUI_004d3970->FindScreen("/FrontEnd/MainMenu/Other");
    if (pkOther)
    {
        Label_004bb630* pkLabel = pkOther->FindLabel("Civilopedia");
        if (pkLabel)
            pkOther->Detach((Control_00677600*)pkLabel);
        pkLabel = pkOther->FindLabel("HallOfFame");
        if (pkLabel)
            pkOther->Detach((Control_00677600*)pkLabel);
    }
}

void MainMenu_004d36f0::OnLobbyJoinRequested(const GameLobbyJoinRequested_004d39c0* pkRequest)
{
    Host_005e88c0* pkHost = g_netHost_02c712e4;
    if (g_pEngineOwner_0076c1c0->m_pvState != g_pEngineOwner_0076c1c0->m_pvGameState && pkHost)
    {
        if (pkRequest->m_kLobby.IsLobby())
        {
            g_pEngineOwner_0076c1c0->m_pkInterface->SetVal(0);
            if (pkHost->JoinLobby(pkRequest->m_kLobby, pkRequest->m_kFriend) == 2)
                LeaveStagingRoom();
        }
    }
}

void MainMenu_004d36f0::OnJoinRequested(const char* szConnect)
{
    Host_005e88c0* pkHost = g_netHost_02c712e4;
    if (g_pEngineOwner_0076c1c0->m_pvState != g_pEngineOwner_0076c1c0->m_pvGameState && pkHost)
    {
        g_pEngineOwner_0076c1c0->m_pkInterface->SetVal(0);
        if (pkHost->Find_007da1d0(szConnect) == 2)
            LeaveStagingRoom();
    }
}

// ---- The time and the sound.

// src: GUESS (confidence: low)
struct Unk_05f54f38
{
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void Update();
    char m_ac08[8];
    double m_dSeconds;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df8]
extern Unk_05f54f38* g_unk_05f54f38;
#define UNKNOWN_VIRTUALS(n) \
    virtual void V##n##0(); \
    virtual void V##n##1(); \
    virtual void V##n##2(); \
    virtual void V##n##3(); \
    virtual void V##n##4(); \
    virtual void V##n##5(); \
    virtual void V##n##6(); \
    virtual void V##n##7()
// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    UNKNOWN_VIRTUALS(0);
    UNKNOWN_VIRTUALS(1);
    UNKNOWN_VIRTUALS(2);
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void Update(float fSeconds);
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;
// src: GUESS (confidence: low)
class Device_0078fb30
{
public:
    // src: GUESS (confidence: low) [0x00841ca0]
    void Update(float fSeconds, bool bAll);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0078fb30* g_pkDevice_004d38e0;
// src: GUESS (confidence: low)
class Frame_004d0b60
{
public:
    UNKNOWN_VIRTUALS(0);
    // src: GUESS (confidence: low)
    virtual void Prepare();
    // src: GUESS (confidence: low) [0x004d0b60]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x004d38e0]
    void UpdateAll(float fSeconds);
};

void Frame_004d0b60::Update(float fSeconds)
{
    Prepare();
    g_pkSource_004f20d0->Update(fSeconds);
}

void Frame_004d0b60::UpdateAll(float)
{
    g_unk_05f54f38->Update();
    g_pkSource_004f20d0->Update((float)g_unk_05f54f38->m_dSeconds);
    if (g_pkDevice_004d38e0)
    {
        rand();
        g_pkDevice_004d38e0->Update(0.0f, true);
        rand();
    }
}

// ---- The end of the application.

// src: GUESS (confidence: low)
class Handle_00560620
{
public:
    // src: GUESS (confidence: low) [0x00560620]
    void Close();
};
// src: GUESS (confidence: low) [0x00c16474]
extern Handle_00560620 g_kObject_00c16474;
// src: GUESS (confidence: low)
class Shared_007a9020
{
public:
    // src: GUESS (confidence: low) [0x0055b670]
    void Close();
};
// src: GUESS (confidence: low) [0x00c16398]
extern Shared_007a9020 g_kObject_00c16398;
// src: GUESS (confidence: low)
class PairReset_00404990
{
public:
    // src: GUESS (confidence: low) [0x00616210]
    void Reset();
};
// src: GUESS (confidence: low) [0x00a33f80]
extern PairReset_00404990 g_kFormations_00a33f80;

// src: GUESS (confidence: low)
class Opening_004d4820
{
public:
    // src: GUESS (confidence: low) [0x004d4820]
    void CloseTables();
    // src: GUESS (confidence: low) [0x004d4a10]
    void OnQuit(int iUnused);
};

void Opening_004d4820::CloseTables()
{
    g_kObject_00c16474.Close();
    g_kObject_00c16398.Close();
    g_kFormations_00a33f80.Reset();
}

void Opening_004d4820::OnQuit(int)
{
    g_pEngineOwner_0076c1c0->m_iFlags |= 1;
}
