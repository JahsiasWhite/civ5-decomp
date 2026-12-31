// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Closes the inside of the screen: ends the effect and gives back the model of every unit on it, then forgets them.
#include <iterator>
#include <vector>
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
    int m_ai08[180];  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
    int m_ai2dc[26];  // src: GUESS (confidence: low)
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
typedef FFastAllocator<MultiListNodePolicy<Unit_0061d220>, false> Pool_0061d220;
typedef FCustomList_Core<MultiListNodePolicy<Unit_0061d220>, Pool_0061d220,
    FCustomList_Tail_Member<Pool_0061d220> > List_0061d220;
// src: GUESS (confidence: low)
struct Handle_00507580;
// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507580]
    void Close(Handle_00507580* pkHandle);
};
// src: GUESS (confidence: low)
class Owner_00617a80
{
public:
    // src: GUESS (confidence: low) [0x00617a80]
    void ReleaseRecord();
};
// src: GUESS (confidence: low)
class PooledList_00618610
{
public:
    // src: GUESS (confidence: low) [0x00618610]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
struct Mark_0061d220
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Clear_0061d220(List_0061d220& k) { ((PooledList_00618610&)k).Erase(k.GetFirst(),
        ANCHOR_NODE_INDEX); }
// src: GUESS (confidence: low)
class Screen_0061d580
{
private:
    // src: GUESS (confidence: low) [0x0061d220]
    void CloseInner();
    int m_ai000[50];  // src: GUESS (confidence: low)
    List_0061d220 m_kUnits;  // src: GUESS (confidence: low)
    std::vector<Mark_0061d220> m_akMarks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061d220]
void Screen_0061d580::CloseInner()
{
    List_0061d220::iterator it;
    for (it = m_kUnits.begin(); it != m_kUnits.end(); ++it)
    {
        (*(System_00507420**)&(*it).data.m_iEffect)->Close((Handle_00507580*)&(*it).data.m_iEffect);
        ((Owner_00617a80&)(*it).data).ReleaseRecord();
    }
    Clear_0061d220(m_kUnits);
    m_akMarks.clear();
}
