// Each puts a message without data into the current handler's queue, whose lock the push has taken.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushMessage69_0066ef50();
    // src: GUESS (confidence: low) [0x0066f160]
    long* PushMessage7c_0066f160();
    // src: GUESS (confidence: low) [0x0066f210]
    long* PushMessage7e_0066f210();
    // src: GUESS (confidence: low) [0x0066f2c0]
    long* PushMessage7d_0066f2c0();
    // src: GUESS (confidence: low) [0x0066f370]
    long* PushMessage7f_0066f370();
    // src: GUESS (confidence: low) [0x006cde40]
    long* PushMessage9d_006cde40();
    // src: GUESS (confidence: low) [0x006cdfa0]
    long* PushMessage5e_006cdfa0();
    // src: GUESS (confidence: low) [0x006ce050]
    long* PushMessage5f_006ce050();

    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d0820
{
    MessageQueue_005d9d50 m_kQueue;  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;        // src: GUESS (confidence: low)
};
extern NetQueueSlot_007d0820 g_akNetQueues_007d0820[];  // src: GUESS (confidence: low) [0x02896388]

// src: GUESS (confidence: low) [0x00671180]
void PostMessage69_00671180()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage69_0066ef50();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x00671340]
void PostMessage7c_00671340()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage7c_0066f160();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x00671370]
void PostMessage7e_00671370()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage7e_0066f210();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x006713a0]
void PostMessage7d_006713a0()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage7d_0066f2c0();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x006713d0]
void PostMessage7f_006713d0()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage7f_0066f370();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x006d1a50]
void PostMessage9d_006d1a50()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage9d_006cde40();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x006d1af0]
void PostMessage5e_006d1af0()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage5e_006cdfa0();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
// src: GUESS (confidence: low) [0x006d1b20]
void PostMessage5f_006d1b20()
{
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage5f_006ce050();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
