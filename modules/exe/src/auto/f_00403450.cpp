// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// tbb::internal::Arena::mark_pool_full: marks the task pool as having work, and asks for the workers if it was empty.

#include <intrin.h>

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4(volatile void* location, long value, long comparand)
{
    long result;
    volatile long* p = (long*)location;
    _ReadWriteBarrier();
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    _ReadWriteBarrier();
    return result;
}

// src: LIB
typedef unsigned int pool_state_t;
// src: LIB (TBB atomic<T>::converter)
union Converter
{
    pool_state_t value;
    long word;
};
// src: LIB (TBB atomic<T>::compare_and_swap)
inline pool_state_t CompareAndSwap(volatile void* location, pool_state_t value, pool_state_t comparand)
{
    Converter u, v, r;
    u.value = value;
    v.value = comparand;
    r.word = MachineCmpSwp4(location, u.word, v.word);
    return r.value;
}
// src: LIB
const pool_state_t SNAPSHOT_EMPTY = 0;
// src: LIB
const pool_state_t SNAPSHOT_FULL = pool_state_t(-1);
// src: LIB
const pool_state_t SNAPSHOT_SERVER_GOING_AWAY = pool_state_t(-2);

// src: LIB (rml::tbb_server; the slots before it are unnamed)
class Server
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    // src: LIB
    virtual void adjust_job_count_estimate(int iDelta);
};

// src: LIB
struct ArenaPrefix
{
    int number_of_workers;             // -0x70, src: LIB
    Server* server;                    // -0x6c, src: LIB
    int m_ai08[3];                     // src: GUESS (confidence: low)
    volatile pool_state_t pool_state;  // -0x5c, src: LIB
    int m_ai18[22];                    // src: GUESS (confidence: low)
};

// src: LIB
class Arena
{
public:
    // src: LIB
    __forceinline ArenaPrefix& prefix() { return ((ArenaPrefix*)(void*)this)[-1]; }
    // src: LIB
    static __forceinline bool is_busy_or_empty(pool_state_t s) { return s < SNAPSHOT_SERVER_GOING_AWAY; }
    // src: LIB [0x00403450]
    void __stdcall mark_pool_full();
};

void __stdcall Arena::mark_pool_full()
{
    const pool_state_t snapshot = prefix().pool_state;
    if (is_busy_or_empty(snapshot))
    {
        if (CompareAndSwap(&prefix().pool_state, SNAPSHOT_FULL, snapshot) == SNAPSHOT_EMPTY)
        {
            if (snapshot != SNAPSHOT_EMPTY)
            {
                if (CompareAndSwap(&prefix().pool_state, SNAPSHOT_FULL, SNAPSHOT_EMPTY) != SNAPSHOT_EMPTY)
                    return;
            }
            prefix().server->adjust_job_count_estimate(prefix().number_of_workers);
        }
    }
}

}
}
