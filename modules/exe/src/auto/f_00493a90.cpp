// c5d-cflags: -/GL -/EHsc
// c5d-review: the four locks are declared volatile, as the function that starts the scene does.
// Takes the four locks of the scene's threads. It keeps trying, always in the same order, until it holds all of them.
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* piTarget, long iNew,
        long iOld);

// The locks: 1 while taken.
extern volatile long g_iLock_02895600;     // src: GUESS (confidence: low) [0x02895600]
extern volatile long g_netSpin_02896480;   // src: GUESS (confidence: low) [0x02896480]
extern volatile long g_iLock_02895100;     // src: GUESS (confidence: low) [0x02895100]
extern volatile long g_iLock_02894980;     // src: GUESS (confidence: low) [0x02894980]

// src: GUESS (confidence: low)
class EngineOwner_0076c1c0
{
public:
    // src: GUESS (confidence: low) [0x00493a90]
    void Lock_00493a90();
};

// src: GUESS (confidence: low) [0x00493a90]
void EngineOwner_0076c1c0::Lock_00493a90()
{
    int iTaken = 0;
    do
    {
        if (InterlockedCompareExchange(&g_iLock_02895600, 1, 0) == 0)
            iTaken |= 1;
        if (InterlockedCompareExchange(&g_netSpin_02896480, 1, 0) == 0)
            iTaken |= 2;
        if (InterlockedCompareExchange(&g_iLock_02895100, 1, 0) == 0)
            iTaken |= 4;
        if (InterlockedCompareExchange(&g_iLock_02894980, 1, 0) == 0)
            iTaken |= 8;
    } while (iTaken != 15);
}
