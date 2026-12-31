// c5d-cflags: +/GS- -/EHsc +/EHa
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_AND is written that way in TBB itself, and its operands
// round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one (0x00405330, not matched yet), so the linker picks the calling convention.
// Makes the list entry of a tbb::task_scheduler_observer and puts it at the end of the global list.

#include <new>

namespace tbb {

// src: LIB (TBB __TBB_machine_AND)
__forceinline void MachineAnd_00405010(volatile void* operand, long value)
{
    __asm
    {
        mov eax, value
        mov edx, operand
        lock and [edx], eax
    }
}

// src: LIB
class spin_rw_mutex
{
public:
    // src: LIB [0x00401630]
    bool internal_acquire_writer();
    // src: LIB
    __forceinline void internal_release_writer() { volatile long* s = &state;
        MachineAnd_00405010(s, ~3); }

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
    // src: LIB [0x00405010]
    observer_proxy(task_scheduler_observer_v3& tso);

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
extern spin_rw_mutex the_task_scheduler_observer_mutex;
// src: LIB [0x05f01cb0]
extern observer_proxy* global_first_observer_proxy;
// src: LIB [0x05f01ccc]
extern observer_proxy* global_last_observer_proxy;

observer_proxy::observer_proxy(task_scheduler_observer_v3& tso) : next(0), my_observer(&tso)
{
    gc_ref_count = 1;
    the_task_scheduler_observer_mutex.internal_acquire_writer();
    observer_proxy* p = global_last_observer_proxy;
    prev = p;
    if (p)
        p->next = this;
    else
        global_first_observer_proxy = this;
    global_last_observer_proxy = this;
    the_task_scheduler_observer_mutex.internal_release_writer();
}

// src: GUESS (confidence: low)
__declspec(dllexport) observer_proxy* CallObserverProxy_00405010(void* p, task_scheduler_observer_v3& tso)
{
    return new (p) observer_proxy(tso);
}

}  // namespace internal
}  // namespace tbb
