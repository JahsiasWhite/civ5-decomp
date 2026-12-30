// c5d-cflags: -/EHsc
// The task that this thread's TBB scheduler is at; makes the scheduler first when the thread has none.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0
{
public:
    char m_ac000[0x128];  // src: GUESS (confidence: low)
    void* m_pTask;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);

// src: GUESS (confidence: low)
__forceinline Scheduler_005f01ce0* GetScheduler_00404f40()
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    Scheduler_005f01ce0* pScheduler = (Scheduler_005f01ce0*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (!pScheduler)
        pScheduler = InitScheduler_004030c0(-1, 1);
    return pScheduler;
}

// src: GUESS (confidence: low) [0x00404f40]
void* GetTask_00404f40()
{
    return GetScheduler_00404f40()->m_pTask;
}
