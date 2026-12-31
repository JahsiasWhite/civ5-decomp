// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come early
// Takes a message that a unit was destroyed in combat: starts all the effects for that there. While events are held
// back it queues itself.

#include <hash_map>

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Call_0064b910
{
    HandlerSet_0064c000* m_pkObject;  // src: GUESS (confidence: low)
    void (HandlerSet_0064c000::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
class Commands_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0* pkFirst, const Block_005e20b0* pkSecond, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: EXE [0x0096ab9c]
extern const char g_szUnitDestroyedInCombat_0096ab9c[];
// src: GUESS (confidence: low)
struct Host_0064b910;
// src: GUESS (confidence: low)
struct Handle_0064b910
{
    Handle_0064b910() {}
    Handle_0064b910(Host_0064b910* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0064b910(const Handle_0064b910& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0064b910* GetHost() const { return m_pkHost; }
    Host_0064b910* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0064b910
{
    // src: GUESS (confidence: high) [0x0059fad0]
    Arguments_0064b910();
    int m_aiMatrix[16];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059c9f0]
void Run_0059c9f0();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0064b910
{
    Target_0064b910(Host_0064b910* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0064b910* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064b910
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_0064b910 kHandle, const Arguments_0064b910& kArguments,
                                 const Target_0064b910& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0064b910
{
    int m_i00;
    Queue_0064b910 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064aaa0;
// src: GUESS (confidence: low)
class Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064aaa0]
    void GetMatrix(const int* piPoint, Matrix_0064aaa0* pkMatrix) const;
};
// The effects of one kind; the shared copy of the look-up only knows its first number.
// src: GUESS (confidence: low)
struct Effects_0064b910
{
    int m_aiEffects[10];  // src: GUESS (confidence: low)
    unsigned int m_uiEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064b910
{
    Node_0064b910* m_pkNext;  // src: GUESS (confidence: low)
    Node_0064b910* m_pkPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    Effects_0064b910 m_kEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064b910
{
    int m_ai00[3];
    int m_aiPoint[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000 : public Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064b910]
    void OnEvent_0064b910(int iArg);
private:
    char m_ac00[0x88];
    Commands_005e20b0 m_kHeld;  // +0x88, src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // +0x98, src: GUESS (confidence: low)
    Host_0064b910* m_pkHost;  // +0x9c, src: GUESS (confidence: low)
    stdext::hash_map<unsigned int, HashVal_005a2210> m_kEffects;  // +0xa0, src: GUESS (confidence: low)
};

void HandlerSet_0064c000::OnEvent_0064b910(int iArg)
{
    if (m_bHold)
    {
        Call_0064b910 kCall;
        kCall.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b910;
        kCall.m_pkObject = this;
        m_kHeld.Add((const Block_005e20b0*)iArg, (const Block_005e20b0*)&kCall, 0);
    }
    else
    {
        static const unsigned int s_uiKind = StringCrc_00481440(g_szUnitDestroyedInCombat_0096ab9c);
        const Node_0064b910* pkNode = (const Node_0064b910*)m_kEffects.find(s_uiKind)._Mynode();
        if (pkNode != (const Node_0064b910*)m_kEffects.end()._Mynode())
        {
            const Effects_0064b910& kEffects = pkNode->m_kEffects;
            const Message_0064b910* pkMessage = (const Message_0064b910*)iArg;
            Host_0064b910* pkHost = m_pkHost;
            Arguments_0064b910 kArguments;
            GetMatrix(pkMessage->m_aiPoint, (Matrix_0064aaa0*)kArguments.m_aiMatrix);
            kArguments.m_fScale = 1.0f;
            for (unsigned int i = 0; i < kEffects.m_uiEffects; ++i)
            {
                kArguments.m_iEffect = kEffects.m_aiEffects[i];
                if (pkHost->m_bOpen)
                    pkHost->m_kQueue.Add(Handle_0064b910(pkHost, -1), kArguments, Target_0064b910(pkHost,
                            Run_0059c9f0), 0, 0);
            }
        }
    }
}
