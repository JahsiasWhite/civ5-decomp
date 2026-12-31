// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_fetchadd4 is written that way in TBB itself.
// Threading Building Blocks: micro_queue::push, puts an item at its ticket's place in one of a concurrent queue's lanes.
#include <new>
#include <intrin.h>
// src: GUESS (confidence: low) [0x00402670]
unsigned int LockByte_00759ec0(unsigned char& ucLock);
// src: LIB (TBB __TBB_machine_fetchadd4)
inline int MachineFetchAdd4_00759ec0(volatile void* ptr, int addend)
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
// src: GUESS (confidence: low)
template <class T> __forceinline void StoreRelease_00759ec0(T& kPlace, T kValue)
{
    _ReadWriteBarrier();
    kPlace = kValue;
}
// src: GUESS (confidence: low)
class ByteLock_00759ec0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ByteLock_00759ec0(unsigned char& ucLock) : m_pucLock(&ucLock) { m_ucOpen = (unsigned char)LockByte_00759ec0(ucLock); }
    // src: GUESS (confidence: low)
    __forceinline ~ByteLock_00759ec0()
    {
        if (m_pucLock)
            StoreRelease_00759ec0(*m_pucLock, (unsigned char)m_ucOpen);
    }
private:
    unsigned char* m_pucLock;  // src: GUESS (confidence: low)
    unsigned char m_ucOpen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00759ec0
{
    // src: GUESS (confidence: low) [0x00759cd0]
    Item_00759ec0(const Item_00759ec0& kOther);
    char m_ac000[0x404];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Page_00759ec0
{
    // src: GUESS (confidence: low)
    __forceinline Item_00759ec0* GetItem(unsigned int ui) { return (Item_00759ec0*)(this + 1) + ui; }
    Page_00759ec0* m_pkNext;  // src: GUESS (confidence: low)
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
};
// Reads a value other threads may change (TBB's __TBB_load_with_acquire).
// src: LIB (TBB)
template <class T> __forceinline T LoadAcquire_00759ec0(const volatile T& kFrom)
{
    const T kValue = kFrom;
    _ReadWriteBarrier();
    return kValue;
}
// src: GUESS (confidence: low)
struct QueueRep_00759ec0
{
    char m_ac000[0x100];  // src: GUESS (confidence: low)
    unsigned int m_uiItemsPerPage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class QueueBase_00759ec0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual Page_00759ec0* AllocatePage();
    QueueRep_00759ec0* m_pkRep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lane_00759ec0
{
public:
    // src: GUESS (confidence: low) [0x00759ec0]
    void Push(const Item_00759ec0& kItem, unsigned int uiTicket, QueueBase_00759ec0& kBase);
    // src: GUESS (confidence: low) [0x00759dc0]
    void WaitUntilMyTurn(volatile int& iPlace, unsigned int uiTicket, QueueRep_00759ec0& kRep) const;
private:
    Page_00759ec0* m_pkHead;  // src: GUESS (confidence: low)
    int m_iHead;  // src: GUESS (confidence: low)
    Page_00759ec0* m_pkTail;  // src: GUESS (confidence: low)
    int m_iTail;  // src: GUESS (confidence: low)
    unsigned char m_ucLock;  // src: GUESS (confidence: low)
};

void Lane_00759ec0::Push(const Item_00759ec0& kItem, unsigned int uiTicket, QueueBase_00759ec0& kBase)
{
    uiTicket &= -8;
    Page_00759ec0* pkPage = 0;
    const unsigned int uiIndex = uiTicket / 8 & (kBase.m_pkRep->m_uiItemsPerPage - 1);
    if (!uiIndex)
    {
        pkPage = kBase.AllocatePage();
        pkPage->m_uiMask = 0;
        pkPage->m_pkNext = 0;
    }
    if (LoadAcquire_00759ec0(m_iTail) != (int)uiTicket)
        WaitUntilMyTurn(m_iTail, uiTicket, *kBase.m_pkRep);
    if (pkPage)
    {
        ByteLock_00759ec0 kLock(m_ucLock);
        if (Page_00759ec0* pkLast = m_pkTail)
            pkLast->m_pkNext = pkPage;
        else
            m_pkHead = pkPage;
        m_pkTail = pkPage;
    }
    else
    {
        pkPage = LoadAcquire_00759ec0(m_pkTail);
    }
    new (pkPage->GetItem(uiIndex)) Item_00759ec0(kItem);
    pkPage->m_uiMask |= 1 << uiIndex;
    MachineFetchAdd4_00759ec0(&m_iTail, 8);
}
