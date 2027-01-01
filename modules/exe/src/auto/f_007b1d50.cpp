// c5d-cflags: -/EHsc -/GL
// Closes the watcher of the mod folders: stops waiting for changes, closes the handles and the database, and frees the
// two paths.
#include <iterator>
#include <windows.h>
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
typedef FFastAllocator<MultiListNodePolicy<HANDLE>, false> Pool_007b1d50;
typedef FCustomList_Core<MultiListNodePolicy<HANDLE>, Pool_007b1d50, FCustomList_Tail_Member<Pool_007b1d50> >
    List_007b1d50;
// src: GUESS (confidence: low)
class PooledList_007af800
{
public:
    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
__forceinline void Clear_007b1d50(List_007b1d50& k) { ((PooledList_007af800&)k).Erase(k.GetFirst(),
        ANCHOR_NODE_INDEX); }
// src: GUESS (confidence: low)
class Object_007b0850
{
public:
    // src: GUESS (confidence: low) [0x007b0850]
    void OnUpdate_007b0850(int i);
};
// src: GUESS (confidence: low)
struct Delegate_0071d1c0;
// src: GUESS (confidence: low) [0x005ce870]
void Unregister_0071d1c0(const Delegate_0071d1c0& kDelegate);
// src: GUESS (confidence: low)
struct Delegate_007b1d50
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_007b1d50(Object_007b0850* pk, void (Object_007b0850::*pfn)(int))
    {
        m_pfn = pfn;
        m_pkObject = pk;
    }
    int m_i00;  // src: GUESS (confidence: low)
    Object_007b0850* m_pkObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (Object_007b0850::*m_pfn)(int);
};
// src: GUESS (confidence: low)
class ModsDatabase_00407f90
{
public:
    // src: GUESS (confidence: low) [0x00408010]
    void Close_00408010();
};
// src: EXE [0x0045e060]
void FStringFree(void* p);
// src: GUESS (confidence: low)
class Screen_007b1cb0
{
public:
    // src: GUESS (confidence: low) [0x007b1d50]
    bool Close_007b1d50();
    // src: GUESS (confidence: low) [0x004086f0]
    void ClearValues();
private:
    char m_ac000[0x3e4];  // src: GUESS (confidence: low)
    void* m_pFirstPath;  // src: GUESS (confidence: low)
    void* m_pSecondPath;  // src: GUESS (confidence: low)
    char m_ac3ec[8];  // src: GUESS (confidence: low)
    List_007b1d50 m_kChanges;  // src: GUESS (confidence: low)
    List_007b1d50 m_kWaits;  // src: GUESS (confidence: low)
};

bool Screen_007b1cb0::Close_007b1d50()
{
    List_007b1d50::base_iterator it;
    for (it = m_kWaits.begin(); it != m_kWaits.end(); ++it)
        UnregisterWait((*it).data);
    for (it = m_kChanges.begin(); it != m_kChanges.end(); ++it)
        FindCloseChangeNotification((*it).data);
    Clear_007b1d50(m_kChanges);
    const Delegate_007b1d50 kDelegate((Object_007b0850*)this, &Object_007b0850::OnUpdate_007b0850);
    Unregister_0071d1c0((const Delegate_0071d1c0&)kDelegate);
    ClearValues();
    FStringFree(m_pSecondPath);
    FStringFree(m_pFirstPath);
    ((ModsDatabase_00407f90*)this)->Close_00408010();
    return true;
}
