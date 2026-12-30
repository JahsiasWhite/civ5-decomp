// c5d-cflags: -/EHsc -/GL
// Undraws and releases every model of the world, then empties both of its lists.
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
        if (m_uiAt == ANCHOR_NODE_INDEX)
            m_uiAt = this->m_pkList->GetFirst();
        else
            m_uiAt = this->m_pkList->get_allocator()[m_uiAt].LIST_GetNext();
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
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    // src: GUESS (confidence: low)
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c79f0
{
public:
    // src: GUESS (confidence: low) [0x005c78f0]
    void Release();
    int m_ai00[8];  // src: GUESS (confidence: low)
    unsigned int m_uiModel;  // src: GUESS (confidence: low)
    int m_ai24[0x121];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_0066d1d0;
// src: GUESS (confidence: low)
struct Model_005c9690
{
    char m_ac0000[0x1800];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005c9bc0]
void DrawOverlay_005c9bc0(Class_0066d1d0* pkObject, const Model_005c9690* pkModel, const D3DXMATRIX* pkMatrix);
typedef FFastAllocator<MultiListNodePolicy<Object_005c79f0>, false> Pool_005ca110;
typedef FCustomList_Core<MultiListNodePolicy<Object_005c79f0>, Pool_005ca110,
    FCustomList_Tail_Member<Pool_005ca110> > List_005ca110;
// src: GUESS (confidence: low)
class PooledList_005c8070
{
public:
    // src: GUESS (confidence: low)
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
struct Pair_005ca110
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
typedef FFastAllocator<MultiListNodePolicy<Pair_005ca110>, false> Pool2_005ca110;
typedef FCustomList_Core<MultiListNodePolicy<Pair_005ca110>, Pool2_005ca110,
    FCustomList_Tail_Member<Pool2_005ca110> > List2_005ca110;
// src: GUESS (confidence: low)
class PooledList_0077d5c0
{
public:
    // src: GUESS (confidence: low)
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
__forceinline void Clear_005ca110(List_005ca110& k) { ((PooledList_005c8070&)k).Erase(k.GetFirst(),
        ANCHOR_NODE_INDEX); }
// src: GUESS (confidence: low)
__forceinline void Clear2_005ca110(List2_005ca110& k) { ((PooledList_0077d5c0&)k).Erase(k.GetFirst(),
        ANCHOR_NODE_INDEX); }
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005ca110]
    void ReleaseModels();
    // src: GUESS (confidence: low)
    const Model_005c9690* GetModel(unsigned int ui) const { return ui < m_uiModels ? &m_pkModels[ui] : 0; }
    char m_ac0000[0xb18];  // src: GUESS (confidence: low)
    List_005ca110 m_kObjects;  // src: GUESS (confidence: low)
    List2_005ca110 m_kOthers;  // src: GUESS (confidence: low)
    Model_005c9690* m_pkModels;  // src: GUESS (confidence: low)
    char m_ac0b5c[0xac];  // src: GUESS (confidence: low)
    unsigned int m_uiModels;  // src: GUESS (confidence: low)
    char m_ac0c0c[0x186d8];  // src: GUESS (confidence: low)
    D3DXMATRIX m_kMatrix;  // src: GUESS (confidence: low)
};
void World_005ca2f0::ReleaseModels()
{
    List_005ca110::iterator it;
    for (it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
    {
        Object_005c79f0& kObject = (*it).data;
        DrawOverlay_005c9bc0((Class_0066d1d0*)&kObject, GetModel(kObject.m_uiModel), &m_kMatrix);
        kObject.Release();
    }
    Clear_005ca110(m_kObjects);
    Clear2_005ca110(m_kOthers);
}
