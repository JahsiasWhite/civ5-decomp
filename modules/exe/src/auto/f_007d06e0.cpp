// c5d-cflags: -/EHsc
// Two network messages about a player: each changes the player's state and puts a message into the current queue.
// src: GUESS (confidence: low)
class NetPlayerState_007d2ad0
{
public:
    // src: GUESS (confidence: low) [0x007d2ad0]
    void SetReady(bool bReady);
};
// src: GUESS (confidence: low)
class NetPlayerState_007d2b90
{
public:
    // src: GUESS (confidence: low) [0x007d2b90]
    void Reset(bool bUnknown);
};
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);

// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();

    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    char m_ac00[0x34];         // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_007d0720
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushStart();
};
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];  // src: GUESS (confidence: low) [0x02896388]
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;  // src: GUESS (confidence: low) [0x02895780]

// src: GUESS (confidence: low)
class NetPlayerMessage_007d06e0
{
public:
    // src: GUESS (confidence: low) [0x007d06e0]
    void ExecuteReady(int iUnknown);
    // src: GUESS (confidence: low) [0x007d07e0]
    void ExecuteReset(int iUnknown);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iPlayer;      // +0x30, src: GUESS (confidence: low)
};

void NetPlayerMessage_007d06e0::ExecuteReady(int iUnknown)
{
    int iPlayer = m_iPlayer;
    NetPlayerState_007d2ad0* pkPlayer = (NetPlayerState_007d2ad0*)GetItem_00492890(iPlayer);
    pkPlayer->SetReady(true);
    ((Queue_007d0720*)&g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent])->PushStart();
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}

void NetPlayerMessage_007d06e0::ExecuteReset(int iUnknown)
{
    int iPlayer = m_iPlayer;
    NetPlayerState_007d2b90* pkPlayer = (NetPlayerState_007d2b90*)GetItem_00492890(iPlayer);
    pkPlayer->Reset(true);
    ((Queue_007d0720*)&g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent])->PushStart();
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
