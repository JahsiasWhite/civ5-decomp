// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one (0x00405700), so the linker picks the calling convention.
// TBB: takes one from a task's reference count, telling the notify hooks. True for the last reference.
#include "tbb/task.h"

// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00406070)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00406070)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00406070(volatile void* location, long addend)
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

// src: GUESS (confidence: medium) [0x00406070]
bool ReleaseReference_00406070(tbb::task& t)
{
    if (g_pfnReleasing_00406070)
        g_pfnReleasing_00406070(&t.prefix().ref_count);
    if (MachineFetchAdd4_00406070(&t.prefix().ref_count, -1) != 1)
        return false;
    if (g_pfnAcquired_00406070)
        g_pfnAcquired_00406070(&t.prefix().ref_count);
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallReleaseReference_00406070(tbb::task& t)
{
    return ReleaseReference_00406070(t);
}
