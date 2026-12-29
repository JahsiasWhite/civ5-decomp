// c5d-cflags: -/EHsc
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// The static object is defined here because LTCG put its address into the constructor.
// tbb::internal::__TBB_InitOnce::__TBB_InitOnce: the first reference gets TBB its thread-local storage.
#include <windows.h>

// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: LIB [0x004063c0]
__declspec(noreturn) void handle_perror(int iError, const char* szWhat);

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4(volatile void* location, long addend)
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
    __declspec(noinline) __TBB_InitOnce() { AddRef(); }

    // src: LIB [0x00402a50]
    static void add_ref();
    // src: LIB
    static __forceinline void AddRef()
    {
        if (MachineFetchAdd4(&count, 1) + 1 == 1)
        {
            const DWORD dwIndex = TlsAlloc();
            if (dwIndex != TLS_OUT_OF_INDEXES)
                g_dwTlsIndex_05f01ce0 = dwIndex;
            else
                handle_perror(-1, "TBB failed to initialize TLS storage\n");
        }
    }

    // src: LIB [0x05f01ce8]
    static volatile long count;
};

// src: LIB [0x0602757c]
__TBB_InitOnce __TBB_InitOnceHiddenInstance;


}
}
