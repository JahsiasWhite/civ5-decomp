// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_cmpswp4 is written that way in TBB
// itself.
// TBB concurrent_queue_base::internal_pop_if_present: takes the first item out of the queue, if there is one.

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// src: LIB (TBB __TBB_machine_cmpswp4)
inline int MachineCompareSwap4_0075a070(volatile void* ptr, int value, int comparand)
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

// src: LIB (TBB atomic_impl::compare_and_swap)
inline unsigned int CompareAndSwap_0075a070(unsigned int& location, unsigned int value, unsigned int comparand)
{
    union Converter
    {
        unsigned int value;
        int bits;
    };
    Converter u, w;
    u.value = value;
    w.value = comparand;
    return MachineCompareSwap4_0075a070(&location, u.bits, w.bits);
}

// Reads a value other threads may change (TBB's __TBB_load_with_acquire).
// src: GUESS (confidence: low)
__forceinline unsigned int Load_0075a070(const volatile unsigned int& uiFrom)
{
    const unsigned int uiValue = uiFrom;
    _ReadWriteBarrier();
    return uiValue;
}
// src: GUESS (confidence: low)
class QueueBase_0075a070;
// src: GUESS (confidence: low)
struct MicroQueue_0075a070
{
    // src: GUESS (confidence: low) [0x00759f90]
    bool Pop(void* pTo, unsigned int uiTicket, QueueBase_0075a070& kBase);
    int m_ai00[5];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct QueueRep_0075a070
{
    // src: GUESS (confidence: low)
    MicroQueue_0075a070& Choose(unsigned int uiTicket) { return m_akQueues[uiTicket * 3 % 8]; }
    unsigned int m_uiHead;              // src: GUESS (confidence: low)
    char m_ac004[0x7c];                 // src: GUESS (confidence: low)
    unsigned int m_uiTail;              // src: GUESS (confidence: low)
    char m_ac084[0xfc];                 // src: GUESS (confidence: low)
    MicroQueue_0075a070 m_akQueues[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class QueueBase_0075a070
{
public:
    // src: GUESS (confidence: low) [0x0075a070]
    bool PopIfPresent(void* pTo);
private:
    int m_i00;                    // src: GUESS (confidence: low)
    QueueRep_0075a070* m_pkRep;  // src: GUESS (confidence: low)
};

bool QueueBase_0075a070::PopIfPresent(void* pTo)
{
    QueueRep_0075a070& kRep = *m_pkRep;
    unsigned int k;
    do
    {
        k = kRep.m_uiHead;
        for (;;)
        {
            if (Load_0075a070(kRep.m_uiTail) <= k)
                return false;
            unsigned int tk = k;
            k = CompareAndSwap_0075a070(kRep.m_uiHead, tk + 1, tk);
            if (k == tk)
                break;
        }
    } while (!kRep.Choose(k).Pop(pTo, k, *this));
    return true;
}
