// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// How the game view is left, and how the main menu is opened.
#include <wchar.h>
#include <windows.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct TextHeader_004d3cc0
{
    int m_iSize;        // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sLocked;    // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WideText_004d3cc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline WideText_004d3cc0(int iLength, const wchar_t* szText)
        : m_szText((wchar_t*)((char*)GetInitData() + sizeof(TextHeader_004d3cc0)))
    {
        Copy(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~WideText_004d3cc0()
    {
        TextHeader_004d3cc0* pkHeader = (TextHeader_004d3cc0*)m_szText - 1;
        if (pkHeader && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        GetInitData();
    }

private:
    // src: GUESS (confidence: low) [0x004605d0]
    static TextHeader_004d3cc0* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* szText, int iStart);

    wchar_t* m_szText;  // src: GUESS (confidence: low)
};

// The controls of the UI.
#define UNKNOWN_VIRTUALS(n) \
    virtual void V##n##0(); \
    virtual void V##n##1(); \
    virtual void V##n##2(); \
    virtual void V##n##3()
// src: GUESS (confidence: low)
class Label_004bb630
{
public:
    UNKNOWN_VIRTUALS(0);
    UNKNOWN_VIRTUALS(1);
    UNKNOWN_VIRTUALS(2);
    UNKNOWN_VIRTUALS(3);
    UNKNOWN_VIRTUALS(4);
    // src: SDK
    virtual void SetHide(bool bHide);
    virtual void V51();
    virtual void V52();
    virtual void V53();
    UNKNOWN_VIRTUALS(6);
    UNKNOWN_VIRTUALS(7);
    UNKNOWN_VIRTUALS(8);
    UNKNOWN_VIRTUALS(9);
    UNKNOWN_VIRTUALS(10);
    virtual void V110();
    virtual void V111();
    virtual void V112();
    // src: GUESS (confidence: low)
    virtual void Load(const WideText_004d3cc0& kFile);
};
// src: GUESS (confidence: low)
class Menu_004bb630 : public Label_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class Screen_006773a0 : public Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac004[0x3c];
    int m_iState;  // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x550];
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_004cd0c0;
// Who gets the messages of the window, and with which function.
// src: GUESS (confidence: low)
struct Elem_004c6fa0
{
    // src: GUESS (confidence: low)
    typedef bool (HandlerSet_004cd0c0::*Function)(HWND, UINT, WPARAM, LPARAM);
    // src: GUESS (confidence: low)
    __forceinline Elem_004c6fa0(HandlerSet_004cd0c0* pkObject, Function pfnFunction)
    {
        m_pfnFunction = pfnFunction;
        m_pkObject = pkObject;
    }
    HandlerSet_004cd0c0* m_pkObject;  // src: GUESS (confidence: low)
    Function m_pfnFunction;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handlers_004cecc0
{
public:
    // src: GUESS (confidence: low) [0x004c6fa0]
    void Remove(const Elem_004c6fa0& kElem);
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
class State_005e3c20 : public GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x0067ce70]
    char SetFlag(char cFlag);
};
// src: GUESS (confidence: low)
class UIManager_004d3970 : public State_005e3c20
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
    // src: GUESS (confidence: low) [0x00686250]
    unsigned int SetCursorType(unsigned int uiType);
    char m_ac0000[0x96f0];
    Handlers_004cecc0 m_kHandlers;  // +0x96f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class Class_0051e6d0
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
class App_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00496cc0]
    void RestoreGameSetup();
};
// The owner of the engine and of the window.
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 : public App_00496cc0
{
    // src: GUESS (confidence: low)
    bool WasMenuShown() const { return m_bMenuShown; }
    char m_ac000[0xd0];
    Class_0051e6d0* m_pkInterface;   // +0x0d0, src: GUESS (confidence: low)
    char m_ac0d4[0x14];
    Screen_006773a0 m_kScreen;       // +0x0e8, src: GUESS (confidence: low)
    char m_ac67c[0x2bc];
    unsigned int m_bQuit : 1;        // +0x938, src: GUESS (confidence: low)
    unsigned int m_uiFlags1 : 13;
    unsigned int m_bMenuShown : 1;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// ---- The game view.

// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bQuit);
    // src: GUESS (confidence: low) [0x004cec60]
    void Close();
};
// src: GUESS (confidence: low)
class HandlerSet_004cd0c0 : public Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004cecc0]
    void Leave_004cecc0();
    // src: GUESS (confidence: low) [0x004c4c10]
    bool OnMouse(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);

private:
    char m_ac000[0x1c4];
    Screen_006773a0 m_kScreen;  // +0x1c4, src: GUESS (confidence: low)
};

void HandlerSet_004cd0c0::Leave_004cecc0()
{
    if (g_pEngineOwner_0076c1c0->m_bQuit)
    {
        EndGame(true);
        Close();
    }
    const char cFlag = g_pUI_004d3970->SetFlag(1);
    g_pUI_004d3970->m_kHandlers.Remove(Elem_004c6fa0(this, &HandlerSet_004cd0c0::OnMouse));
    m_kScreen.SetHide(true);
    g_pUI_004d3970->RemoveListener((Listener_00681a60*)&g_pEngineOwner_0076c1c0->m_kScreen);
    g_pEngineOwner_0076c1c0->m_kScreen.Shut();
    g_pEngineOwner_0076c1c0->m_kScreen.m_iState &= ~1;
    g_pUI_004d3970->SetFlag(cFlag);
}

// ---- The main menu.

// src: GUESS (confidence: medium) [0x00b4f5f2]
extern bool g_bHideTouchHelp_00b4f5f2;
// src: GUESS (confidence: low) [0x004d3c00]
void* AllocTrace_004d3c00();
// src: GUESS (confidence: low) [0x004d3c60]
void* AllocTracea0_004d3c60();
// src: GUESS (confidence: low)
class Host_007062d0
{
public:
    // src: GUESS (confidence: low) [0x004d6cf0]
    void Reset();
};
// src: GUESS (confidence: low)
class Path_004b2050 : public Host_007062d0
{
public:
    // src: GUESS (confidence: low) [0x004d6650]
    bool IsEmpty() const;
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    char m_ac00[0x218];
};
// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794330]
    void SetState(int iState);
};
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_007942b0* g_pkAutomation_004d3cc0;
// src: GUESS (confidence: low)
class FMemTracker
{
public:
    // src: GUESS (confidence: low) [0x004721f0]
    int Mark(const char* szName);
};
// src: GUESS (confidence: low) [0x004715e0]
FMemTracker* GetMemTracker();

// The message that a game from a file is to be loaded.
// src: GUESS (confidence: low)
struct LoadMessage_004d3cc0
{
    wchar_t m_szFile[MAX_PATH];  // src: GUESS (confidence: low)
    bool m_b208;
};
// src: GUESS (confidence: low)
class MainMenu_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x004d3cc0]
    void Open();

private:
    char m_ac000[0x10];
    Screen_006773a0 m_kScreen;  // +0x010, src: GUESS (confidence: low)
    Path_004b2050 m_kFile;      // +0x5a4, src: GUESS (confidence: low)
    bool m_b7bc;
};

void MainMenu_004d36f0::Open()
{
    g_pEngineOwner_0076c1c0->RestoreGameSetup();
    g_pEngineOwner_0076c1c0->m_pkInterface->SetVal(0);
    m_kScreen.Load(WideText_004d3cc0(27, L"Assets/UI/FrontEnd/FrontEnd"));
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_kScreen);
    g_pUI_004d3970->SetCursorType(0);
    ShowCursor(TRUE);
    if (g_pEngineOwner_0076c1c0->WasMenuShown() || g_bHideTouchHelp_00b4f5f2)
    {
        Label_004bb630* pkHelp = m_kScreen.FindLabel("MainMenu/TouchControlsMenu");
        if (pkHelp)
            pkHelp->SetHide(true);
    }
    g_pEngineOwner_0076c1c0->m_bMenuShown = true;
    if (!m_kFile.IsEmpty())
    {
        LoadMessage_004d3cc0* pkMessage = (LoadMessage_004d3cc0*)AllocTrace_004d3c00();
        pkMessage->m_b208 = m_b7bc;
        wcscpy_s(pkMessage->m_szFile, MAX_PATH, m_kFile.c_str());
        m_kFile.Reset();
    }
    g_pkAutomation_004d3cc0->SetState(2);
    GetMemTracker()->Mark("main-menu-begin");
    AllocTracea0_004d3c60();
}
