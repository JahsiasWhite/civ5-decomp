// c5d-cflags: +/GS- -/EHsc +/EHa
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_cmpswp4, __TBB_machine_fetchadd4,
// __TBB_machine_AND) are written that way in TBB itself, and their operands round-trip through the stack as a result.
// c5d-review: the lock is aligned to 8 bytes because the original's frame is, for a reason not found yet; its destructor is
// exported so that the linker leaves it the normal calling convention, which it has in the original.
// Drops a reference to an observer's list entry; the last one takes the entry off the global list and frees it.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' operator delete: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_00405060(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

namespace tbb {

// src: LIB (TBB __TBB_machine_cmpswp4)
__forceinline long MachineCmpSwp4_00405060(volatile void* location, long value, long comparand)
{
    long result;
    volatile long* p = (long*)location;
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

// src: LIB (TBB __TBB_machine_fetchadd4)
__forceinline long MachineFetchAdd4_00405060(volatile void* location, long addend)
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

// src: LIB (TBB __TBB_machine_AND)
__forceinline void MachineAnd_00405060(volatile void* operand, long value)
{
    __asm
    {
        mov eax, value
        mov edx, operand
        lock and [edx], eax
    }
}

// src: LIB
class spin_rw_mutex_00405060
{
public:
    // src: LIB
    class scoped_lock
    {
    public:
        // src: LIB
        __forceinline scoped_lock(spin_rw_mutex_00405060& m) : mutex(0)
        {
            is_writer = true;
            mutex = &m;
            m.internal_acquire_writer();
        }
        // src: LIB
        __declspec(dllexport) inline ~scoped_lock()
        {
            if (mutex)
                release();
        }
        // src: LIB
        __forceinline void release()
        {
            spin_rw_mutex_00405060* m = mutex;
            mutex = 0;
            if (is_writer)
                MachineAnd_00405060(&m->state, ~3);
            else
                MachineFetchAdd4_00405060(&m->state, -4);
        }

        // src: LIB
        spin_rw_mutex_00405060* mutex;   // +0x00
        // src: LIB
        bool is_writer;         // +0x04
    };

    // src: LIB [0x00401630]
    bool internal_acquire_writer();

    // src: LIB
    volatile long state;
};

namespace internal {

// src: LIB
class task_scheduler_observer_v3;

// An observer's entry in the global list; it outlives the observer while threads still refer to it.
// src: LIB
class observer_proxy
{
public:
    // src: LIB [0x00405060]
    void remove_ref_slow();

    // src: LIB
    volatile long gc_ref_count;                 // +0x00
    // src: LIB
    observer_proxy* next;                       // +0x04
    // src: LIB
    observer_proxy* prev;                       // +0x08
    // src: LIB
    task_scheduler_observer_v3* my_observer;    // +0x0c
};

// Guards the list of proxies.
// src: LIB [0x05f01ce4]
extern spin_rw_mutex_00405060 the_task_scheduler_observer_mutex;
// src: LIB [0x05f01cb0]
extern observer_proxy* global_first_observer_proxy;
// src: LIB [0x05f01ccc]
extern observer_proxy* global_last_observer_proxy;

void observer_proxy::remove_ref_slow()
{
    int r = gc_ref_count;
    while (r > 1)
    {
        int r_new = r - 1;
        int r_cmp = r;
        int r_old = MachineCmpSwp4_00405060(&gc_ref_count, r_new, r_cmp);
        if (r_old == r)
            return;
        r = r_old;
    }
    {
        __declspec(align(8)) spin_rw_mutex_00405060::scoped_lock lock(the_task_scheduler_observer_mutex);
        r = MachineFetchAdd4_00405060(&gc_ref_count, -1) - 1;
        if (!r)
        {
            if (next)
                next->prev = prev;
            else
                global_last_observer_proxy = prev;
            if (prev)
                prev->next = next;
            else
                global_first_observer_proxy = next;
        }
    }
    if (!r)
        FireFree_00405060(this);
}

}  // namespace internal
}  // namespace tbb
