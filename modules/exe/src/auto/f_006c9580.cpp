// c5d-cflags: -/EHsc
// c5d-review: volatile is only in the declared type of a Windows interlocked function or of the counter it works on.
// Runs one step of the game core away from the main thread: on the core's own thread (0x006c9580) or as a job
// (0x006cc140). A counter shows meanwhile that a step is on its way.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* plTarget, long lNew,
        long lOld);
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plTarget);

// src: GUESS (confidence: low) [0x007d12d0]
bool IsNonZero_02de044c();

// N unused functions of a virtual table after those of Base.
// src: GUESS (confidence: low)
template <int N, class Base>
class Slots_006c9580 : public Slots_006c9580<N - 1, Base>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused(Slots_006c9580*);
};
// src: GUESS (confidence: low)
template <class Base>
class Slots_006c9580<0, Base> : public Base
{
};
// The game with the function that runs a step after those that GameHandle_0042c640.h knows.
// src: GUESS (confidence: low)
class Game_006c9580 : public Slots_006c9580<25, GameObject_0042c640>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Update();
};
// src: GUESS (confidence: low)
__forceinline Game_006c9580* DetachGame_006c9580()
{
    return (Game_006c9580*)CreateHandle_0042c640().Detach();
}

// src: GUESS (confidence: low)
class Synch_00838f50
{
public:
    // src: GUESS (confidence: low) [0x004868f0]
    bool Wait(unsigned long ulTime);
};
// src: GUESS (confidence: low)
class Sem_00838f70
{
public:
    // src: GUESS (confidence: low) [0x00486910]
    void Release();
};
// src: GUESS (confidence: low)
class Worker_0082a250
{
public:
    // src: GUESS (confidence: low) [0x00477140]
    void RequestStop();
};

// src: GUESS (confidence: low)
class CoreWorker_006c9580
{
public:
    // src: GUESS (confidence: low) [0x006c9580]
    void Run();

    // src: GUESS (confidence: low)
    int m_ai00[15];
    // src: GUESS (confidence: low)
    void* m_hLock;  // +0x3c
    // src: GUESS (confidence: low)
    long m_lJobs;  // +0x40
};

void CoreWorker_006c9580::Run()
{
    ((Synch_00838f50*)&m_hLock)->Wait(0xffffffff);
    {
        ObjectRef_0042c640<Game_006c9580> kGame(DetachGame_006c9580());
        InterlockedCompareExchange(&m_lJobs, 1, 0);
        if (!IsNonZero_02de044c())
            kGame->Update();
        InterlockedDecrement(&m_lJobs);
    }
    ((Worker_0082a250*)this)->RequestStop();
    ((Sem_00838f70*)&m_hLock)->Release();
}

// src: GUESS (confidence: low)
class CoreJob_006cc140
{
public:
    // src: GUESS (confidence: low) [0x006cc140]
    void Run(int iThread);

    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    long m_lWaiting;  // +0x10
    // src: GUESS (confidence: low)
    int m_iThread;  // +0x14
};

