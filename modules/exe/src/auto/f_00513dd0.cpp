// c5d-cflags: -/EHsc -/GL
// Packs the vertices of a group of units together: moves the triangles of each unit down over the gaps left by units
// that are gone, and marks the group as changed.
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
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    __forceinline T_ALLOCATOR& get_allocator() { return m_kAlloc; }
protected:
    // src: GUESS (confidence: low)
    T_ALLOCATOR m_kAlloc;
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
struct Vertex_00513dd0
{
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_00513e90
{
    int m_iFlags;                  // src: GUESS (confidence: low)
    unsigned int m_uiFirstVertex;  // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiTriangles;    // +0x08, src: GUESS (confidence: medium)
    char m_ac0c[0x20];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Unit_00513e90>, false> Units_00513e90;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Unit_00513e90>, Units_00513e90,
    FCustomList_Tail_Member<Units_00513e90> > UnitList_00513dd0;
// A group of units drawn together: a list of them inside its own pool, and the vertex buffer with where they are.
// src: GUESS (confidence: low)
class Group_00513e90 : public UnitList_00513dd0
{
public:
    int m_iBuffer;               // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiVertices;   // +0x24, src: GUESS (confidence: medium)
    Vertex_00513dd0* m_pData;    // +0x28, src: GUESS (confidence: low)
    int m_bResort;               // +0x2c, src: GUESS (confidence: low)
    int m_bChanged;              // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_0051b050
{
public:
    // src: GUESS (confidence: low) [0x00513dd0]
    void Pack(Group_00513e90& kGroup);
};

void World_0051b050::Pack(Group_00513e90& kGroup)
{
    unsigned int uiVertices = 0;
    Vertex_00513dd0* pkVertices = kGroup.m_pData;
    UnitList_00513dd0::iterator it;
    for (it = kGroup.begin(); it != kGroup.end(); ++it)
    {
        if (uiVertices != (*it).data.m_uiFirstVertex)
        {
            Vertex_00513dd0* pkTo = pkVertices + uiVertices;
            Vertex_00513dd0* pkFrom = pkVertices + (*it).data.m_uiFirstVertex;
            for (unsigned int i = 0; i < (*it).data.m_uiTriangles * 3; ++i)
                *pkTo++ = *pkFrom++;
            (*it).data.m_uiFirstVertex = uiVertices;
        }
        uiVertices += (*it).data.m_uiTriangles * 3;
    }
    kGroup.m_uiVertices = uiVertices;
    kGroup.m_bChanged = 1;
    kGroup.m_bResort = 0;
}
