// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// tbb::task_group_context::cancel_group_execution: cancels the group and what is below it, once. False if it was cancelled
// already.

#include <intrin.h>

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4(volatile void* location, long value, long comparand)
{
    long result;
    volatile long* p = (long*)location;
    _ReadWriteBarrier();
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    _ReadWriteBarrier();
    return result;
}

// src: LIB
class GenericScheduler
{
public:
    // src: LIB [0x00403830]
    void __stdcall propagate_cancellation();
};
// src: LIB [0x00402bc0]
GenericScheduler* local_scheduler();

}

// src: LIB
class task_group_context
{
public:
    // src: LIB [0x00404e60]
    bool cancel_group_execution();

    int m_ai00[31];                              // src: GUESS (confidence: low)
    long my_cancellation_requested;              // +0x7c, src: LIB
};

bool task_group_context::cancel_group_execution()
{
    if (my_cancellation_requested || internal::MachineCmpSwp4(&my_cancellation_requested, 1, 0))
        return false;
    internal::local_scheduler()->propagate_cancellation();
    return true;
}

}
