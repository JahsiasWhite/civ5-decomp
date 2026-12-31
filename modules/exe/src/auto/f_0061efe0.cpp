// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works through every unit on the screen without any commands for it; while events are held back it queues itself.
#include <iterator>
#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int LIST_GetNext() const { return m_uiNext; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;  // src: GUESS (confidence: low)
    T data;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0061d220
{
    int m_ai000[207];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: GUESS (confidence: low)
    __forceinline T_ALLOCATOR& get_allocator() { return m_kAllocator; }
protected:
    T_ALLOCATOR m_kAllocator;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class LIST> class ListIteratorTail
{
public:
    // src: GUESS (confidence: low)
    __forceinline ListIteratorTail(LIST* pkList) : m_pkList(pkList) {}
    LIST* m_pkList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class LIST, class T> class ListIterator
    : public std::iterator<std::bidirectional_iterator_tag, T>, public ListIteratorTail<LIST>
{
public:
    // src: GUESS (confidence: low)
    __forceinline ListIterator(unsigned int uiAt, LIST* pkList) : m_uiAt(uiAt), ListIteratorTail<LIST>(pkList) {}
    // src: GUESS (confidence: low)
    __forceinline ListIterator() : m_uiAt(ANCHOR_NODE_INDEX), ListIteratorTail<LIST>(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~ListIterator() {}
    // src: GUESS (confidence: low)
    __forceinline T& operator*() const { return this->m_pkList->get_allocator()[m_uiAt]; }
    // src: GUESS (confidence: low)
    __forceinline ListIterator& operator++()
    {
        m_uiAt = this->m_pkList->GetNext(m_uiAt);
        return *this;
    }
    // src: GUESS (confidence: low)
    bool operator!=(const ListIterator& k) const { return m_uiAt != k.m_uiAt; }
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    typedef ListIterator<FCustomList_Core, T> base_iterator;
    // src: GUESS (confidence: low)
    class iterator : public base_iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiAt, FCustomList_Core* pkList) : base_iterator(uiAt, pkList) {}
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline ~iterator() {}
        // src: GUESS (confidence: low)
        __forceinline T& operator*() const { return base_iterator::operator*(); }
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(ANCHOR_NODE_INDEX, this); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFirst() const { return m_uiFirst; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int ui)
    {
        return ui == ANCHOR_NODE_INDEX ? m_uiFirst : this->m_kAllocator[ui].m_uiNext;
    }
    // src: GUESS (confidence: low)
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    // src: GUESS (confidence: low)
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
typedef FFastAllocator<MultiListNodePolicy<Unit_0061d220>, false> Pool_0061d220;
typedef FCustomList_Core<MultiListNodePolicy<Unit_0061d220>, Pool_0061d220,
    FCustomList_Tail_Member<Pool_0061d220> > List_0061d220;
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Handler_0061efe0
{
    typedef void (HandlerSet_00620b60::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Handler_0061efe0(HandlerSet_00620b60* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_00620b60* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkMessage, const Block_0064b6d0* pkHandler, int iPool);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* p);
// src: GUESS (confidence: low)
struct SmallBuffer_00626f80
{
    // src: GUESS (confidence: medium) [0x00626f80]
    ~SmallBuffer_00626f80();
    char m_ac000[0x318];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Changes_0061efe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Changes_0061efe0() : m_uiSize(0), m_uiMax(17) { m_pkData = (SmallBuffer_00626f80*)m_aiOwn; }
    // src: GUESS (confidence: low)
    __forceinline ~Changes_0061efe0()
    {
        SmallBuffer_00626f80* pk = m_pkData;
        Destroy(pk, m_uiSize);
        if ((int*)pk != m_aiOwn)
            FreeAligned_004959d0(pk);
    }
private:
    // src: GUESS (confidence: low)
    __forceinline static void Destroy(SmallBuffer_00626f80* pkItems, unsigned int uiCount)
    {
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            pkItems[ui].~SmallBuffer_00626f80();
    }
    SmallBuffer_00626f80* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    int m_aiOwn[17 * 0xc6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Orders_0061efe0
{
    // src: GUESS (confidence: low)
    __forceinline Orders_0061efe0()
        : m_f34a8(0.0f), m_f34ac(0.0f), m_f34b8(0.0f), m_f34bc(0.0f), m_f34c0(0.01f), m_iBlock(0), m_b34c8(false) {}
    Changes_0061efe0 m_kChanges;  // src: GUESS (confidence: low)
    int m_i34a4;  // src: GUESS (confidence: low)
    float m_f34a8;  // src: GUESS (confidence: low)
    float m_f34ac;  // src: GUESS (confidence: low)
    int m_i34b0;  // src: GUESS (confidence: low)
    int m_i34b4;  // src: GUESS (confidence: low)
    float m_f34b8;  // src: GUESS (confidence: low)
    float m_f34bc;  // src: GUESS (confidence: low)
    float m_f34c0;  // src: GUESS (confidence: low)
    int m_iBlock;  // src: GUESS (confidence: low)
    bool m_b34c8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061efe0]
    void OnEvent_0061efe0(int iMessage);
    // src: GUESS (confidence: low) [0x0061bdc0]
    void Apply_0061bdc0(Unit_0061d220* pkUnit, Orders_0061efe0* pkOrders);
private:
    int m_ai000[50];  // src: GUESS (confidence: low)
    List_0061d220 m_kUnits;  // src: GUESS (confidence: low)
    int m_ai0e8[12];  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061efe0(int iMessage)
{
    if (m_bDeferred)
    {
        m_kQueue.Add((const Block_0064b6d0*)iMessage,
                     (const Block_0064b6d0*)&Handler_0061efe0(this, &HandlerSet_00620b60::OnEvent_0061efe0), 0);
        return;
    }
    Orders_0061efe0 kOrders;
    List_0061d220::iterator it;
    for (it = m_kUnits.begin(); it != m_kUnits.end(); ++it)
        Apply_0061bdc0(&(*it).data, &kOrders);
}
