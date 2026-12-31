// c5d-review: the exported caller only stands in for the real one (0x00404770), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::register_with_thread: makes a scheduler the calling thread's own, in thread-local
// storage. The first one in the process also reserves the slot.
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// Reports a failed call; does not return.
// src: LIB [0x004063c0]
__declspec(noreturn) void handle_perror(int error_code, const char* aux_info);

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00403010(volatile void* location, long addend)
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
    // src: LIB [0x05f01ce8]
    static volatile long count;
};

// Counts one more user of TBB's thread-local storage; the first one gets it.
// src: LIB (TBB __TBB_InitOnce::add_ref)
inline void AddRef_00403010()
{
    if (MachineFetchAdd4_00403010(&__TBB_InitOnce::count, 1) + 1 == 1)
    {
        DWORD index = TlsAlloc();
        if (index != TLS_OUT_OF_INDEXES)
            g_dwTlsIndex_05f01ce0 = index;
        else
            handle_perror(-1, "TBB failed to initialize TLS storage\n");
    }
}

// src: LIB (TBB GenericScheduler)
class Scheduler_00404770
{
public:
    // src: GUESS (confidence: medium) [0x00403010]
    void register_with_thread();

private:
    // src: GUESS (confidence: low)
    char m_pad00[0x13a];
    // Set while the thread-local slot holds this scheduler.
    // src: LIB
    bool is_registered;         // +0x13a
};

void Scheduler_00404770::register_with_thread()
{
    is_registered = true;
    AddRef_00403010();
    TlsSetValue(g_dwTlsIndex_05f01ce0, this);
}

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
__declspec(dllexport) int CallRegisterWithThread_00403010(tbb::internal::Scheduler_00404770* pSchedulers, int i)
{
    pSchedulers[i].register_with_thread();
    return i;
}
