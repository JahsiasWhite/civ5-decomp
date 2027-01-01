// c5d-cflags: -/EHsc -/GL
// Closes a city's graphics: frees each of its open items, takes its list of them out of the list of open ones, then
// drops what the city itself holds.
#include <iterator>

// FireWorks container pieces (FFastList.h / FFastAllocator.h), only what this needs.
// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    T* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy
{
    // src: SDK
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
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
public:
    // src: SDK
    __forceinline T_ALLOCATOR& get_allocator() { return *m_pAlloc; }
protected:
    // src: GUESS (confidence: low)
    T_ALLOCATOR* m_pAlloc;
};
// src: GUESS (confidence: low)
template <class LIST> class ListIteratorTail
{
public:
    // src: SDK
    __forceinline ListIteratorTail(LIST* pkList) : m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    LIST* m_pkList;
};
// src: GUESS (confidence: low)
template <class LIST, class T> class ListIterator
    : public std::iterator<std::bidirectional_iterator_tag, T>, public ListIteratorTail<LIST>
{
public:
    // src: SDK
    __forceinline ListIterator(unsigned int uiAt, LIST* pkList) : m_uiAt(uiAt), ListIteratorTail<LIST>(pkList) {}
    // src: SDK
    __forceinline ListIterator() : m_uiAt(ANCHOR_NODE_INDEX), ListIteratorTail<LIST>(0) {}
    // src: SDK
    __forceinline ~ListIterator() {}
    // src: SDK
    __forceinline T& operator*() const { return this->m_pkList->get_allocator()[m_uiAt]; }
    // src: SDK
    __forceinline ListIterator& operator++()
    {
        if (m_uiAt == ANCHOR_NODE_INDEX)
            m_uiAt = this->m_pkList->GetFirst();
        else
            m_uiAt = this->m_pkList->get_allocator()[m_uiAt].LIST_GetNext();
        return *this;
    }
    // src: SDK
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
    // src: SDK
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: SDK
    __forceinline iterator end() { return iterator(ANCHOR_NODE_INDEX, this); }
    // src: SDK
    __forceinline unsigned int GetFirst() const { return m_uiFirst; }
    // src: SDK
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};

// src: GUESS (confidence: low)
class CityVis_004d9c60
{
public:
    // src: GUESS (confidence: low) [0x004d9b50]
    void Destroy();
};
// src: GUESS (confidence: low)
struct City_004e0580
{
    char m_ac000[0x4d8];    // src: GUESS (confidence: low)
    unsigned int m_uiOpen;  // +0x4d8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8dd0]
    void Free();
};
// The holder starts with the node's links.
// src: GUESS (confidence: low)
struct Item_004e0910
{
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Item_004e0910>, false> Items_004e0910;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_004e0910>, Items_004e0910,
    FCustomList_Tail_Pointer<Items_004e0910> > List_004e0910;
// src: GUESS (confidence: low)
class PooledList_004dcb70
{
public:
    // src: GUESS (confidence: low) [0x004dcb70]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);
};
// src: GUESS (confidence: low)
class OpenList_004e0910
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Erase(unsigned int uiItem)
    {
        ((PooledList_004dcb70*)this)->Erase(uiItem, m_kPool[uiItem].m_uiNext);
    }
    FFastAllocator<MultiListNodePolicy<List_004e0910>, false> m_kPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004de960]
    void Close(City_004e0580* pkCity);
    char m_ac00000[0x1f9d4];    // src: GUESS (confidence: low)
    OpenList_004e0910 m_kOpen;  // +0x1f9d4, src: GUESS (confidence: low)
};

void Owner_004dee60::Close(City_004e0580* pkCity)
{
    unsigned int uiOpen = pkCity->m_uiOpen;
    if (uiOpen != 0xffffffff)
    {
        List_004e0910& kList = m_kOpen.m_kPool[uiOpen].data;
        List_004e0910::iterator it;
        for (it = kList.begin(); it != kList.end(); ++it)
            ((Holder_004e8dd0*)&*it)->Free();
        m_kOpen.Erase(uiOpen);
        pkCity->m_uiOpen = 0xffffffff;
    }
    ((CityVis_004d9c60*)pkCity)->Destroy();
}
