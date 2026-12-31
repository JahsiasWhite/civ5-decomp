// c5d-review: volatile is only in the signature of the load-with-acquire helper, as in TBB's own ia32 Windows port.
// Makes a TBB scheduler for this thread, or takes one more reference to the one it already has.
#include <windows.h>
#include <intrin.h>

namespace tbb {
namespace internal {

// src: LIB
class __TBB_InitOnce
{
public:
    // src: LIB [0x05f01cec]
    static bool InitializationDone;
};

// src: LIB
struct Arena_00404770;
// src: LIB
class Scheduler_00404770
{
public:
    // src: GUESS (confidence: high) [0x00404770]
    static Scheduler_00404770* create_master(Arena_00404770* a);
};

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low) [0x00402c50]
void Initialize_00402c50();
// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: medium)
struct Arena_00402aa0;
// src: GUESS (confidence: low)
class Scheduler_005f01ce0
{
public:
    char m_ac000[0x130];     // src: GUESS (confidence: low)
    // src: LIB
    long ref_count;          // +0x130
    char m_ac134[7];         // src: GUESS (confidence: low)
    // src: LIB
    bool is_auto_initialized;  // +0x13b
};
// The arena all schedulers share: makes it for this many threads if there is none yet.
// src: GUESS (confidence: medium) [0x00402aa0]
Arena_00402aa0* ObtainArena_00402aa0(int iThreads, unsigned int uiStackSize);

// src: LIB
inline bool LoadWithAcquire_004030c0(const volatile bool& location)
{
    bool t = location;
    _ReadWriteBarrier();
    return t;
}

// The second argument is a flag: the scheduler was made on first use, not by the program.
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiAutoInit)
{
    if (!LoadWithAcquire_004030c0(tbb::internal::__TBB_InitOnce::InitializationDone))
        Initialize_00402c50();
    Scheduler_005f01ce0* pScheduler = (Scheduler_005f01ce0*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (pScheduler)
    {
        ++pScheduler->ref_count;
        return pScheduler;
    }
    pScheduler = (Scheduler_005f01ce0*)tbb::internal::Scheduler_00404770::create_master(
        (tbb::internal::Arena_00404770*)ObtainArena_00402aa0(iThreads, 0));
    *(unsigned char*)&pScheduler->is_auto_initialized = (unsigned char)uiAutoInit;
    return pScheduler;
}
