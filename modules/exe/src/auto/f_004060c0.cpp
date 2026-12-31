// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one (0x00405c20), so the linker picks the calling convention.
// TBB: takes one from a task's reference count. True for the last reference, which needs no locked instruction: nobody
// else can touch the count then.
#include "tbb/task.h"

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_004060c0(volatile void* location, long addend)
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

// src: GUESS (confidence: medium) [0x004060c0]
bool ReleaseReference_004060c0(tbb::task& t)
{
    long& ref_count = t.prefix().ref_count;
    if (ref_count == 1)
        ref_count = 0;
    else if (MachineFetchAdd4_004060c0(&ref_count, -1) != 1)
        return false;
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallReleaseReference_004060c0(tbb::task& t)
{
    return ReleaseReference_004060c0(t);
}
