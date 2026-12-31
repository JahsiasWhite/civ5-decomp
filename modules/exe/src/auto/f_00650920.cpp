// c5d-cflags: -/EHsc -/GL
// Takes a decal out of the list and writes its last values to the trace. While events are held back the message waits.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00650ac0;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_00650ac0::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Handler_0061f120(HandlerSet_00650ac0* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_00650ac0* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// The parts of FireWorks' FFastVector, FFastAllocator and FCustomList (FFastList.h) that are used here.
// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    unsigned int MaxIndex() const { return m_uiCurrSize; }

protected:
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;  // src: SDK
    T* m_pData;  // src: SDK
    unsigned int m_uiCurrSize;  // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
struct ListNode
{
    unsigned int uiNext;  // src: SDK
    unsigned uiPrev : 31;  // src: SDK
    unsigned bValid : 1;  // src: SDK
};
// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return node.uiNext; }
    // src: SDK
    bool LIST_GetDeleted() const { return !node.bValid; }

    ListNode node;  // src: SDK
    T data;  // src: SDK
};
// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }

protected:
    T_ALLOCATOR m_kAllocator;  // src: SDK
};
// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // src: SDK [0x0064fc10]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    unsigned int m_uiSize, m_uiFirst, m_uiLast;  // src: SDK
};
// src: GUESS (confidence: low)
struct Item_0064fc10
{
    unsigned int m_aui[62];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef MultiListNodePolicy<Item_0064fc10> Node_0064fc10;
// src: GUESS (confidence: low)
typedef FFastAllocator<Node_0064fc10, false> Alloc_0064fc10;
// src: GUESS (confidence: low)
class TraceSource_0064f4d0
{
public:
    // src: GUESS (confidence: low) [0x0064f4d0]
    void TraceValues() const;
};
// src: GUESS (confidence: low)
class List_00650920 : public FCustomList_Core<Node_0064fc10, Alloc_0064fc10, FCustomList_Tail_Member<Alloc_0064fc10> >
{
public:
    // src: SDK
    struct iterator
    {
        // src: SDK
        iterator(Alloc_0064fc10* pkAllocator, unsigned int uiIndex) : m_pkAllocator(pkAllocator), m_uiIndex(uiIndex) {}
        // src: SDK
        Item_0064fc10& operator*() const { return (*m_pkAllocator)[m_uiIndex].data; }

        Alloc_0064fc10* m_pkAllocator;  // src: SDK
        unsigned int m_uiIndex;  // src: SDK
    };
    // src: GUESS (confidence: low)
    __forceinline bool Has(unsigned int uiIndex)
    {
        return uiIndex < get_allocator().MaxIndex() && !get_allocator()[uiIndex].LIST_GetDeleted();
    }
    // src: SDK
    __forceinline void erase(unsigned int uiIndex) { UnLink(uiIndex, get_allocator()[uiIndex].LIST_GetNext()); }
    // src: SDK
    __forceinline Item_0064fc10& operator[](unsigned int uiIndex) { return get_allocator()[uiIndex].data; }
};
// src: GUESS (confidence: low)
class HandlerSet_00650ac0
{
public:
    // src: GUESS (confidence: low) [0x00650920]
    void OnEvent_00650920(int iArg);

private:
    int m_i00;  // src: GUESS (confidence: low)
    List_00650920 m_kDecals;  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_00650ac0::OnEvent_00650920(int iArg)
{
    const unsigned int& uiDecal = *(const unsigned int*)iArg;
    if (m_kDecals.Has(uiDecal))
    {
        if (m_bHold)
        {
            m_kQueue.Add(iArg, Handler_0061f120(this, &HandlerSet_00650ac0::OnEvent_00650920), 0);
            return;
        }
        const List_00650920::iterator it(&m_kDecals.get_allocator(), uiDecal);
        ((const TraceSource_0064f4d0&)*it).TraceValues();
        m_kDecals.erase(it.m_uiIndex);
    }
}
