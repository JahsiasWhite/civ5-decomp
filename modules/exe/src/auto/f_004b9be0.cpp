// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// What the viewers of single leaders and models do in each frame, and how the game view is left.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include "FCriticalSection.h"

// The engine's text class, as far as it is used here.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct TextHeader_004b9fd0
{
    int m_iSize;        // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sLocked;    // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_004b9fd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004b9fd0() : m_szText((char*)GetInitData() + sizeof(TextHeader_004b9fd0)) {}
    // src: GUESS (confidence: low)
    __forceinline Text_004b9fd0(const Text_004b9fd0& kOther)
        : m_szText((char*)GetInitData() + sizeof(TextHeader_004b9fd0))
    {
        Assign(kOther.GetLength(), kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004b9fd0()
    {
        TextHeader_004b9fd0* pkHeader = GetHeader();
        if (pkHeader && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        GetInitData();
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(const Text_004b9fd0& kOther)
    {
        Insert(GetLength(), kOther.GetLength(), kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    int GetLength() const { return GetHeader()->m_iLength; }
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cOld, char cNew);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);

    char* m_szText;  // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: low)
    TextHeader_004b9fd0* GetHeader() const { return (TextHeader_004b9fd0*)m_szText - 1; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static TextHeader_004b9fd0* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// The time since a start.
// src: GUESS (confidence: low)
struct Timer_004b9be0
{
    // src: GUESS (confidence: low)
    __forceinline void Restart()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline double GetSeconds() const
    {
        const LARGE_INTEGER kStart = m_kStart;
        return ReadTimer_00790a20(kStart.QuadPart);
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    class Label_004bb630* FindLabel(const char* szName);
};

// The leaders' scene.
// src: GUESS (confidence: low)
class Owner_005893b0
{
public:
    // src: GUESS (confidence: low) [0x005893b0]
    void Set(int iFrame);
};
// src: GUESS (confidence: low)
class View_004bae40 : public Owner_005893b0
{
public:
    // src: GUESS (confidence: low) [0x00589370]
    void Draw(void* pvFrame, bool bAll);
};
// src: GUESS (confidence: low)
class View_004ba610 : public View_004bae40
{
public:
    // src: GUESS (confidence: low) [0x005897f0]
    void Update_005897f0(float fSeconds, int iUnused);
};
// src: GUESS (confidence: low)
class View_00589920;
// src: GUESS (confidence: low)
class Scene_00589920 : public View_004ba610
{
public:
    // src: GUESS (confidence: low) [0x00589920]
    void SetUpView(View_00589920* pkView);
};
// src: GUESS (confidence: low)
class Leaders_004ba590 : public Scene_00589920
{
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
// src: GUESS (confidence: low) [0x00590a60]
float Calc_006a7420();

// ---- The viewer of single models, which can also measure the speed of a list of scenes.

// src: GUESS (confidence: low)
class ModelViewer_004b9be0
{
public:
    // src: GUESS (confidence: low) [0x004b9be0]
    void DrawFrame(int iFrame);
    // src: GUESS (confidence: low) [0x004b9fd0]
    void AddText(const Text_004b9fd0& kText);

private:
    char m_ac000[0x14];
    int m_iLoaded;                 // +0x014, src: GUESS (confidence: low)
    Label_006be5d0 m_kLabel;       // +0x018, src: GUESS (confidence: low)
    char m_ac019[0x163];
    Text_004b9fd0 m_kLog;          // +0x17c, src: GUESS (confidence: low)
    char m_ac180[0x10];
    Timer_004b9be0 m_kTimer;       // +0x190, src: GUESS (confidence: low)
    int m_i1a0;
    float m_fTotal;                // +0x1a4, src: GUESS (confidence: low)
    bool m_bHideText;              // +0x1a8, src: GUESS (confidence: low)
    bool m_bSimple;                // +0x1a9, src: GUESS (confidence: low)
    char m_ac1aa[0xa];
    const char** m_pszScenes;      // +0x1b4, src: GUESS (confidence: low)
    char m_ac1b8[0x220];
    unsigned int m_uiScene;        // +0x3d8, src: GUESS (confidence: low)
    unsigned int m_uiScenes;       // +0x3dc, src: GUESS (confidence: low)
    unsigned int m_uiFrames;       // +0x3e0, src: GUESS (confidence: low)
    unsigned int m_uiFrame;        // +0x3e4, src: GUESS (confidence: low)
};

void ModelViewer_004b9be0::DrawFrame(int iFrame)
{
    if (!m_iLoaded)
        return;
    if (!m_bHideText)
    {
        char szText[1000];
        if (m_uiFrame > 30)
        {
            const double dSeconds = m_kTimer.GetSeconds();
            sprintf(szText, "BENCHMARKING:  Scene %u of %u (%s).  Frame %u of %u.  Incremental FPS: %.2f",
                    m_uiScene + 1,
                    m_uiScenes, m_pszScenes[m_uiScene], m_uiFrame + 1, m_uiFrames,
                    (float)(m_uiFrame - 30) / dSeconds);
        }
        else
            sprintf(szText, "BENCHMARKING:  Scene %u of %u (%s).  Frame %u of %u.", m_uiScene + 1, m_uiScenes,
                    m_pszScenes[m_uiScene], m_uiFrame + 1, m_uiFrames);
        m_kLabel.SetText(szText);
    }
    if (m_bSimple)
        g_kLeaders_004ba590.Set(iFrame);
    else
        g_kLeaders_004ba590.Draw((void*)iFrame, true);
    m_fTotal += Calc_006a7420();
    ++m_uiFrame;
    if (m_uiFrame == 30)
        m_kTimer.Restart();
}

void ModelViewer_004b9be0::AddText(const Text_004b9fd0& kText)
{
    Text_004b9fd0 kCopy(kText);
    kCopy.Replace('\n', '#');
    m_kLog.Append(kCopy);
}

// ---- The talk with another leader.

// src: GUESS (confidence: low) [0x007d28e0]
void SetNetLock_007d28e0(bool bLock, bool bOther);
// src: GUESS (confidence: low)
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();
};
// src: GUESS (confidence: low) [0x01893980]
extern EventQueue_004958b0 g_kEvents_004bafd0;
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    char m_ac000[0x84c];
};
// src: GUESS (confidence: low)
class Owner_0059c990
{
public:
    // src: GUESS (confidence: low) [0x0059c990]
    void Forward_0059c990(int iView);
};
// src: GUESS (confidence: low)
class Panel_0059ce20 : public Owner_0059c990
{
public:
    // src: GUESS (confidence: low) [0x0059ce20]
    void Update();
};
// src: GUESS (confidence: low)
class Panel_0059c8c0 : public Panel_0059ce20
{
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fSeconds);
};
// src: GUESS (confidence: low)
class Owner_0059c8e0 : public Panel_0059c8c0
{
public:
    // src: GUESS (confidence: low) [0x0059c8e0]
    void Forward_0059c8e0();
};
// src: GUESS (confidence: low)
class System_0059e070 : public Owner_0059c8e0
{
};
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low)
class Second_004bf980
{
public:
    // src: GUESS (confidence: low) [0x0064b410]
    void Update(float fSeconds);
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern Second_004bf980 g_kSecond_004bafd0;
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
// src: GUESS (confidence: low) [0x00c2e50c]
extern int g_iLeaderScene_00c2e50c;

// src: GUESS (confidence: low)
class LeaderTalk_004bafd0
{
public:
    // src: GUESS (confidence: low) [0x004bafd0]
    void Update(float fSeconds);

private:
    bool HasLeaders() const { return m_bLeaders; }  // src: GUESS (confidence: low)
    bool HasEffects() const { return m_bEffects; }  // src: GUESS (confidence: low)

    char m_ac000[0x5a4];
    Label_006be5d0 m_kLabel;        // +0x5a4, src: GUESS (confidence: low)
    char m_ac5a5[0x173];
    unsigned int m_ui718 : 9;
    unsigned int m_bLeaders : 1;    // +0x718, src: GUESS (confidence: low)
    unsigned int m_ui718b : 2;
    unsigned int m_bEffects : 1;    // src: GUESS (confidence: low)
    int m_i71c;
    bool m_bShowText;               // +0x720, src: GUESS (confidence: low)
};

void LeaderTalk_004bafd0::Update(float fSeconds)
{
    SetNetLock_007d28e0(false, false);
    if (m_bShowText)
    {
        if (!HasLeaders())
            m_kLabel.SetText("Leaderheads are disabled!");
        else if (!g_iLeaderScene_00c2e50c)
            m_kLabel.SetText("THERE IS NO SCENE LOADED FOR THIS LEADER!!");
    }
    if (HasLeaders())
    {
        g_kLeaders_004ba590.Update_005897f0(fSeconds, 1);
        g_kEvents_004bafd0.Process();
        if (HasEffects())
        {
            Der_004b9d30 kView;
            g_kLeaders_004ba590.SetUpView((View_00589920*)&kView);
            g_kObject_00c2e918.Forward_0059c990((int)&kView);
            g_kSecond_004bafd0.Update(fSeconds);
            ((Panel_0059ce20&)g_kObject_00c2e918).Update();
            ((Panel_0059c8c0&)g_kObject_00c2e918).Update(fSeconds);
            g_kObject_00c2e918.Forward_0059c8e0();
        }
    }
    g_unk_05f54f38->Update();
    const float fSoundSeconds = (float)g_unk_05f54f38->m_dSeconds;
    rand();
    g_pkSource_004f20d0->Update(fSoundSeconds);
    rand();
    if (g_pkDevice_004d38e0)
        g_pkDevice_004d38e0->Update(0.0f, true);
}
