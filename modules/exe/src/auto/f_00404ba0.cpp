// c5d-cflags: -/EHsc
// c5d-review: iUnused in allocate is never read; it stands for an 8-byte aligned local that the original's frame shows.
// tbb::internal::allocate_child_proxy::allocate: memory for a child of this task, in the same group. Makes the thread's
// scheduler first when it has none.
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
class Scheduler_00403110 : public GenericScheduler
{
public:
    // src: LIB [0x00403110]
    task& allocate_task(unsigned int number_of_bytes, task* parent, void* context);
};

// src: LIB
inline Scheduler_00403110* GetThreadSpecific()
{
    Scheduler_00403110* s = (Scheduler_00403110*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (s)
        return s;
    return (Scheduler_00403110*)InitScheduler_004030c0(-1, 1);
}

// The proxy is the task itself, seen as another class.
// src: LIB
class allocate_child_proxy
{
public:
    // src: LIB [0x00404ba0]
    task& allocate(size_t size) const;
};

task& allocate_child_proxy::allocate(size_t size) const
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    task& t = *(task*)this;
    Scheduler_00403110* s = GetThreadSpecific();
    return s->allocate_task(size, &t, t.prefix().context);
}

}  // namespace internal
}  // namespace tbb
