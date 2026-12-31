// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Closes every view and empties the screen's lists.
#include <iterator>
// src: GUESS (confidence: low)
class View_00502150
{
public:
    // src: GUESS (confidence: low) [0x00502150]
    void Close();
};
// src: GUESS (confidence: low)
class Elem_00878340
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Elem_00878340();
    char m_ac000[0x380];  // src: GUESS (confidence: low)
};
#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType> class FFastVector
{
public:
    // src: GUESS (confidence: low)
    __forceinline static void Destroy(T* pkData, unsigned int uiCount)
    {
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            pkData[ui].~T();
    }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        Destroy(m_pkData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: GUESS (confidence: low)
    T* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    __forceinline T& operator[](unsigned int ui) { return m_vec.m_pkData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        m_uiFirstEmpty = ANCHOR_NODE_INDEX;
        m_vec.clear();
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    FFastVector<T, bPODType> m_vec;
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy
{
    __forceinline unsigned int LIST_GetNext() const { return m_uiNext; }
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    T data;
};
// src: GUESS (confidence: low)
struct Item_005031d0
{
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;
    // src: GUESS (confidence: low)
    int m_ai14[208];
    // src: GUESS (confidence: low)
    int m_aiBuffer[11];
};
// src: GUESS (confidence: low)
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
public:
    __forceinline T_ALLOCATOR& get_allocator() { return *m_pAlloc; }
protected:
    // src: GUESS (confidence: low)
    T_ALLOCATOR* m_pAlloc;
};
// src: GUESS (confidence: low)
template <class LIST> class ListIteratorTail
{
public:
    __forceinline ListIteratorTail(LIST* pkList) : m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    LIST* m_pkList;
};
// src: GUESS (confidence: low)
template <class LIST, class T> class ListIterator
    : public std::iterator<std::bidirectional_iterator_tag, T>, public ListIteratorTail<LIST>
{
public:
    __forceinline ListIterator(unsigned int uiAt, LIST* pkList) : m_uiAt(uiAt), ListIteratorTail<LIST>(pkList) {}
    __forceinline ListIterator() : m_uiAt(ANCHOR_NODE_INDEX), ListIteratorTail<LIST>(0) {}
    __forceinline ~ListIterator() {}
    __forceinline T& operator*() const { return this->m_pkList->get_allocator()[m_uiAt]; }
    __forceinline ListIterator& operator++()
    {
        if (m_uiAt == ANCHOR_NODE_INDEX)
            m_uiAt = this->m_pkList->GetFirst();
        else
            m_uiAt = this->m_pkList->get_allocator()[m_uiAt].LIST_GetNext();
        return *this;
    }
    bool operator!=(const ListIterator& k) const { return m_uiAt != k.m_uiAt; }
    // src: GUESS (confidence: low)
    unsigned int m_uiAt;
};
// src: GUESS (confidence: low)
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: GUESS (confidence: low)
    typedef ListIterator<FCustomList_Core, T> base_iterator;
    // src: GUESS (confidence: low)
    class iterator : public base_iterator
    {
    public:
        __forceinline iterator(unsigned int uiAt, FCustomList_Core* pkList) : base_iterator(uiAt, pkList) {}
        __forceinline iterator() {}
        __forceinline ~iterator() {}
        __forceinline T& operator*() const { return base_iterator::operator*(); }
    };
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    __forceinline iterator end() { return iterator(ANCHOR_NODE_INDEX, this); }
    __forceinline unsigned int GetFirst() const { return m_uiFirst; }
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
template <class LIST_TYPE> class FMultiList
{
public:
    // src: GUESS (confidence: low)
    class iterator : public LIST_TYPE::iterator
    {
    public:
        __forceinline iterator(const typename LIST_TYPE::iterator& it, const unsigned int& uiList) : LIST_TYPE::iterator(it),
            m_uiList(uiList) {}
        __forceinline iterator() {}
        __forceinline ~iterator() {}
        // src: GUESS (confidence: low)
        unsigned int m_uiList;
    };
    __forceinline iterator begin(unsigned int uiList) { return iterator(m_pkLists[uiList].begin(), uiList); }
    __forceinline iterator end(unsigned int uiList) { return iterator(m_pkLists[uiList].end(), uiList); }
    __forceinline unsigned int num_lists() const { return m_uiCurrSize; }
    __forceinline void clear()
    {
        for (unsigned int ui = 0; ui < m_uiCurrSize; ++ui)
            m_pkLists[ui].clear();
    }
    // src: GUESS (confidence: low)
    LIST_TYPE* m_pkLists;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Item_005031d0>, false> Pool_005031d0;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_005031d0>, Pool_005031d0,
    FCustomList_Tail_Pointer<Pool_005031d0> > List_005031d0;
// src: GUESS (confidence: low)
typedef FMultiList<List_005031d0> Lists_005031d0;
// src: GUESS (confidence: low)
struct PooledList_005032f0
{
    // src: GUESS (confidence: medium) [0x005032f0]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x005038f0]
    void SetCounts(unsigned int uiShown, unsigned int uiTotal);
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
    // src: GUESS (confidence: low) [0x00505790]
    void UpdateInner();
    char m_ac000[0xe8];  // src: GUESS (confidence: low)
    FFastAllocator<int, true> m_kNodes;  // +0xe8, src: GUESS (confidence: low)
    PooledList_005032f0* m_pkNodeList;  // +0xfc, src: GUESS (confidence: low)
    char m_ac100[0xaf0];  // src: GUESS (confidence: low)
    FFastAllocator<Elem_00878340> m_kViewPool;  // +0xbf0, src: GUESS (confidence: low)
    Lists_005031d0 m_kViews;  // +0xc04, src: GUESS (confidence: low)
};

void Screen_005066b0::UpdateInner()
{
    Lists_005031d0::iterator it;
    for (it = m_kViews.begin(0); it != m_kViews.end(0); ++it)
        ((View_00502150*)&*it)->Close();
    m_kViews.m_pkLists[0].clear();
    m_kViewPool.clear();
    ((Overlay_00502bf0*)this)->SetCounts(0, 0);
    m_pkNodeList->Erase(m_pkNodeList->m_uiFirst, ANCHOR_NODE_INDEX);
    m_kNodes.clear();
}
