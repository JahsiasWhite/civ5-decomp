// c5d-cflags: -/EHsc -/GL
// Sends the numbers that wait in the interface's eighty places to the graphics, one message each, and empties the
// places.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_006d1290
{
    // src: GUESS (confidence: low)
    MessageRecord_006d1290(int iValue, int iPlace) : m_lSerial(0), m_iValue(iValue), m_iPlace(iPlace) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iValue;    // src: GUESS (confidence: low)
    int m_iPlace;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d1290]
    MessageRecord_006d1290* PushMessage30_006d1290(const MessageRecord_006d1290& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
class Interface_006da380
{
public:
    // src: GUESS (confidence: low) [0x006da380]
    void SendWaiting();
    char m_ac00[0x40];    // src: GUESS (confidence: low)
    int m_aiWaiting[80];  // src: GUESS (confidence: low)
};

void Interface_006da380::SendWaiting()
{
    for (unsigned int i = 0; i < 80; ++i)
    {
        if (m_aiWaiting[i] != -1)
        {
            MessageRecord_006d1290 kRecord(m_aiWaiting[i], i);
            g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage30_006d1290(kRecord, 0);
            g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
            m_aiWaiting[i] = -1;
        }
    }
}
