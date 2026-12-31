// Notes a player's state and queues it.
// src: GUESS (confidence: low)
class Player_007d07e0
{
public:
    // src: GUESS (confidence: low) [0x007d2b90]
    void SetReady(bool bReady);
};
// src: GUESS (confidence: low) [0x007d1280]
Player_007d07e0* GetPlayer_007d07e0(int iPlayer);
// src: GUESS (confidence: low)
class Queue_007d07e0
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    void Push();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_007d07e0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_007d07e0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_007d07e0 g_akQueues_007d07e0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_007d07e0 g_akLocks_007d07e0[];
// src: GUESS (confidence: low)
struct Event_007d07e0
{
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007d07e0
{
public:
    // src: GUESS (confidence: low) [0x007d07e0]
    void OnEvent(int);
    // src: GUESS (confidence: low)
    int GetPlayer() const { return m_iPlayer; }
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Object_007d07e0::OnEvent(int)
{
    int iPlayer = GetPlayer();
    Player_007d07e0* pkPlayer = GetPlayer_007d07e0(iPlayer);
    pkPlayer->SetReady(true);
    g_akQueues_007d07e0[g_iCurrent_007d07e0].Push();
    g_akLocks_007d07e0[g_iCurrent_007d07e0].Leave();
}
