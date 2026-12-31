// Queues two values and leaves the lock.
// src: GUESS (confidence: low)
struct Entry_00672cf0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00672cf0
{
public:
    // src: GUESS (confidence: low) [0x0066f570]
    Entry_00672cf0* Push();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00672cf0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00672cf0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00672cf0 g_akQueues_00672cf0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_00672cf0 g_akLocks_00672cf0[];
// src: GUESS (confidence: low)
class Object_00672cf0
{
public:
    // src: GUESS (confidence: low) [0x00672cf0]
    void Push(int iFirst, int iSecond);
};

void Object_00672cf0::Push(int iFirst, int iSecond)
{
    Entry_00672cf0* pkEntry = g_akQueues_00672cf0[g_iCurrent_00672cf0].Push();
    pkEntry->m_i04 = iFirst;
    pkEntry->m_i08 = iSecond;
    g_akLocks_00672cf0[g_iCurrent_00672cf0].Leave();
}
