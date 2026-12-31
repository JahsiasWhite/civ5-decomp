// c5d-cflags: -/EHsc -/GL
// Does one change that was asked for: when a message with the same number is open and isn't one the panel handles, the
// change waits in a list. Otherwise the number counts as open, and the change goes out as a net message.
#include <list>
#include <set>
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    // src: GUESS (confidence: low)
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct Bytes_006708b0
{
    char* m_pcData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ints_006708b0
{
    int* m_piData;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0066d030
{
    int m_uiId;                // src: GUESS (confidence: low)
    Ints_006708b0 m_kInts;     // +0x04, src: GUESS (confidence: low)
    Bytes_006708b0 m_kBytes;   // +0x10, src: GUESS (confidence: low)
    char m_acText[0x200];      // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0066b4d0
{
    Elem_0066b4d0(const Elem_0066b4d0& kOther);
    int m_ai000[0x87];  // src: GUESS (confidence: low)
};
typedef std::list<Elem_0066b4d0, FSTL_Tagged_Allocator<Elem_0066b4d0, 0, 19> > ChangeList_00672560;
// src: LIB [0x0066b4d0]
template <> ChangeList_00672560::_Nodeptr ChangeList_00672560::_Buynode(ChangeList_00672560::_Nodeptr,
    ChangeList_00672560::_Nodeptr, const Elem_0066b4d0&);
// src: LIB [0x006689d0]
template <> void ChangeList_00672560::_Incsize(size_type);
// src: GUESS (confidence: low)
struct Less_006824d0
{
    // src: GUESS (confidence: low)
    // The numbers are compared without their sign: the lookup is shared with the sets of unsigned numbers (0x00666030).
    bool operator()(int a, int b) const { return (unsigned int)a < (unsigned int)b; }
};
typedef std::set<int, Less_006824d0> Set_006824d0;
typedef std::_Tree<std::_Tset_traits<int, Less_006824d0, std::allocator<int>, false> > Tree_006824d0;
// src: LIB [0x0066b410]
template <> Tree_006824d0::_Pairib Tree_006824d0::insert(const int&);
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    // src: GUESS (confidence: low)
    __forceinline int GetCurrent() const { return m_iCurrent; }
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: medium) [0x0045e120]
    void Leave();
    char m_ac00[0x18];
};
// src: GUESS (confidence: low)
struct MessageData_004cad90
{
    int m_ai00[2];
    int m_iId;                 // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    char m_acText[0x200];      // +0x10, src: GUESS (confidence: low)
    char m_ac210[0x180];
    unsigned int m_uiBytes;    // +0x390, src: GUESS (confidence: low)
    char m_acBytes[20];        // +0x394, src: GUESS (confidence: low)
    unsigned int m_uiInts;     // +0x3a8, src: GUESS (confidence: low)
    int m_aiInts[20];          // +0x3ac, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cad90]
    MessageData_004cad90* PushMessage_004cad90();
    int m_ai00[13];
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_kQueue;  // src: GUESS (confidence: low)
    FCriticalSection m_kSection;     // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x006708b0]
    void DoChange(Elem_0066d030& kChange);
private:
    // src: GUESS (confidence: low)
    __forceinline bool IsOpen(const int& iId) const { return m_kOpen.count(iId) > 0; }
    // src: GUESS (confidence: low)
    __forceinline bool IsHandled(const int& iId) const { return m_kHandled.count(iId) != 0; }
    // src: GUESS (confidence: low)
    __forceinline bool IsOpenId(int iId) const { return m_kOpen.count(iId) != 0; }
    // src: GUESS (confidence: low)
    __forceinline void Open(int iId) { m_kOpen.insert(iId); }
    // src: GUESS (confidence: low)
    __forceinline bool MustWait(int iId) const { return IsOpen(iId) && !IsHandled(iId); }

    char m_ac000[0x1f4];
    ChangeList_00672560 m_kWaiting;  // +0x1f4, src: GUESS (confidence: low)
    char m_ac200[0xc];
    Set_006824d0 m_kOpen;            // +0x20c, src: GUESS (confidence: low)
    char m_ac218[0x58];
    Set_006824d0 m_kHandled;         // +0x270, src: GUESS (confidence: low)
};

void Object_006741c0::DoChange(Elem_0066d030& kChange)
{
    const int iId = kChange.m_uiId;
    if (MustWait(iId))
    {
        m_kWaiting.push_back((const Elem_0066b4d0&)kChange);
        return;
    }
    if (!IsOpenId(iId))
        Open(iId);
    const int iCurrent = g_kMessageHandlers_02895780.GetCurrent();
    MessageData_004cad90* pData = g_netQueues_02896388[iCurrent].m_kQueue.PushMessage_004cad90();
    ((unsigned int*)pData)[-1] |= 2;
    pData->m_iId = kChange.m_uiId;
    strncpy(pData->m_acText, kChange.m_acText, 0x200);
    pData->m_acText[0x1ff] = 0;
    pData->m_uiBytes = kChange.m_kBytes.m_uiSize < 20 ? kChange.m_kBytes.m_uiSize : 20;
    for (unsigned int ui = 0; ui < pData->m_uiBytes; ++ui)
        pData->m_acBytes[ui] = kChange.m_kBytes.m_pcData[ui];
    pData->m_uiInts = kChange.m_kInts.m_uiSize < 20 ? kChange.m_kInts.m_uiSize : 20;
    for (unsigned int ui = 0; ui < pData->m_uiInts; ++ui)
        pData->m_aiInts[ui] = kChange.m_kInts.m_piData[ui];
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_kSection.Leave();
}
