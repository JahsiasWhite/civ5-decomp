// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the scopes for the first and second system carry unused members (16 and 4 bytes) here; without them the stack frame
// is 20 bytes smaller than the original's. What the bytes are for isn't known.
// One frame of the unit viewer: with the viewer's own slot as the current one, shows the formation that was asked for (if any),
// moves everything on by the time that has passed, and draws the scene into the viewer's window.
#include <string.h>
#include "MessageHandlers.h"

// Makes a slot the current one for as long as it lives. The unused bytes are only seen in the stack frame.
// src: GUESS (confidence: low)
template <class T, T* pkHandlers, int iExtra> struct Scope_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_007ae230(int iSlot) : m_iPrevious(pkHandlers->m_iCurrent)
    {
        pkHandlers->m_iCurrent = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_007ae230() { pkHandlers->m_iCurrent = m_iPrevious; }
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_aiUnused[iExtra];  // src: GUESS (confidence: low)
};

// The properties of a formation.
// src: GUESS (confidence: low)
struct Entry_0075f080
{
    int m_ai[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody1c_007ad430
{
    char m_acName[0x20];           // src: GUESS (confidence: low)
    Entry_0075f080 m_kProperties;  // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007ad430]
    MessageBody1c_007ad430* PushMessage1c();
    char m_ac00[0x28];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_007d2800 g_msgQueues_007ae100[];

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
class Timer_007ada40
{
public:
    // src: GUESS (confidence: low)
    __forceinline float Read() const { const __int64 iStart = m_iStart; return (float)ReadTimer_00790a20(iStart); }
    __int64 m_iStart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Windows_0079ecf0
{
public:
    // src: GUESS (confidence: low) [0x00420860]
    bool IsOpen();
    // src: GUESS (confidence: low) [0x004206d0]
    void Close(int iWindow);
    // src: GUESS (confidence: low) [0x004207a0]
    void Remove(int iWindow);
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_0079ecf0* g_pkWindows_0079ecf0;
// src: GUESS (confidence: low) [0x00b48818]
extern int g_iNone_0079ecf0;

// src: GUESS (confidence: low)
class Units_00620340
{
public:
    // src: GUESS (confidence: low) [0x00620340]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Scene_005051a0
{
public:
    // src: GUESS (confidence: low) [0x005051a0]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class View_00506f90
{
public:
    // src: GUESS (confidence: low) [0x00506f90]
    void Update();
};
// src: GUESS (confidence: low)
class Units_00505240
{
public:
    // src: GUESS (confidence: low) [0x00505240]
    void DrawFailedDepth(int iView);
};
// src: GUESS (confidence: low)
class Units_005051f0
{
public:
    // src: GUESS (confidence: low) [0x005051f0]
    void Create(int iView);
};
// src: GUESS (confidence: low)
class Second_004bf980
{
public:
    // src: GUESS (confidence: low) [0x0064b410]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Panel_0059ce20
{
public:
    // src: GUESS (confidence: low) [0x0059ce20]
    void Update();
};
// src: GUESS (confidence: low)
class Panel_0059c8c0
{
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Owner_0059c8e0
{
public:
    // src: GUESS (confidence: low) [0x0059c8e0]
    void Forward_0059c8e0();
};
// src: GUESS (confidence: low)
class Owner_0059c8f0
{
public:
    // src: GUESS (confidence: low) [0x0059c8f0]
    void Forward_0059c8f0();
};
// src: GUESS (confidence: low)
class Panel_0059c900
{
public:
    // src: GUESS (confidence: low) [0x0059c900]
    void Show(int iMode);
};

// The three parts of the scene; what belongs to them is only known by the functions they are used with.
// src: GUESS (confidence: low)
struct Renderer_007ada40
{
    char m_ac000[0x5c4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Screen_007ada40
{
    char m_ac0000[0x143c0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handlers_007ada40
{
    char m_ac000[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Effects_007ada40
{
    char m_ac000[0x13c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// Each viewer's file has its own copy of this text.
// src: EXE [0x009a9d20]
extern const char g_szClear_009a9d20[];
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49, bool bFlag48,
                                unsigned int uiParam78);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Item_008334e0
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
class Textures_004d5880
{
public:
    // src: GUESS (confidence: low) [0x0082bb10]
    void Flush();
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004d5880* g_pkTextures_004d5880;

// src: GUESS (confidence: low)
class Scene_007aba00
{
public:
    // src: GUESS (confidence: low) [0x007aba00]
    void SetUpViews();
};

// src: GUESS (confidence: low)
class FormationLink_007ae100
{
public:
    // src: GUESS (confidence: low) [0x007ada40]
    void Update_007ada40();

private:
    // src: GUESS (confidence: low)
    __forceinline float Tick()
    {
        const float fNow = m_kTimer.Read();
        float fPassed = fNow;
        fPassed -= m_fLast;
        m_fLast = fNow;
        return fPassed;
    }
    // src: GUESS (confidence: low) [0x007ad9b0]
    void StopSystems();
    // src: GUESS (confidence: low) [0x007ad790]
    void SetUp(const char* szName);

    char m_ac00000[0x20];
    int m_iWindow;                       // +0x20, src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // +0x24, src: GUESS (confidence: low)
    char m_ac00028[0x10034];
    Renderer_007ada40 m_kRenderer;       // +0x1005c, src: GUESS (confidence: low)
    Screen_007ada40 m_kScreen;           // +0x10620, src: GUESS (confidence: low)
    Handlers_007ada40 m_kHandlers;       // +0x249e0, src: GUESS (confidence: low)
    Effects_007ada40 m_kEffects;         // +0x24af0, src: GUESS (confidence: low)
    char m_ac24c2c[0x24da8 - 0x24c2c];
    Timer_007ada40 m_kTimer;             // +0x24da8, src: GUESS (confidence: low)
    char m_ac24db0[8];
    float m_fLast;                       // +0x24db8, src: GUESS (confidence: low)
    float m_fTime;                       // +0x24dbc, src: GUESS (confidence: low)
    float m_fTimeScale;                  // +0x24dc0, src: GUESS (confidence: low)
    BatchVec4_008337a0 m_kBackground;    // +0x24dc4, src: GUESS (confidence: low)
    char m_ac24dd4[0x24dec - 0x24dd4];
    bool m_bWanted;                      // +0x24dec, src: GUESS (confidence: low)
    char m_acWanted[0x23];               // +0x24ded, src: GUESS (confidence: low)
    Entry_0075f080 m_kWanted;            // +0x24e10, src: GUESS (confidence: low)
    int m_iSlot;                         // +0x24e54, src: GUESS (confidence: low)
};

void FormationLink_007ae100::Update_007ada40()
{
    const int iSlot = m_iSlot;
    Scope_007ae230<MessageHandlers_01893980, &g_kMessageHandlers_01893980, 4> kFirst(iSlot);
    Scope_007ae230<MessageHandlers_02894a00, &g_kMessageHandlers_02894a00, 1> kSecond(iSlot);
    Scope_007ae230<MessageHandlers_02895780, &g_kMessageHandlers_02895780, 0> kThird(iSlot);
    if (m_bWanted)
    {
        MessageBody1c_007ad430* pkBody = g_msgQueues_007ae100[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage1c();
        strcpy_s(pkBody->m_acName, m_acWanted);
        pkBody->m_kProperties = m_kWanted;
        StopSystems();
        SetUp(m_acWanted);
        StopSystems();
        m_bWanted = false;
    }
    const float fStep = m_fTimeScale * Tick();
    m_fTime += fStep;
    Windows_0079ecf0* pkWindows = g_pkWindows_0079ecf0;
    if (m_iWindow != g_iNone_0079ecf0 && pkWindows->IsOpen())
    {
        ((Scene_007aba00*)this)->SetUpViews();
        ((Units_00620340&)m_kRenderer).Update(m_fTime);
        ((Scene_005051a0&)m_kScreen).Update(m_fTime);
        ((Second_004bf980&)m_kHandlers).Update(fStep);
        ((Panel_0059ce20&)m_kEffects).Update();
        ((Panel_0059c8c0&)m_kEffects).Update(fStep);
        ((Owner_0059c8e0&)m_kEffects).Forward_0059c8e0();
        m_pkQueue->BeginBatch(0, 8, 0, (void*)6, (void*)g_szClear_009a9d20, m_kBackground, 1.0f, false, false, 0);
        m_pkQueue->Commit();
        ((Item_008334e0*)m_pkQueue)->EnqueueAll();
        ((View_00506f90&)m_kScreen).Update();
        ((Owner_0059c8f0&)m_kEffects).Forward_0059c8f0();
        ((Units_00505240&)m_kScreen).DrawFailedDepth(0);
        ((Units_005051f0&)m_kScreen).Create(0);
        ((Panel_0059c900&)m_kEffects).Show(0);
        pkWindows->Close(m_iWindow);
        g_pkTextures_004d5880->Flush();
        pkWindows->Remove(m_iWindow);
        StopSystems();
    }
}
