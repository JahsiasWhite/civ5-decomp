// Queues that the object is on.
// src: GUESS (confidence: low)
struct Entry_004bea30
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004bea30
{
public:
    // src: GUESS (confidence: low) [0x0049b390]
    Entry_004bea30* Push();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_004bea30
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_004bea30;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_004bea30 g_akQueues_004bea30[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_004bea30 g_akLocks_004bea30[];
// src: GUESS (confidence: low)
class Object_004bea30
{
public:
    // src: GUESS (confidence: low) [0x004bea30]
    void TurnOn(int, int);
private:
    char m_ac00[2921];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};

void Object_004bea30::TurnOn(int, int)
{
    m_bOn = true;
    g_akQueues_004bea30[g_iCurrent_004bea30].Push()->m_b04 = true;
    g_akLocks_004bea30[g_iCurrent_004bea30].Leave();
}
