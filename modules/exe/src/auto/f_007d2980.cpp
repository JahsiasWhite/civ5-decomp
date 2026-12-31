// c5d-cflags: -/EHsc -/GL
// c5d-review: volatile is only in the declared type of a Windows interlocked function or of the counter it works on.
// Gives up one use of the net session; the last one asks for it to be closed.

// src: LIB
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* piValue);
// src: GUESS (confidence: low) [0x02c712d8]
extern long g_iNetRefs_007d2980;
// src: GUESS (confidence: low)
struct FCriticalSection
{
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushMessage69_0066ef50();
    char m_ac00[0x34];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d0820
{
    MessageQueue_005d9d50 m_kQueue;   // src: GUESS (confidence: low)
    FCriticalSection m_kLock;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d0820 g_akNetQueues_007d0820[];
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;

// src: GUESS (confidence: low) [0x007d2980]
void ReleaseNetRef_007d2980(int arg)
{
    InterlockedDecrement(&g_iNetRefs_007d2980);
    if (g_iNetRefs_007d2980 == 0)
    {
        g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage69_0066ef50();
        g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
    }
}
