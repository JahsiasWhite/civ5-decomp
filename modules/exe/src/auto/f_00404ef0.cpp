// tbb::task::internal_decrement_ref_count: takes one from a task's reference count and gives back
// what is left.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include "tbb/task.h"

// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00404ef0)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00404ef0)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00404ef0(volatile void* location, long addend)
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

// src: GUESS (confidence: high) [0x00404ef0]
long DecrementRefCount_00404ef0(tbb::task* t)
{
    if (g_pfnReleasing_00404ef0)
        g_pfnReleasing_00404ef0(&t->prefix().ref_count);
    long k = MachineFetchAdd4_00404ef0(&t->prefix().ref_count, -1);
    if (k == 1 && g_pfnAcquired_00404ef0)
        g_pfnAcquired_00404ef0(&t->prefix().ref_count);
    return k - 1;
}
