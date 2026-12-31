// c5d-cflags: -/EHsc +/GS-
// Starts the worker threads: makes the main thread's tbb::task_scheduler_init, then registers the
// observer that counts the threads as they come in.
#include "FSmallObjectAllocator.h"

// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);
// src: GUESS (confidence: low) [0x00405330]
void __stdcall Unregister_00468e40(void* pObject, int iFlags);

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
inline void* FireMalloc_00469010(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// src: LIB (TBB task_scheduler_init)
class task_scheduler_init_00469010
{
public:
    // src: GUESS (confidence: low)
    static void* operator new(size_t uiSize) { return FireMalloc_00469010(uiSize); }
    // src: LIB
    static const int deferred = -2;
    // src: LIB
    task_scheduler_init_00469010(int number_of_threads) : my_scheduler(0)
    {
        if (number_of_threads != deferred)
            my_scheduler = InitScheduler_004030c0(number_of_threads, 0);
    }

private:
    // src: LIB
    Scheduler_005f01ce0* my_scheduler;
};

// src: GUESS (confidence: medium) [0x060274ec]
extern task_scheduler_init_00469010* g_pkSchedulerInit_060274ec;
// The observer whose OnEntry is at 0x00468df0.
// src: GUESS (confidence: medium) [0x00b48840]
extern char g_kThreadCounter_00b48840[];
// src: GUESS (confidence: medium) [0x060277f4]
extern unsigned int g_uiThreads_060277f4;

// The stack size is never read.
// src: GUESS (confidence: low) [0x00469010]
void StartWorkers_00469010(unsigned int uiThreads, unsigned int uiStackSize)
{
    g_pkSchedulerInit_060274ec = new task_scheduler_init_00469010(uiThreads);
    Unregister_00468e40(g_kThreadCounter_00b48840, 1);
    g_uiThreads_060277f4 = uiThreads;
}
