// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) and pause loop
// (__TBB_machine_pause) are written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real ones (0x00403920, 0x00403da0, 0x004042c0), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::acquire_task_pool: locks the task pool in this thread's own arena slot, so that no other
// thread can steal from it meanwhile. Does nothing while the thread has no slot.
#include <windows.h>

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00403b90)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00403b90)(volatile void* pObject);

namespace tbb {

// src: LIB
class task;

namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00403b90(volatile void* ptr, long value, long comparand)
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

// src: LIB (TBB __TBB_machine_pause)
__forceinline void MachinePause_00403b90(int delay)
{
    __asm
    {
        mov eax, delay
    again:
        pause
        add eax, -1
        jne again
    }
}

// Waits twice as long every time, then gives up the time slice instead.
// src: LIB (TBB atomic_backoff)
class atomic_backoff_00403b90
{
public:
    atomic_backoff_00403b90() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00403b90(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }

private:
    // src: LIB
    int count;
};

// src: LIB (TBB ArenaSlot)
struct ArenaSlot_00403b90
{
    // The slot's tasks; a special value while a thread holds the lock.
    // src: LIB
    task** task_pool;                   // +0x00
    // src: GUESS (confidence: low)
    char m_pad04[0xfc];
};

// src: LIB
class Scheduler_004042c0
{
public:
    // src: LIB [0x00403b90]
    void acquire_task_pool();

private:
    // src: LIB
    bool in_arena() const { return arena_slot != &dummy_slot; }

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // The slot used while the thread is in no arena; its task_pool is always this thread's pool.
    // src: LIB
    ArenaSlot_00403b90 dummy_slot;      // +0x14
    // src: LIB
    ArenaSlot_00403b90* arena_slot;     // +0x114
};

void Scheduler_004042c0::acquire_task_pool()
{
    if (!in_arena())
        return;
    atomic_backoff_00403b90 backoff;
    bool sync_prepare_done = false;
    while (1)
    {
        if (arena_slot->task_pool != (task**)-1
            && MachineCmpSwp4_00403b90(&arena_slot->task_pool, -1, (long)dummy_slot.task_pool) == (long)dummy_slot.task_pool)
            break;
        if (!sync_prepare_done)
        {
            if (g_pfnPrepare_00403b90)
                g_pfnPrepare_00403b90(arena_slot);
            sync_prepare_done = true;
        }
        backoff.pause();
    }
    if (g_pfnAcquired_00403b90)
        g_pfnAcquired_00403b90(arena_slot);
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallAcquireTaskPool_00403b90(Scheduler_004042c0* pSchedulers, int i)
{
    pSchedulers[i].acquire_task_pool();
    return i;
}

}  // namespace internal
}  // namespace tbb
