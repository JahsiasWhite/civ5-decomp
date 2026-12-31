// tbb::task_scheduler_init's sign-off: takes this thread's scheduler out of thread-local storage and drops
// the reference it held on TBB's resources. The last reference releases them.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low) [0x00402e80]
void ShutdownHelperLibrary_00402e80();

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00403070(volatile void* location, long addend)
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
class __TBB_InitOnce
{
public:
    // src: LIB
    static void remove_ref()
    {
        if (MachineFetchAdd4_00403070(&count, -1) - 1 == 0)
            ShutdownHelperLibrary_00402e80();
    }

    // src: LIB [0x05f01ce8]
    static volatile long count;
};

// src: LIB (TBB GenericScheduler)
struct GenericScheduler_00403070
{
    // src: GUESS (confidence: low)
    char m_pad00[0x13a];
    // Set while the thread-local slot holds this scheduler.
    // src: LIB
    bool is_registered;         // +0x13a
};

// src: LIB [0x00403070]
void SignOff_00403070(GenericScheduler_00403070* s)
{
    if (s->is_registered)
    {
        TlsSetValue(g_dwTlsIndex_05f01ce0, 0);
        s->is_registered = false;
        __TBB_InitOnce::remove_ref();
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SignOffCaller_00403070(GenericScheduler_00403070* s)
{
    SignOff_00403070(s);
}

}  // namespace internal
}  // namespace tbb
