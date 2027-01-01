// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Tells the event queue behind a unit how fast each of its items moves, and which of three speed steps that is.
#include <math.h>

// src: GUESS (confidence: low)
struct Host_0061b3a0;
// src: GUESS (confidence: low)
struct Handle_0061b3a0
{
    // src: GUESS (confidence: low)
    Handle_0061b3a0() {}
    // src: GUESS (confidence: low)
    Handle_0061b3a0(Host_0061b3a0* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    // src: GUESS (confidence: low)
    Handle_0061b3a0(const Handle_0061b3a0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061b3a0* GetHost() const { return m_pkHost; }
    Host_0061b3a0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061b3a0
{
    // src: GUESS (confidence: low)
    void Set(int i0, int i4, float f) { m_i00 = i0; m_i04 = i4; m_fValue = f; }
    // src: GUESS (confidence: low)
    Arguments_0061b3a0() : m_i00(-1), m_i04(-1), m_fValue(0.0f) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504350]
void Run_00504350();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061b3a0
{
    // src: GUESS (confidence: low)
    Target_0061b3a0(Host_0061b3a0* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0061b3a0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061b3a0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061b3a0 kHandle, const Arguments_0061b3a0& kArguments,
                                 const Target_0061b3a0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061b3a0
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061b3a0 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061b3a0(const Handle_0061b3a0& kHandle, const Arguments_0061b3a0& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061b3a0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_0061b3a0
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low), +0x14
    int m_ai18[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    Item_0061b3a0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];  // src: GUESS (confidence: low)
    Handle_0061b3a0 m_kHandle;  // src: GUESS (confidence: low), +0x2d0
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061b3a0]
    void SendSpeeds_0061b3a0(UnitState_00617d20* pkState);
};

void HandlerSet_00620b60::SendSpeeds_0061b3a0(UnitState_00617d20* pkState)
{
    Arguments_0061b3a0 kArguments;
    const unsigned int uiItems = pkState->m_uiItems;
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        const float fSpeed = pkState->m_pkItems[i].m_fSpeed;
        kArguments.m_i00 = 1;
        kArguments.m_i04 = i;
        kArguments.m_fValue = fabs(fSpeed);
        Send_0061b3a0(pkState->m_kHandle, kArguments, Run_00504350);
        const float fStep = fSpeed + 0.995f;
        if (fStep < 0.995f)
        {
            kArguments.Set(2, i, 0.0f);
            Send_0061b3a0(pkState->m_kHandle, kArguments, Run_00504350);
        }
        else if (fStep < 1.005f)
        {
            kArguments.Set(2, i, 1.0f);
            Send_0061b3a0(pkState->m_kHandle, kArguments, Run_00504350);
        }
        else
        {
            kArguments.Set(2, i, 2.0f);
            Send_0061b3a0(pkState->m_kHandle, kArguments, Run_00504350);
        }
    }
}
