// tbb::internal::allocate_additional_child_of_proxy::allocate: counts one more child on a task and
// allocates it.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller at the end stands in for one we don't have. The original aligns this function's frame itself,
// which the linker only does when some caller can't keep the stack aligned, such as one with an exception handler.
#include <windows.h>
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiAutoInit);

namespace tbb {
namespace internal {

// The scheduler's own members, with the ones the shared header doesn't have.
// src: LIB
class Scheduler_00403110 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

// src: LIB
struct allocate_additional_child_of_proxy
{
    // src: LIB
    task* self;        // +0x00
    // src: LIB
    task* parent;      // +0x04
};

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00404be0(volatile void* location, long addend)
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

// src: LIB
__forceinline Scheduler_00403110* LocalScheduler_00404be0()
{
    Scheduler_00403110* s = (Scheduler_00403110*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (s)
        return s;
    return (Scheduler_00403110*)InitScheduler_004030c0(-1, 1);
}
// src: GUESS (confidence: medium) [0x00404be0]
task& AllocateAdditionalChild_00404be0(const allocate_additional_child_of_proxy& proxy)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    MachineFetchAdd4_00404be0(&proxy.parent->prefix().ref_count, 1);
    Scheduler_00403110& s = *LocalScheduler_00404be0();
    return s.allocate_task(8, proxy.parent, proxy.parent->prefix().context);
}

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
__declspec(dllexport) int GuardedCaller_00404be0(tbb::task** ppkTasks, int iFailed)
{
    tbb::internal::allocate_additional_child_of_proxy kProxy;
    kProxy.self = ppkTasks[0];
    kProxy.parent = ppkTasks[1];
    try
    {
        ppkTasks[2] = &tbb::internal::AllocateAdditionalChild_00404be0(kProxy);
    }
    catch (int)
    {
        return iFailed;
    }
    return 0;
}
