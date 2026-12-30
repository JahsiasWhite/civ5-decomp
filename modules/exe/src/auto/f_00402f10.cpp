// c5d-cflags: -/EHsc -/GL
// Passes a call with two arguments on to this thread's TBB scheduler; makes the scheduler first when the thread has none.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0
{
public:
    // src: GUESS (confidence: low) [0x00403da0]
    void Run_00403da0(void* pFirst, void* pSecond);
};
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);

// src: GUESS (confidence: low) [0x00402f10]
void __stdcall Run_00402f10(void* pFirst, void* pSecond)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    Scheduler_005f01ce0* pScheduler = (Scheduler_005f01ce0*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (!pScheduler)
        pScheduler = InitScheduler_004030c0(-1, 1);
    pScheduler->Run_00403da0(pFirst, pSecond);
}
