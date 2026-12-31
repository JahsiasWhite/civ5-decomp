// Queues two values and leaves the lock.
// src: GUESS (confidence: low)
struct Entry_006711b0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_006711b0
{
public:
    // src: GUESS (confidence: low) [0x0066f000]
    Entry_006711b0* Push();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_006711b0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_006711b0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_006711b0 g_akQueues_006711b0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_006711b0 g_akLocks_006711b0[];
// src: GUESS (confidence: low)
class Object_006711b0
{
public:
    // src: GUESS (confidence: low) [0x006711b0]
    void Push(int iFirst, int iSecond);
};

void Object_006711b0::Push(int iFirst, int iSecond)
{
    Entry_006711b0* pkEntry = g_akQueues_006711b0[g_iCurrent_006711b0].Push();
    pkEntry->m_i04 = iFirst;
    pkEntry->m_i08 = iSecond;
    g_akLocks_006711b0[g_iCurrent_006711b0].Leave();
}
