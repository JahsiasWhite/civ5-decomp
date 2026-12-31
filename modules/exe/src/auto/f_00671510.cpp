// Queues a value and leaves the lock.
// src: GUESS (confidence: low)
struct Entry_00671510
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00671510
{
public:
    // src: GUESS (confidence: low) [0x005d91a0]
    Entry_00671510* Push();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00671510
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00671510;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00671510 g_akQueues_00671510[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_00671510 g_akLocks_00671510[];
// src: GUESS (confidence: low)
class Object_00671510
{
public:
    // src: GUESS (confidence: low) [0x00671510]
    void Push(int iValue);
};

void Object_00671510::Push(int iValue)
{
    g_akQueues_00671510[g_iCurrent_00671510].Push()->m_i04 = iValue;
    g_akLocks_00671510[g_iCurrent_00671510].Leave();
}
