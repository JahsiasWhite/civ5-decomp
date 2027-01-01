// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Small parts of the game view: its debug keys, its messages, constructors of the values it keeps, and the screens of
// two other states of the application.
#include <windows.h>
#include "FCriticalSection.h"

// ---- Constructors of values.

// src: GUESS (confidence: low)
struct Vector4_004bfaa0
{
    // src: GUESS (confidence: low) [0x004bfaa0]
    Vector4_004bfaa0();
    float m_af[4];  // src: GUESS (confidence: low)
};
Vector4_004bfaa0::Vector4_004bfaa0()
{
    m_af[0] = 0.0f;
    m_af[1] = 0.0f;
    m_af[2] = 0.0f;
    m_af[3] = 0.0f;
}

// src: GUESS (confidence: low)
struct Entry_005cd3e0
{
    // src: GUESS (confidence: low) [0x004c0100]
    Entry_005cd3e0(const Entry_005cd3e0& kOther);
    int m_i0;
    int m_i4;
    int m_i8;
};
Entry_005cd3e0::Entry_005cd3e0(const Entry_005cd3e0& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8)
{
}

// src: GUESS (confidence: low)
struct Entry_004c0630
{
    // src: GUESS (confidence: low) [0x004c0630]
    Entry_004c0630();
    int m_ai00[4];
    float m_af10[6];  // src: GUESS (confidence: low)
};
Entry_004c0630::Entry_004c0630()
{
    m_af10[0] = 0.0f;
    m_af10[1] = 0.0f;
    m_af10[2] = 0.0f;
    m_af10[3] = 0.0f;
    m_af10[4] = 0.0f;
    m_af10[5] = 0.0f;
}

// ---- The debug keys of the game view.

// src: GUESS (confidence: low) [0x00c16479]
extern bool g_bDense_0079dd50;
// src: GUESS (confidence: low) [0x02df6cfc]
extern bool g_bThreaded_00828a10;
// src: GUESS (confidence: low)
class Class_0071caf0
{
public:
    // src: GUESS (confidence: low) [0x0051b0b0]
    void Toggle();
};
// src: GUESS (confidence: low)
class Pool_005208d0 : public Class_0071caf0
{
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;

// src: GUESS (confidence: low)
class Engine_00667150
{
public:
    // src: GUESS (confidence: low) [0x004926f0]
    void SetValue(int iState);
    // src: GUESS (confidence: low) [0x00492c90]
    int GetValue(int iIndex) const;
};
// The controls of the UI.
// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    // src: SDK
    virtual void SetHide(bool bHide);
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac004[0x3c];
    unsigned int m_bLoaded : 1;  // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x550];
};
// The owner of the engine and of the window.
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 : public Engine_00667150
{
    char m_ac000[0xe8];
    Screen_006773a0 m_kScreen;  // +0x0e8, src: GUESS (confidence: low)
    char m_ac67c[0x91];
    bool m_b70d;
    char m_ac70e[0x22a];
    int m_iFlags;               // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class GameView_004cea00
{
public:
    // src: GUESS (confidence: low) [0x004bfe50]
    void OnView(int iUnused, int iChoice);
    // src: GUESS (confidence: low) [0x004c0070]
    void OnThreadedSubmit(int iUnused1, int iUnused2);

private:
    char m_ac000[0x1b4];
    unsigned int m_uiHidden;  // +0x1b4, src: GUESS (confidence: low)
};

// Switches one flag.
#define TOGGLE_FLAG(uiFlags, uiFlag) \
    if ((uiFlags) & (uiFlag)) \
        (uiFlags) &= ~(uiFlag); \
    else \
        (uiFlags) |= (uiFlag)

void GameView_004cea00::OnView(int, int iChoice)
{
    switch (iChoice)
    {
    case 1:
        TOGGLE_FLAG(m_uiHidden, 0x1);
        break;
    case 2:
        TOGGLE_FLAG(m_uiHidden, 0x2);
        break;
    case 3:
        TOGGLE_FLAG(m_uiHidden, 0x20);
        break;
    case 4:
        TOGGLE_FLAG(m_uiHidden, 0x40);
        break;
    case 5:
        TOGGLE_FLAG(m_uiHidden, 0x80);
        break;
    case 6:
        TOGGLE_FLAG(m_uiHidden, 0x1000);
        break;
    case 7:
        TOGGLE_FLAG(m_uiHidden, 0x4000);
        break;
    case 8:
        TOGGLE_FLAG(m_uiHidden, 0x4);
        break;
    case 9:
        g_bDense_0079dd50 = !g_bDense_0079dd50;
        break;
    case 10:
        g_kObject_00b9bb90.Toggle();
        break;
    case 11:
        TOGGLE_FLAG(m_uiHidden, 0x8000);
        break;
    case 12:
        g_pEngineOwner_0076c1c0->m_b70d = !g_pEngineOwner_0076c1c0->m_b70d;
        break;
    }
}

void GameView_004cea00::OnThreadedSubmit(int, int)
{
    g_bThreaded_00828a10 = !g_bThreaded_00828a10;
}

// The current of the water: two numbers in hundredths and a third one.
// src: GUESS (confidence: low)
class Current_00524600
{
public:
    // src: GUESS (confidence: low) [0x00524600]
    void Draw();
    char m_ac00[0x60];
    float m_af60[3];  // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00bc32bc]
extern Current_00524600 g_kCurrent_00bc32bc;
// src: EXE [0x004c00b0]
void Water_SetFlowParameters(int iA, int iB, int iC);
void Water_SetFlowParameters(int iA, int iB, int iC)
{
    g_kCurrent_00bc32bc.m_af60[0] = iA * 0.01f;
    g_kCurrent_00bc32bc.m_af60[1] = iB * 0.01f;
    g_kCurrent_00bc32bc.m_af60[2] = (float)iC;
    g_kCurrent_00bc32bc.Draw();
}

// ---- Messages.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e6f0]
    void Reset(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
struct Plot_004c0b90
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBase_004c0b90
{
    int m_i0;
};
// src: GUESS (confidence: low)
struct PlotMessage_004c0b90 : public MessageBase_004c0b90, public Plot_004c0b90
{
};
// src: GUESS (confidence: low)
class HandlerSet_004c9110 : public Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x004c0b90]
    void OnEvent_004c0b90(int iMessage);
};
void HandlerSet_004c9110::OnEvent_004c0b90(int iMessage)
{
    const Plot_004c0b90* pkPlot = (const PlotMessage_004c0b90*)iMessage;
    const Plot_004c0b90 kPlot = *pkPlot;
    Reset(HexVector_004c0190(kPlot.m_sX, kPlot.m_sY));
}

// src: GUESS (confidence: low)
struct Rect_004c0ec0
{
    // src: GUESS (confidence: low)
    Rect_004c0ec0(const Rect_004c0ec0& kOther)
        : m_fA(kOther.m_fA), m_fB(kOther.m_fB), m_fC(kOther.m_fC), m_fD(kOther.m_fD)
    {
    }
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_004c0ec0
{
public:
    // src: GUESS (confidence: low) [0x004c0ce0]
    void SetRect(Rect_004c0ec0 kRect);
    // src: GUESS (confidence: low) [0x004c0e40]
    void Finish();
};
// src: GUESS (confidence: low)
class HandlerSet_004c91d0
{
public:
    // src: GUESS (confidence: low) [0x004c0ec0]
    void OnEvent_004c0ec0(int iMessage);

private:
    char m_ac000[0x154];
    Panel_004c0ec0 m_kPanel;  // +0x154, src: GUESS (confidence: low)
};
void HandlerSet_004c91d0::OnEvent_004c0ec0(int iMessage)
{
    m_kPanel.SetRect(*(const Rect_004c0ec0*)iMessage);
    m_kPanel.Finish();
}

// The queues of messages to the renderer; the one with the current number is in use.
// src: GUESS (confidence: low)
struct MessageData_004ca190
{
    int m_iSerial;          // src: GUESS (confidence: low)
    int m_i4;
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bSet;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca190]
    MessageData_004ca190* PushMessage_004ca190();
    int m_ai00[0xd];
    FCriticalSection m_kLock;  // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[8];

// Tells the renderer which kind of view to show.
// src: GUESS (confidence: low) [0x004ce8b0]
void SetRenderKind_004ce8b0(int iKind);
void SetRenderKind_004ce8b0(int iKind)
{
    MessageData_004ca190* pkMessage = g_akQueues_004aed70[g_Idx_00583620].PushMessage_004ca190();
    pkMessage->m_bSet = true;
    unsigned char ucKind;
    switch (iKind)
    {
    case 0:
        ucKind = 2;
        break;
    case 1:
        ucKind = 0;
        break;
    case 2:
        ucKind = 1;
        break;
    default:
        ucKind = 0;
        break;
    }
    pkMessage->m_ucKind = ucKind;
    g_akQueues_004aed70[g_Idx_00583620].m_kLock.Leave();
}

// ---- The mode of the game view.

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
class UIManager_004d3970 : public GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004c55d0]
    void DrawScene_004c55d0(int iFrame);
    // src: GUESS (confidence: low) [0x004c50f0]
    void DrawStrategicView(int iFrame);
    // src: GUESS (confidence: low) [0x004c5930]
    void Draw(int iFrame);
    // src: GUESS (confidence: low) [0x004cfa40]
    bool OnMessage(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
    // src: GUESS (confidence: low) [0x004cbb70]
    bool OnMouse(UINT uiMessage, WPARAM wParam, LPARAM lParam);
    // src: GUESS (confidence: low) [0x004ced80]
    bool OnKey(UINT uiMessage, WPARAM wParam, LPARAM lParam);

private:
    char m_ac000[0x1b8];
    unsigned int m_uiKind : 4;  // +0x1b8, src: GUESS (confidence: low)
};
void Mode_004cf080::Draw(int iFrame)
{
    if (m_uiKind)
        DrawScene_004c55d0(iFrame);
    else
        DrawStrategicView(iFrame);
}
bool Mode_004cf080::OnMessage(HWND, UINT uiMessage, WPARAM wParam, LPARAM lParam)
{
    if (uiMessage >= WM_MOUSEFIRST && uiMessage <= WM_MOUSELAST)
        return OnMouse(uiMessage, wParam, lParam);
    if (uiMessage >= WM_KEYFIRST && uiMessage <= WM_KEYLAST)
        return OnKey(uiMessage, wParam, lParam);
    return false;
}

// ---- Two other states of the application.

// src: GUESS (confidence: low) [0x004d6440]
unsigned int GetNumberBase_004d6440();
// src: GUESS (confidence: low)
class Table_004d5850
{
public:
    // src: GUESS (confidence: low) [0x004d5810]
    void Leave(int iUnused);

private:
    char m_ac00[0x10];
    bool m_bDone;  // +0x10, src: GUESS (confidence: low)
};
void Table_004d5850::Leave(int)
{
    if (m_bDone)
    {
        const int iNext = g_pEngineOwner_0076c1c0->GetValue(GetNumberBase_004d6440() - 255);
        if (iNext)
            g_pEngineOwner_0076c1c0->SetValue(iNext);
        else
            g_pEngineOwner_0076c1c0->m_iFlags |= 1;
    }
}

// src: GUESS (confidence: low)
class Object_004d6100
{
public:
    // src: GUESS (confidence: low) [0x004d60a0]
    void Show_004d60a0();
    // src: GUESS (confidence: low) [0x004d60b0]
    void Hide_004d60b0();

private:
    char m_ac00[0x10];
    Screen_006773a0 m_kScreen;  // +0x10, src: GUESS (confidence: low)
};
void Object_004d6100::Show_004d60a0()
{
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_kScreen);
}
void Object_004d6100::Hide_004d60b0()
{
    g_pUI_004d3970->RemoveListener((Listener_00681a60*)&m_kScreen);
}
