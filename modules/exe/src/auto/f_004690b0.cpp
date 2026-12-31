// c5d-cflags: -/EHsc
// Stops the worker threads: deletes the main thread's tbb::task_scheduler_init, which ends its scheduler.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' operator delete: small blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_004690b0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: LIB [0x00404900]
    void cleanup_master_00404900();
    // src: LIB
    void terminate_scheduler()
    {
        if (!--ref_count)
            cleanup_master_00404900();
    }

private:
    // src: GUESS (confidence: low)
    char m_pad000[0x130];
    // The task_scheduler_init objects that use this scheduler.
    // src: LIB
    long ref_count;                     // +0x130
};

// src: LIB (TBB task_scheduler_init)
class task_scheduler_init_00469010
{
public:
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_004690b0(p); }
    // src: LIB
    ~task_scheduler_init_00469010()
    {
        if (my_scheduler)
            terminate();
    }
    // src: LIB
    void terminate()
    {
        Scheduler_005f01ce0* s = my_scheduler;
        my_scheduler = 0;
        s->terminate_scheduler();
    }

private:
    // src: LIB
    Scheduler_005f01ce0* my_scheduler;
};

// src: GUESS (confidence: medium) [0x060274ec]
extern task_scheduler_init_00469010* g_pkSchedulerInit_060274ec;
// src: GUESS (confidence: medium) [0x060277f4]
extern unsigned int g_uiThreads_060277f4;

// src: GUESS (confidence: low) [0x004690b0]
void CloseJobs_004690b0()
{
    delete g_pkSchedulerInit_060274ec;
    g_pkSchedulerInit_060274ec = 0;
    g_uiThreads_060277f4 = 0;
}
