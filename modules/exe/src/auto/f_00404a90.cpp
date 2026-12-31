// c5d-cflags: -/EHsc
// c5d-review: iUnused in allocate is never read; it stands for an 8-byte aligned local that the original's frame shows.
// tbb::internal::allocate_root_with_context_proxy::allocate: memory for a root task that runs in the given context. On
// its first use the context is tied to the one of the task that is running, and takes over a cancellation from there.
#include <windows.h>
#include <intrin.h>
#include "tbb/task.h"

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);

// The context, as f_00404ec0.cpp has it.
// src: GUESS (confidence: low)
class ChainNode_007bebd0
{
public:
    // src: GUESS (confidence: low) [0x00404ec0]
    void PropagateDirty();
};

namespace tbb {
namespace internal {

// src: LIB [0x060273d0]
extern uintptr_t global_cancel_count;

// Only the fields used here are laid out.
// src: LIB
class Scheduler_00403110
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);

    char m_ac000[0x128];           // src: GUESS (confidence: low)
    // src: LIB
    task* innermost_running_task;  // +0x128
    // src: LIB
    task* dummy_task;              // +0x12c
    char m_ac130[0xa4];            // src: GUESS (confidence: low)
    // src: LIB
    uintptr_t local_cancel_count;  // +0x1d4
};

// src: LIB
inline Scheduler_00403110* GetThreadSpecific()
{
    Scheduler_00403110* s = (Scheduler_00403110*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (s)
        return s;
    return (Scheduler_00403110*)InitScheduler_004030c0(-1, 1);
}

}  // namespace internal

// src: LIB
class task_group_context
{
public:
    // src: LIB
    enum kind_type
    {
        isolated,
        binding_required,
        binding_completed
    };

    // src: LIB
    kind_type my_kind;                        // +0x00
    // src: LIB
    task_group_context* my_parent;            // +0x04
    char m_ac08[0x74];                        // src: GUESS (confidence: low)
    // src: LIB
    uintptr_t my_cancellation_requested;      // +0x7c
    char m_ac80[8];                           // src: GUESS (confidence: low)
    // src: LIB
    internal::Scheduler_00403110* my_owner;   // +0x88
};

namespace internal {

// src: LIB
class allocate_root_with_context_proxy
{
    // src: LIB
    task_group_context& my_context;

public:
    // src: LIB [0x00404a90]
    task& allocate(size_t size) const;
};

task& allocate_root_with_context_proxy::allocate(size_t size) const
{
    // c5d-review: never read. As in f_00404b50.cpp, the original has an 8-byte aligned frame that nothing here
    // asks for, so its code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    Scheduler_00403110* s = GetThreadSpecific();
    task_prefix& kRunning = s->innermost_running_task->prefix();
    task& t = s->allocate_task(size, 0, &my_context);
    if (my_context.my_kind == task_group_context::binding_required)
    {
        if (s->innermost_running_task != s->dummy_task)
        {
            uintptr_t uiLocalCount = my_context.my_owner->local_cancel_count;
            my_context.my_parent = (task_group_context*)kRunning.context;
            uintptr_t uiGlobalCount = global_cancel_count;
            _ReadWriteBarrier();
            if (!my_context.my_cancellation_requested)
            {
                if (uiLocalCount == uiGlobalCount)
                    my_context.my_cancellation_requested = ((task_group_context*)kRunning.context)->my_cancellation_requested;
                else
                    ((ChainNode_007bebd0&)my_context).PropagateDirty();
            }
        }
        my_context.my_kind = task_group_context::binding_completed;
    }
    return t;
}

}  // namespace internal
}  // namespace tbb
