// c5d-cflags: -/EHsc
// This thread's TBB scheduler; makes one first when the thread has none.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiStackSize);

namespace tbb {
namespace internal {

// src: LIB
class GenericScheduler;

// src: LIB [0x00402bc0]
GenericScheduler* local_scheduler()
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    GenericScheduler* s = (GenericScheduler*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (s)
        return s;
    return (GenericScheduler*)InitScheduler_004030c0(-1, 1);
}

}  // namespace internal
}  // namespace tbb
