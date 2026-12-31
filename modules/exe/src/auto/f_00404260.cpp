// tbb::internal::GenericScheduler::strip_proxy: takes the task out of a proxy found in the pool. If
// the thread it was mailed to has already taken it, frees the proxy and gives back null.
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#include "tbb/GenericScheduler.h"

// src: LIB [0x00402f90]
void FreeTask_00402f90(tbb::internal::GenericScheduler* s, tbb::task& t);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00404260(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// Stands for a task both in the spawner's pool and in the mailbox of the thread it is meant for.
// src: LIB
class task_proxy_00404260 : public tbb::task
{
public:
    // src: LIB
    enum
    {
        pool_bit = 1,
        mailbox_bit = 2
    };

    // src: GUESS (confidence: high)
    void* m_vtable;                         // +0x00
    // The task's address, with a bit for each place the proxy can still be found in.
    // src: LIB
    int task_and_tag;                       // +0x04
    // src: LIB
    task_proxy_00404260* next_in_mailbox;   // +0x08
};

// src: LIB [0x00404260]
tbb::task* __stdcall StripProxy_00404260(tbb::internal::GenericScheduler* s, task_proxy_00404260* tp)
{
    int tat = tp->task_and_tag;
    if ((tat & 3) == (task_proxy_00404260::pool_bit | task_proxy_00404260::mailbox_bit))
    {
        // Leaves the proxy to the mailbox, whose owner frees it.
        if (MachineCmpSwp4_00404260(&tp->task_and_tag, task_proxy_00404260::mailbox_bit, tat) == tat)
            return (tbb::task*)(tat & ~3);
    }
    FreeTask_00402f90(s, *tp);
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) tbb::task* CallStripProxy_00404260(tbb::internal::GenericScheduler* s, task_proxy_00404260** pool, int i)
{
    return StripProxy_00404260(s, pool[i]) + i;
}
