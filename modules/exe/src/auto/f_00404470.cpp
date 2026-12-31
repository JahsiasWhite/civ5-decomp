// c5d-review: the exported caller only stands in for the real one (0x00405700), so the linker picks the calling convention.
// c5d-review: inline asm; TBB 2.x's ia32 Windows full fence (__TBB_rel_acq_fence) is written that way in TBB
// itself, and with _mm_mfence the compiler rotates the loop, which the original does not.
// tbb::internal::GenericScheduler::steal_task: takes the oldest task out of another thread's pool. Leaves
// a task mailed to a third thread where it is while that thread is idle and about to pick it up itself.
#include <intrin.h>
#include "tbb/task.h"

// src: LIB
struct ArenaSlot_00403c60
{
    // The slot's tasks; a special value while a thread holds the lock.
    // src: LIB
    tbb::task** volatile task_pool;     // +0x00
    // Where thieves take tasks.
    // src: LIB
    int head;                           // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // Where the owner puts them.
    // src: LIB
    int tail;                           // +0x80
};

// src: LIB
struct MailOutbox_00404470
{
    // src: GUESS (confidence: low)
    void* m_pFirst;                     // +0x00
    // src: GUESS (confidence: low)
    void* m_pLast;                      // +0x04
    // Set while the thread that owns the mailbox has nothing to do.
    // src: LIB
    bool is_idle;                       // +0x08
};

// Stands in for a task that is both in a pool and in a mailbox.
// src: LIB
struct TaskProxy_00404470 : tbb::task
{
    // src: GUESS (confidence: low)
    void* m_pVtable;                    // +0x00
    // The two low bits say where the task can still be found: in the pool, in the mailbox.
    // src: LIB
    int task_and_tag;                   // +0x04
    // src: LIB
    void* next_in_mailbox;              // +0x08
    // src: LIB
    MailOutbox_00404470* outbox;        // +0x0c
};

// src: LIB (TBB __TBB_rel_acq_fence)
inline void FullFence_00404470()
{
    __asm mfence
}

// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
inline void StoreWithRelease_00404470(int& location, int value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00404470)(volatile void* pObject);
// src: LIB [0x00403c60]
void* LockTaskPool_00403c60(ArenaSlot_00403c60* pSlot);

// src: LIB [0x00404470]
tbb::task* StealTask_00404470(ArenaSlot_00403c60& victim)
{
    tbb::task** pool = (tbb::task**)LockTaskPool_00403c60(&victim);
    if (!pool)
        return 0;
    const int none = -1;
    int firstSkipped = none;
    tbb::task* result = 0;
retry:
    ++victim.head;
    FullFence_00404470();
    if (victim.head > victim.tail)
    {
        --victim.head;
    }
    else
    {
        result = pool[victim.head - 1];
        if (result->prefix().extra_state == 2)
        {
            TaskProxy_00404470& proxy = *(TaskProxy_00404470*)result;
            if ((proxy.task_and_tag & 3) == 3 && proxy.outbox->is_idle)
            {
                if (firstSkipped == none)
                    firstSkipped = victim.head - 1;
                result = 0;
                goto retry;
            }
        }
    }
    if (firstSkipped != none)
    {
        if (result)
        {
            pool[victim.head - 1] = pool[firstSkipped];
            StoreWithRelease_00404470(victim.head, firstSkipped + 1);
        }
        else
        {
            StoreWithRelease_00404470(victim.head, firstSkipped);
        }
    }
    if (g_pfnReleasing_00404470)
        g_pfnReleasing_00404470(&victim);
    victim.task_pool = pool;
    return result;
}

// src: GUESS (confidence: low)
__declspec(dllexport) tbb::task* CallStealTask_00404470(ArenaSlot_00403c60* pSlots, int i)
{
    return StealTask_00404470(pSlots[i]) + i;
}
