// tbb::internal::GenericScheduler::lock_task_pool: locks the task pool of the slot a thread wants to steal
// from and gives back the pool, or null when the slot has none.
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_cmpswp4, __TBB_machine_pause) are written
// that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

extern "C" __declspec(dllimport) int __stdcall SwitchToThread();

// ITT notification hooks, called when set.
// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00403c60)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420c8]
extern void (*g_pfnCancel_00403c60)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00403c60)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00403c60(volatile void* ptr, long value, long comparand)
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
inline void MachinePause_00403c60(int delay)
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
class atomic_backoff_00403c60
{
public:
    atomic_backoff_00403c60() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00403c60(count);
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
struct ArenaSlot_00403c60
{
    // src: LIB
    void* volatile task_pool;
};

// src: LIB [0x00403c60]
void* LockTaskPool_00403c60(ArenaSlot_00403c60* victim)
{
    void* pool;
    atomic_backoff_00403c60 backoff;
    bool prepared = false;
    while (1)
    {
        pool = victim->task_pool;
        if (!pool)
        {
            if (prepared && g_pfnCancel_00403c60)
                g_pfnCancel_00403c60(victim);
            break;
        }
        // -1 stands for a pool that another thread has locked.
        if (pool != (void*)-1 && (void*)MachineCmpSwp4_00403c60(&victim->task_pool, -1, (long)pool) == pool)
        {
            if (g_pfnAcquired_00403c60)
                g_pfnAcquired_00403c60(victim);
            break;
        }
        if (!prepared)
        {
            if (g_pfnPrepare_00403c60)
                g_pfnPrepare_00403c60(victim);
            prepared = true;
        }
        backoff.pause();
    }
    return pool;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* LockTaskPoolCaller_00403c60(ArenaSlot_00403c60* victim)
{
    return LockTaskPool_00403c60(victim);
}
