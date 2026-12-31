// c5d-review: inline asm; TBB 2.x's ia32 Windows compare-and-swap (__TBB_machine_cmpswp4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller only stands in for the real ones (0x00405700, 0x00405c20), so the linker picks the calling convention.
// c5d-review: an exported function takes the address of 0x004024d0, which keeps that one's standard calling convention;
// the original has it too, probably from references in other objects.
// tbb::internal::Arena::check_if_pool_is_empty: called by a worker that found nothing to steal. Takes a
// snapshot of every slot, and if none has tasks marks the pool empty and gives the workers back.

#include <intrin.h>

// src: GUESS (confidence: medium) [0x004024d0]
class AtomicInt_004024d0
{
public:
    // src: GUESS (confidence: medium) [0x004024d0]
    int CompareExchange(int iExchange, int iComparand);

    int m_iValue;
};

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline int MachineCmpSwp4_004034f0(volatile void* ptr, int value, int comparand)
{
    int result;
    volatile int* p = (int*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB
typedef unsigned int pool_state_t;

// src: LIB (TBB atomic_impl::compare_and_swap)
inline pool_state_t CompareAndSwap_004034f0(volatile pool_state_t& location, pool_state_t value, pool_state_t comparand)
{
    // src: LIB (TBB atomic_impl::converter)
    union Converter
    {
        pool_state_t value;
        int bits;
    };
    Converter u, w;
    u.value = value;
    w.value = comparand;
    return MachineCmpSwp4_004034f0(&location, u.bits, w.bits);
}

// src: LIB (TBB atomic<T>)
class AtomicPoolState_004034f0
{
public:
    // src: LIB
    operator pool_state_t()
    {
        // A load with acquire: the compiler may not move later reads before it.
        const pool_state_t v = value;
        _ReadWriteBarrier();
        return v;
    }
    // src: LIB
    pool_state_t compare_and_swap(pool_state_t v, pool_state_t comparand)
    {
        return CompareAndSwap_004034f0(value, v, comparand);
    }
    // src: LIB
    volatile pool_state_t value;
};

// src: LIB (rml::tbb_server; the slots before it are unnamed)
class Server_004034f0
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
const pool_state_t SNAPSHOT_EMPTY_004034f0 = 0;
// src: LIB
const pool_state_t SNAPSHOT_FULL_004034f0 = pool_state_t(-1);
// src: LIB
const pool_state_t SNAPSHOT_SERVER_GOING_AWAY_004034f0 = pool_state_t(-2);

// What TBB keeps in front of an arena.
// src: LIB
struct ArenaPrefix_004034f0
{
    int m_i00;                          // src: GUESS (confidence: low)
    // src: LIB
    unsigned int limit;                 // -0x7c
    int m_ai08[2];                      // src: GUESS (confidence: low)
    // src: LIB
    unsigned int number_of_workers;     // -0x70
    // src: LIB
    Server_004034f0* server;            // -0x6c
    int m_ai18[3];                      // src: GUESS (confidence: low)
    // src: LIB
    AtomicPoolState_004034f0 pool_state;  // -0x5c
    int m_ai28[22];                     // src: GUESS (confidence: low)
};

// One thread's task pool; the thieves' end and the owner's end sit on separate cache lines.
// src: LIB
struct ArenaSlot_004034f0
{
    // src: LIB
    void* task_pool;                    // +0x00
    // src: LIB
    unsigned int head;                  // +0x04
    char m_ac08[0x78];                  // src: GUESS (confidence: low)
    // src: LIB
    unsigned int tail;                  // +0x80
    char m_ac84[0x7c];                  // src: GUESS (confidence: low)
};

// src: LIB
class Arena_004034f0
{
public:
    // src: LIB
    ArenaPrefix_004034f0& prefix() { return ((ArenaPrefix_004034f0*)this)[-1]; }
    // The same compare-and-swap, not inlined.
    // src: GUESS (confidence: low)
    __forceinline pool_state_t swap_pool_state(pool_state_t value, pool_state_t comparand)
    {
        return ((AtomicInt_004024d0*)&prefix().pool_state)->CompareExchange(value, comparand);
    }
    // src: LIB [0x004034f0]
    bool check_if_pool_is_empty();

    // src: LIB
    ArenaSlot_004034f0 slot[1];
};

bool Arena_004034f0::check_if_pool_is_empty()
{
    const pool_state_t snapshot = prefix().pool_state;
    switch (snapshot)
    {
    case SNAPSHOT_EMPTY_004034f0:
    case SNAPSHOT_SERVER_GOING_AWAY_004034f0:
        return true;
    case SNAPSHOT_FULL_004034f0:
    {
        // The arena's own address marks a snapshot in progress.
        const pool_state_t busy = pool_state_t(this);
        if (prefix().pool_state.compare_and_swap(busy, SNAPSHOT_FULL_004034f0) == SNAPSHOT_FULL_004034f0)
        {
            unsigned int n = prefix().limit;
            unsigned int k;
            for (k = 0; k < n; ++k)
                if (slot[k].task_pool != 0 && slot[k].head < slot[k].tail)
                    break;
            if (prefix().pool_state == busy)
            {
                if (k >= n)
                {
                    if (swap_pool_state(SNAPSHOT_EMPTY_004034f0, busy) == busy)
                    {
                        prefix().server->adjust_job_count_estimate(-int(prefix().number_of_workers));
                        return true;
                    }
                }
                else
                {
                    swap_pool_state(SNAPSHOT_FULL_004034f0, busy);
                }
            }
        }
        return false;
    }
    default:
        return false;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallCheckIfPoolIsEmpty_004034f0(Arena_004034f0* a)
{
    return a->check_if_pool_is_empty();
}

// src: GUESS (confidence: low)
typedef int (AtomicInt_004024d0::*CompareExchangePtr_004034f0)(int iExchange, int iComparand);
// src: GUESS (confidence: low)
__declspec(dllexport) CompareExchangePtr_004034f0 GetCompareExchange_004034f0()
{
    return &AtomicInt_004024d0::CompareExchange;
}

}  // namespace internal
}  // namespace tbb
