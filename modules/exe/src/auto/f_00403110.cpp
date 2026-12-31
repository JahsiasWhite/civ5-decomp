// tbb::internal::GenericScheduler::allocate_task: takes a small task from this scheduler's free
// list, else from the tasks other threads handed back, else from the heap; a big one always comes
// from the heap. Then fills in the prefix.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-store (__TBB_machine_fetchstore4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiSize, int iFirst, int iSecond);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00403110)(volatile void* pObject);

namespace tbb {
namespace internal {

// src: GUESS (confidence: medium)
const unsigned int QUICK_TASK_SIZE_00403110 = 0x100 - sizeof(task_prefix);

// src: LIB (TBB __TBB_machine_fetchstore4)
inline long MachineFetchStore4_00403110(volatile void* location, long value)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, value
        lock xchg [edx], eax
        mov result, eax
    }
    return result;
}

// The scheduler's own members, with the ones the shared header doesn't have.
// src: LIB
class Scheduler_00403110 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

task& Scheduler_00403110::allocate_task(unsigned int number_of_bytes, task* parent, void* context)
{
    task* t = free_list;
    if (number_of_bytes <= QUICK_TASK_SIZE_00403110)
    {
        if (t)
        {
            free_list = t->prefix().next;
        }
        else if (return_list)
        {
            t = (task*)MachineFetchStore4_00403110(&return_list, 0);
            if (g_pfnAcquired_00403110)
                g_pfnAcquired_00403110(&return_list);
            free_list = t->prefix().next;
        }
        else
        {
            t = (task*)((char*)Allocate_004094e0(0x100, 1, 0) + sizeof(task_prefix));
            t->prefix().origin = this;
            ++small_task_count;
        }
    }
    else
    {
        t = (task*)((char*)Allocate_004094e0(number_of_bytes + sizeof(task_prefix), 1, 0) + sizeof(task_prefix));
        t->prefix().origin = 0;
    }
    task_prefix& p = t->prefix();
    p.context = context;
    p.parent = parent;
    p.owner = this;
    p.ref_count = 0;
    p.depth = 0;
    p.extra_state = 0;
    p.affinity = 0;
    p.state = task::allocated;
    return *t;
}

}  // namespace internal
}  // namespace tbb
