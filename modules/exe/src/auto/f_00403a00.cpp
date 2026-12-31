// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// tbb::internal::GenericScheduler::free_scheduler: ends a thread's scheduler. Leaves the arena, takes a master's
// scheduler off the list, frees the tasks kept for reuse and closes the list other threads hand tasks back on. The
// scheduler itself goes with the last of its tasks.
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_fetchadd4, __TBB_machine_fetchstore4) are
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <windows.h>
#include <stdlib.h>
#include "tbb/task.h"

// TBB's task_group_context.
// src: GUESS (confidence: low)
class Static_00b48718
{
public:
    // src: LIB [0x00404db0]
    ~Static_00b48718();
};
// The context that workers' dummy tasks use.
// src: GUESS (confidence: low) [0x00b48718]
extern Static_00b48718 g_static_00b48718;
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00404f70)(void* pBlock);

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00403a00(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_fetchstore4)
inline long MachineFetchStore4_00403a00(volatile void* location, long value)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, value
        lock xchg [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB
inline void NFS_Free_00403a00(void* p)
{
    if (p)
    {
        unsigned char* base = ((unsigned char**)p)[-1];
        if ((size_t)base & 1)
            free(base - 1);
        else
            g_pfnFree_00404f70(base);
    }
}

// src: LIB
inline task* plugged_return_list_00403a00()
{
    return (task*)-1;
}

// src: LIB
struct scheduler_list_node_t
{
    // src: LIB
    scheduler_list_node_t* my_next;
    // src: LIB
    scheduler_list_node_t* my_prev;
};

// Guards the list of the masters' schedulers.
// src: LIB [0x06027544]
extern CRITICAL_SECTION the_scheduler_list_mutex;

// src: LIB
struct GenericScheduler_00403070;
// src: LIB [0x00403070]
void SignOff_00403070(GenericScheduler_00403070* s);

// src: LIB
class Scheduler_004042c0
{
public:
    // Locks the pool in this thread's own arena slot.
    // src: LIB [0x00403b90]
    void acquire_task_pool();
};

}  // namespace internal
}  // namespace tbb

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_00403a00
{
    // src: LIB
    tbb::task** task_pool;              // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // src: LIB
    unsigned int tail;                  // +0x80
    // src: GUESS (confidence: low)
    char m_pad84[0x7c];
};

// src: LIB (TBB GenericScheduler)
class Scheduler_005f01ce0
{
public:
    // src: LIB [0x00403a00]
    void free_scheduler();
    // src: GUESS (confidence: medium) [0x00404680]
    void leave_arena_00404680();

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // The slot used while the thread is in no arena.
    // src: LIB
    ArenaSlot_00403a00 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_00403a00* arena_slot;     // +0x114
    // src: GUESS (confidence: low)
    char m_pad118[0xc];
    // src: LIB
    tbb::task* free_list;               // +0x124
    // src: GUESS (confidence: low)
    char m_pad128[4];
    // src: LIB
    tbb::task* dummy_task;              // +0x12c
    // src: GUESS (confidence: low)
    char m_pad130[0x10];
    // Tasks this scheduler allocated that are still alive.
    // src: LIB
    long small_task_count;              // +0x140
    // Tasks other threads hand back; plugged_return_list once it closes.
    // src: LIB
    tbb::task* return_list;             // +0x144
    // src: GUESS (confidence: low)
    char m_pad148[0x84];
    // src: LIB
    tbb::internal::scheduler_list_node_t my_node;   // +0x1cc
};

void Scheduler_005f01ce0::free_scheduler()
{
    using namespace tbb::internal;
    if (in_arena())
    {
        ((Scheduler_004042c0*)this)->acquire_task_pool();
        leave_arena_00404680();
    }
    task_prefix& dummy = dummy_task->prefix();
    // Only a master's scheduler has a context of its own and is on the list.
    if (dummy.context != &g_static_00b48718)
    {
        ((Static_00b48718*)dummy.context)->~Static_00b48718();
        NFS_Free_00403a00(dummy.context);
        EnterCriticalSection(&the_scheduler_list_mutex);
        my_node.my_prev->my_next = my_node.my_next;
        my_node.my_next->my_prev = my_node.my_prev;
        LeaveCriticalSection(&the_scheduler_list_mutex);
    }
    tbb::task& t = *dummy_task;
    t.prefix().state = tbb::task::freed;
    t.prefix().next = free_list;
    free_list = &t;
    long k = 1;
    while (1)
    {
        while (tbb::task* t = free_list)
        {
            free_list = t->prefix().next;
            NFS_Free_00403a00((char*)t - sizeof(task_prefix));
            ++k;
        }
        if (return_list == plugged_return_list_00403a00())
            break;
        free_list = (tbb::task*)MachineFetchStore4_00403a00(&return_list, (long)plugged_return_list_00403a00());
    }
    NFS_Free_00403a00(dummy_slot.task_pool);
    dummy_slot.task_pool = 0;
    SignOff_00403070((GenericScheduler_00403070*)this);
    if (MachineFetchAdd4_00403a00(&small_task_count, -k) == k)
        NFS_Free_00403a00(this);
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallFreeScheduler_00403a00(Scheduler_005f01ce0* pSchedulers, int i)
{
    pSchedulers[i].free_scheduler();
    return i;
}
