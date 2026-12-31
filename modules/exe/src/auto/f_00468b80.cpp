// c5d-cflags: -/EHsc
// c5d-review: an 8-byte aligned local that is never read, for the original's aligned frame.
// tbb::internal::allocate_root_proxy::allocate: memory for a task without a parent, in the task group of the task that
// this thread is running. Makes the thread's scheduler first when it has none. The size is always that of an empty_task.
#include <windows.h>
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);

namespace tbb {
namespace internal {

// src: LIB
class Scheduler_00403110
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(size_t number_of_bytes, task* parent, void* context);

    char m_pad00[0x128];           // src: GUESS (confidence: low)
    task* innermost_running_task;  // src: LIB
};

// src: LIB
inline Scheduler_00403110* GetThreadSpecific()
{
    Scheduler_00403110* s = (Scheduler_00403110*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (s)
        return s;
    return (Scheduler_00403110*)InitScheduler_004030c0(-1, 1);
}

// src: LIB
class allocate_root_proxy
{
public:
    // src: LIB [0x00468b80]
    static task& allocate();
};

task& allocate_root_proxy::allocate()
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    Scheduler_00403110* v = GetThreadSpecific();
    task_prefix& p = v->innermost_running_task->prefix();
    return v->allocate_task(4, 0, p.context);
}

}  // namespace internal
}  // namespace tbb
