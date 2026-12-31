// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_fetchadd4 is written that way in TBB itself.
// Threading Building Blocks: micro_queue::pop, takes the item of a ticket out of one of a concurrent queue's lanes.
#include <intrin.h>
// src: GUESS (confidence: low) [0x0040a460]
void SpinWaitUntilEqual_00759f90(volatile int& iPlace, int iValue);
// src: GUESS (confidence: low) [0x00402510]
void SpinWaitWhileEqual_00759f90(volatile int& iPlace, int iValue);
// src: GUESS (confidence: low)
struct Item_00759f90;
// src: LIB (TBB __TBB_machine_fetchadd4)
inline int MachineFetchAdd4_00759f90(volatile void* ptr, int addend)
{
    int result;
    volatile int* p = (int*)ptr;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}
// Reads a value other threads may change (TBB's __TBB_load_with_acquire).
// src: LIB (TBB)
template <class T> __forceinline T LoadAcquire_00759f90(const volatile T& kFrom)
{
    const T kValue = kFrom;
    _ReadWriteBarrier();
    return kValue;
}
// src: GUESS (confidence: low)
struct Page_00759f90
{
    Page_00759f90* m_pkNext;  // src: GUESS (confidence: low)
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct QueueRep_00759f90
{
    char m_ac000[0x100];  // src: GUESS (confidence: low)
    unsigned int m_uiItemsPerPage;  // src: GUESS (confidence: low)
    int m_i104;  // src: GUESS (confidence: low)
    int m_iInvalid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class QueueBase_00759f90
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    QueueRep_00759f90* m_pkRep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lane_00759f90
{
public:
    // src: GUESS (confidence: low) [0x00759f90]
    bool Pop(Item_00759f90* pkTo, unsigned int uiTicket, QueueBase_00759f90& kBase);
    // src: GUESS (confidence: low) [0x00759d60]
    void TakeItem(Item_00759f90* pkTo, Page_00759f90& kPage, unsigned int uiIndex);
private:
    Page_00759f90* m_pkHead;  // src: GUESS (confidence: low)
    int m_iHead;  // src: GUESS (confidence: low)
    Page_00759f90* m_pkTail;  // src: GUESS (confidence: low)
    int m_iTail;  // src: GUESS (confidence: low)
    unsigned char m_ucLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PopEnd_00759f90
{
public:
    // src: GUESS (confidence: low)
    __forceinline PopEnd_00759f90(Lane_00759f90& kLane, unsigned int uiTicket, Page_00759f90* pkPage, QueueBase_00759f90& kBase)
        : m_uiTicket(uiTicket), m_kLane(kLane), m_pkPage(pkPage), m_kBase(kBase) {}
    // src: GUESS (confidence: low) [0x00759e60]
    ~PopEnd_00759f90();
private:
    unsigned int m_uiTicket;  // src: GUESS (confidence: low)
    Lane_00759f90& m_kLane;  // src: GUESS (confidence: low)
    Page_00759f90* m_pkPage;  // src: GUESS (confidence: low)
    QueueBase_00759f90& m_kBase;  // src: GUESS (confidence: low)
};

bool Lane_00759f90::Pop(Item_00759f90* pkTo, unsigned int uiTicket, QueueBase_00759f90& kBase)
{
    uiTicket &= -8;
    if (LoadAcquire_00759f90(m_iHead) != (int)uiTicket)
        SpinWaitUntilEqual_00759f90(m_iHead, uiTicket);
    if (LoadAcquire_00759f90(m_iTail) == (int)uiTicket)
        SpinWaitWhileEqual_00759f90(m_iTail, uiTicket);
    Page_00759f90& kPage = *LoadAcquire_00759f90(m_pkHead);
    const unsigned int uiIndex = uiTicket / 8 & (kBase.m_pkRep->m_uiItemsPerPage - 1);
    const unsigned int uiLast = kBase.m_pkRep->m_uiItemsPerPage - 1;
    bool bTaken = false;
    {
        PopEnd_00759f90 kEnd(*this, uiTicket + 8, uiIndex == uiLast ? &kPage : 0, kBase);
        if (kPage.m_uiMask & (1 << uiIndex))
        {
            bTaken = true;
            TakeItem(pkTo, kPage, uiIndex);
        }
        else
        {
            MachineFetchAdd4_00759f90(&kBase.m_pkRep->m_iInvalid, -1);
        }
    }
    return bTaken;
}
