// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// One frame of a viewer: with the viewer's own slot as the current one, moves its clock on, clears its window to grey and sees to
// the messages that have come in.
#include "MessageHandlers.h"

// Makes a slot the current one for as long as it lives.
// src: GUESS (confidence: low)
template <class T, T* pkHandlers> struct Scope_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_007ae230(int iSlot) : m_iPrevious(pkHandlers->m_iCurrent)
    {
        pkHandlers->m_iCurrent = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_007ae230() { pkHandlers->m_iCurrent = m_iPrevious; }
    int m_iPrevious;  // src: GUESS (confidence: low)
};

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
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// Each viewer's file has its own copy of this text.
// src: EXE [0x009a98f8]
extern const char g_szClear_009a98f8[];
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
struct Session_00498220
{
    char m_ac000[0x2b0];
    int m_iFlags;  // +0x2b0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896500]
extern Session_00498220* g_pkSessionB_00498220;
// src: GUESS (confidence: low) [0x02895180]
extern Session_00498220* g_pkSessionC_00498220;
// src: GUESS (confidence: low)
class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();
};
// src: GUESS (confidence: low)
class SystemB_007ad9b0
{
public:
    // src: GUESS (confidence: low) [0x0049c3c0]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049c4b0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049c5c0]
    void Stop();
};
// src: GUESS (confidence: low)
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();
};
// src: GUESS (confidence: low)
class Scene_007aa0a0
{
public:
    // src: GUESS (confidence: low) [0x007aa0a0]
    void SetUpViews();
};
// src: GUESS (confidence: low)
class View_007aa6f0
{
public:
    // src: GUESS (confidence: low) [0x007aa860]
    void Update_007aa860();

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
    // src: GUESS (confidence: low)
    __forceinline void StopSystems()
    {
        if (g_pkSessionB_00498220 != 0 && (g_pkSessionB_00498220->m_iFlags & 2))
        {
            if (g_pkSessionB_00498220->m_iFlags & 1)
                ((System_0079e860&)g_kMessageHandlers_02895780).StopHost();
            else
                ((System_0079e860&)g_kMessageHandlers_02895780).StopClient();
        }
        else
            ((System_0079e860&)g_kMessageHandlers_02895780).Stop();
        if (g_pkSessionC_00498220 != 0 && (g_pkSessionC_00498220->m_iFlags & 2))
        {
            if (g_pkSessionC_00498220->m_iFlags & 1)
                ((SystemB_007ad9b0&)g_kMessageHandlers_02894a00).StopHost();
            else
                ((SystemB_007ad9b0&)g_kMessageHandlers_02894a00).StopClient();
        }
        else
            ((SystemB_007ad9b0&)g_kMessageHandlers_02894a00).Stop();
        ((EventQueue_004958b0&)g_kMessageHandlers_01893980).Process();
    }

    char m_ac000[0x1c];
    int m_iWindow;                       // +0x1c, src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // +0x20, src: GUESS (confidence: low)
    char m_ac024[0x1a0 - 0x24];
    Timer_007ada40 m_kTimer;             // +0x1a0, src: GUESS (confidence: low)
    char m_ac1a8[8];
    float m_fLast;                       // +0x1b0, src: GUESS (confidence: low)
    float m_fTime;                       // +0x1b4, src: GUESS (confidence: low)
    float m_fTimeScale;                  // +0x1b8, src: GUESS (confidence: low)
    int m_iSlot;                         // +0x1bc, src: GUESS (confidence: low)
};

void View_007aa6f0::Update_007aa860()
{
    const int iSlot = m_iSlot;
    Scope_007ae230<MessageHandlers_01893980, &g_kMessageHandlers_01893980> kFirst(iSlot);
    Scope_007ae230<MessageHandlers_02894a00, &g_kMessageHandlers_02894a00> kSecond(iSlot);
    Scope_007ae230<MessageHandlers_02895780, &g_kMessageHandlers_02895780> kThird(iSlot);
    const float fStep = m_fTimeScale * Tick();
    m_fTime += fStep;
    Windows_0079ecf0* pkWindows = g_pkWindows_0079ecf0;
    if (m_iWindow != g_iNone_0079ecf0 && pkWindows->IsOpen())
    {
        ((Scene_007aa0a0*)this)->SetUpViews();
        m_pkQueue->BeginBatch(0, 8, 0, (void*)6, (void*)g_szClear_009a98f8, BatchVec4_008337a0(0.5f, 0.5f, 0.5f,
                0.0f), 1.0f,
                              false, false, 0);
        m_pkQueue->Commit();
        ((Item_008334e0*)m_pkQueue)->EnqueueAll();
        pkWindows->Close(m_iWindow);
        g_pkTextures_004d5880->Flush();
        pkWindows->Remove(m_iWindow);
        StopSystems();
    }
}
