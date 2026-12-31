// tbb::internal::GenericScheduler::get_task: takes the newest task from this thread's own pool. When
// that is a proxy for a task with an affinity, takes the task out of it, or frees the proxy when the
// mailbox's reader already has the task, and looks again.
// c5d-review: the exported caller only stands in for the real ones (0x00405700 and 0x00405c20), so the linker picks the calling convention.
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <stdlib.h>
#include <intrin.h>
#include "tbb/task.h"

// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_004042c0)(volatile void* pObject);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00404f70)(void* pBlock);
// Never uses its scheduler, so the call does not pass one.
// src: LIB [0x004031f0]
void __stdcall FreeNonlocalSmallTask_00404f70(tbb::task& t);

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_004042c0(volatile void* ptr, long value, long comparand)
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

// src: LIB (TBB __TBB_store_with_release)
template<typename T>
__forceinline void StoreWithRelease_004042c0(T volatile& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB
inline void NFS_Free_004042c0(void* p)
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

// A task's virtual functions.
// src: GUESS (confidence: medium)
class TaskObject_004042c0
{
public:
    // src: LIB
    virtual ~TaskObject_004042c0();
    // src: LIB
    virtual task* execute();
    // src: LIB
    virtual void note_affinity(unsigned short id);
};

// Stands for a task both in the spawner's pool and in the mailbox of the thread it is meant for.
// src: LIB
class task_proxy_004042c0 : public task
{
public:
    // src: LIB
    enum
    {
        pool_bit = 1,
        mailbox_bit = 2
    };

    // src: GUESS (confidence: high)
    void* m_vtable;                     // +0x00
    // The task's address, with a bit for each place the proxy can be found in.
    // src: LIB
    long task_and_tag;                  // +0x04
};

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_004042c0
{
    // src: LIB
    task** task_pool;          // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    // src: GUESS (confidence: low)
    char m_pad08[0x78];
    // src: LIB
    unsigned int tail;                  // +0x80
    // src: GUESS (confidence: low)
    char m_pad84[0x7c];
};

// What TBB keeps in front of an arena.
// src: LIB
struct ArenaPrefix_004042c0
{
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    // src: GUESS (confidence: low)
    char m_pad04[0x6c];
};

// src: LIB
class Arena_004042c0
{
public:
    // src: LIB
    ArenaPrefix_004042c0& prefix() { return ((ArenaPrefix_004042c0*)this)[-1]; }

    // src: LIB
    ArenaSlot_004042c0 slot[1];
};

// src: LIB
class Scheduler_004042c0
{
public:
    // src: LIB [0x004042c0]
    task* get_task();
    // Locks the pool in this thread's own arena slot.
    // src: LIB [0x00403b90]
    void acquire_task_pool();

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }
    // src: LIB
    bool is_worker() const { return arena_index < arena->prefix().number_of_workers; }

    // src: LIB
    void release_task_pool()
    {
        if (!in_arena())
            return;
        if (g_pfnReleasing_004042c0)
            g_pfnReleasing_004042c0(arena_slot);
        StoreWithRelease_004042c0<task**>(arena_slot->task_pool, dummy_slot.task_pool);
    }

    // Gives the slot back; a master also leaves its mailbox.
    // src: LIB
    void leave_arena()
    {
        if (!in_arena())
            return;
        if (!is_worker())
        {
            affinity_id = 0;
            inbox = 0;
        }
        if (g_pfnReleasing_004042c0)
            g_pfnReleasing_004042c0(&arena->slot[arena_index]);
        StoreWithRelease_004042c0<task**>(arena_slot->task_pool, 0);
        arena_slot = &dummy_slot;
    }

    // src: LIB
    void free_task(task& t)
    {
        task_prefix& p = t.prefix();
        p.state = task::freed;
        if (p.origin == (GenericScheduler*)this)
        {
            p.next = free_list;
            free_list = &t;
        }
        else if (p.origin)
            FreeNonlocalSmallTask_00404f70(t);
        else
            NFS_Free_004042c0((char*)&t - sizeof(task_prefix));
    }

    // Takes the task out of a proxy found in the pool; null when the mailbox's reader was faster.
    // src: LIB
    __forceinline task* strip_proxy(task_proxy_004042c0* tp)
    {
        long tat = tp->task_and_tag;
        const long both = task_proxy_004042c0::pool_bit | task_proxy_004042c0::mailbox_bit;
        if ((tat & both) == both
            && MachineCmpSwp4_004042c0(&tp->task_and_tag, task_proxy_004042c0::mailbox_bit, tat) == tat)
            return (task*)(tat & ~both);
        free_task(*tp);
        return 0;
    }

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: LIB
    unsigned int arena_index;           // +0x0c
    // src: GUESS (confidence: low)
    char m_pad10[4];
    // The slot used while the thread is in no arena; its task_pool is always this thread's pool.
    // src: LIB
    ArenaSlot_004042c0 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_004042c0* arena_slot;     // +0x114
    // src: LIB
    Arena_004042c0* arena;              // +0x118
    // src: GUESS (confidence: low)
    char m_pad11c[8];
    // src: LIB
    task* free_list;                    // +0x124
    // src: LIB
    task* innermost_running_task;       // +0x128
    // src: GUESS (confidence: low)
    char m_pad12c[8];
    // src: LIB
    void* inbox;                        // +0x134
    // src: LIB
    unsigned short affinity_id;         // +0x138
};

task* Scheduler_004042c0::get_task()
{
    task* result = 0;
retry:
    --arena_slot->tail;
    _mm_mfence();
    int T = arena_slot->tail;
    if ((int)arena_slot->head > T)
    {
        acquire_task_pool();
        int H = arena_slot->head;
        T = arena_slot->tail;
        if (H <= T)
            result = dummy_slot.task_pool[T];
        if (H < T)
            release_task_pool();
        else
        {
            arena_slot->tail = 0;
            arena_slot->head = 0;
            leave_arena();
        }
    }
    else
        result = dummy_slot.task_pool[T];
    // 2 marks a proxy.
    if (result && result->prefix().extra_state == 2)
    {
        result = strip_proxy((task_proxy_004042c0*)result);
        if (!result)
            goto retry;
        innermost_running_task = result;
        ((TaskObject_004042c0*)result)->note_affinity(affinity_id);
    }
    return result;
}

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
__declspec(dllexport) tbb::task* CallGetTask_004042c0(tbb::internal::Scheduler_004042c0* pSchedulers, int i)
{
    return pSchedulers[i].get_task() + i;
}
