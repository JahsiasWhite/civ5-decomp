// c5d-cflags: -/EHsc -/GL
// Threading Building Blocks: the end of a pop from one of a concurrent queue's lanes. Takes the page out if it was the last item
// in it, then lets the next pop go on.
#include <intrin.h>
// src: LIB [0x00402670]
unsigned int LockByte_00402c50(unsigned char& ucLock);
// src: LIB
template <class T> __forceinline void StoreRelease_00759e60(T& kPlace, T kValue)
{
    _ReadWriteBarrier();
    kPlace = kValue;
}
// src: LIB
class ByteLock_00759e60
{
public:
    // src: LIB
    __forceinline ByteLock_00759e60(unsigned char& ucLock) : m_pucLock(&ucLock) { m_ucOpen = (unsigned char)LockByte_00402c50(ucLock); }
    // src: LIB
    __forceinline ~ByteLock_00759e60()
    {
        if (m_pucLock)
            StoreRelease_00759e60(*m_pucLock, (unsigned char)m_ucOpen);
    }
private:
    unsigned char* m_pucLock;  // src: LIB
    unsigned char m_ucOpen;    // src: LIB
};
// src: LIB
struct Page_00759e60
{
    Page_00759e60* m_pkNext;  // src: LIB
    unsigned int m_uiMask;    // src: LIB
};
// src: LIB
struct Lane_00759e60
{
    Page_00759e60* m_pkHead;    // src: LIB
    unsigned int m_uiHead;      // src: LIB
    Page_00759e60* m_pkTail;    // src: LIB
    unsigned int m_uiTail;      // src: LIB
    unsigned char m_ucLock;     // src: LIB
};
// src: LIB
class PageAllocator_00759e60
{
    virtual void Func000();
public:
    virtual Page_00759e60* Allocate();
    virtual void Free(Page_00759e60* pkPage);
};
// src: LIB
class PopEnd_00759e60
{
public:
    // src: LIB [0x00759e60]
    ~PopEnd_00759e60();
private:
    unsigned int m_uiTicket;               // src: LIB
    Lane_00759e60& m_kLane;                // src: LIB
    Page_00759e60* m_pkPage;               // src: LIB
    PageAllocator_00759e60& m_kAllocator;  // src: LIB
};

PopEnd_00759e60::~PopEnd_00759e60()
{
    Page_00759e60* pkPage = m_pkPage;
    if (pkPage)
    {
        ByteLock_00759e60 kLock(m_kLane.m_ucLock);
        Page_00759e60* pkNext = pkPage->m_pkNext;
        m_kLane.m_pkHead = pkNext;
        if (!pkNext)
            StoreRelease_00759e60(m_kLane.m_pkTail, (Page_00759e60*)0);
    }
    StoreRelease_00759e60(m_kLane.m_uiHead, m_uiTicket);
    if (pkPage)
        m_kAllocator.Free(pkPage);
}
