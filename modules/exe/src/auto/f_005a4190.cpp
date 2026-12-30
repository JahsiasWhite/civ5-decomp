// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves all effects on by the time that has passed and removes those that are over.
#include <iterator>

#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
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
struct Item_0059fea0
{
    // src: GUESS (confidence: low) [0x0059e3f0]
    bool IsRunning_0059e3f0() const;

    float m_fTime;         // +0x00, src: GUESS (confidence: low)
    char m_ac04[0x38];
    float m_fX;            // +0x3c, src: GUESS (confidence: low)
    float m_fY;            // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x08];
    short m_sColumn;       // +0x4c, src: GUESS (confidence: low)
    short m_sRow;          // +0x4e, src: GUESS (confidence: low)
    char m_ac50[0x08];
    int m_iModel;          // +0x58, src: GUESS (confidence: low)
    unsigned int m_uiPart; // +0x5c, src: GUESS (confidence: low)
    int m_iKind;           // +0x60, src: GUESS (confidence: low)
    char m_ac64[5];
    bool m_bShown;         // +0x69, src: GUESS (confidence: low)
    char m_ac6a[2];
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
    // src: SDK
    __forceinline unsigned int size() const { return m_uiSize; }
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
    // src: SDK
    __forceinline iterator erase(const iterator& it)
    {
        const unsigned int uiNext = this->get_allocator()[it.m_uiAt].LIST_GetNext();
        UnLink(it.m_uiAt, uiNext);
        return iterator(uiNext, this);
    }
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
        __forceinline iterator(const typename LIST_TYPE::iterator& it, unsigned int uiList) : LIST_TYPE::iterator(it),
            m_uiList(uiList) {}
        __forceinline iterator() {}
        __forceinline ~iterator() {}
        // src: GUESS (confidence: low)
        unsigned int m_uiList;
    };
    __forceinline iterator begin(unsigned int uiList) { return iterator(m_pkLists[uiList].begin(), uiList); }
    __forceinline iterator end(unsigned int uiList) { return iterator(m_pkLists[uiList].end(), uiList); }
    __forceinline iterator erase(const iterator& it) { return iterator(m_pkLists[it.m_uiList].erase(it), it.m_uiList); }
    // src: SDK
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
typedef FFastAllocator<MultiListNodePolicy<Item_0059fea0>, false> Pool_0059fea0;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_0059fea0>, Pool_0059fea0,
    FCustomList_Tail_Pointer<Pool_0059fea0> > List_0059fea0;
// src: GUESS (confidence: low)
typedef FMultiList<List_0059fea0> Lists_0059fea0;
// src: GUESS (confidence: low)
struct DataBlock_008f5960;
// src: GUESS (confidence: low)
struct UnkRecord40_008f8b60;
// src: GUESS (confidence: low)
class Host_008f5960
{
public:
    // src: GUESS (confidence: low) [0x0085b090]
    void CopyData(const DataBlock_008f5960* pkData);
};
// src: GUESS (confidence: low)
class RecordOwner_0085b080 : public Host_008f5960
{
public:
    // src: GUESS (confidence: low) [0x0085b080]
    void SetRecord(int iRecord, const UnkRecord40_008f8b60* pkRecord);
};
// src: GUESS (confidence: low)
class Library_0085c220 : public RecordOwner_0085b080
{
public:
    // src: GUESS (confidence: low) [0x0085c6e0]
    void Update_0085c6e0(float fTime);
};
// src: GUESS (confidence: low)
struct Matrix_005a4190
{
    float m_af[16];
};
// src: GUESS (confidence: low)
struct Frame_005a4190
{
    int m_ai000[4];
    Matrix_005a4190 m_kProjection;   // +0x010, src: GUESS (confidence: low)
    Matrix_005a4190 m_akCamera[2];   // +0x050, src: GUESS (confidence: low)
    char m_ac0d0[0x828];
    bool m_bChanged;                // +0x8f8, src: GUESS (confidence: low)
    char m_ac8f9[3];
};
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a2fe0]
    void Stop(Item_0059fea0* pkSystem);
};
// src: GUESS (confidence: low)
class Child_0059c8c0 : public Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a4190]
    void Update(float fTime);

private:
    // src: GUESS (confidence: low) [0x005a3ba0]
    void UpdateShown_005a3ba0();

    void (*m_pfnEnded)(void* pUser, unsigned int uiSystem);  // src: GUESS (confidence: low)
    void* m_pUser;                    // +0x00004, src: GUESS (confidence: low)
    Library_0085c220* m_pkLibrary;    // +0x00008, src: GUESS (confidence: low)
    Frame_005a4190* m_akFrames;        // +0x0000c, src: GUESS (confidence: low)
    char m_ac00010[0x17d6c];
    Lists_0059fea0 m_kGroups;         // +0x17d7c, src: GUESS (confidence: low)
    char m_ac17d88[0x5c];
    int m_iFrame;                     // +0x17de4, src: GUESS (confidence: low)
    char m_ac17de8[0x10];
    float m_fTime;                    // +0x17df8, src: GUESS (confidence: low)
    float m_fPassed;                  // +0x17dfc, src: GUESS (confidence: low)
};

void Child_0059c8c0::Update(float fTime)
{
    m_fPassed = fTime;
    m_fTime += fTime;
    const Frame_005a4190& kFrame = m_akFrames[m_iFrame];
    if (kFrame.m_bChanged)
    {
        UpdateShown_005a3ba0();
        m_akFrames[m_iFrame].m_bChanged = false;
    }
    for (Lists_0059fea0::iterator it = m_kGroups.begin(m_iFrame); it != m_kGroups.end(m_iFrame);)
    {
        Item_0059fea0& kEffect = (*it).data;
        if (kEffect.IsRunning_0059e3f0())
        {
            kEffect.m_fTime += fTime;
            ++it;
        }
        else
        {
            Stop(&kEffect);
            m_pfnEnded(m_pUser, it.m_uiAt);
            it = m_kGroups.erase(it);
        }
    }
    if (m_pkLibrary)
    {
        m_pkLibrary->CopyData((const DataBlock_008f5960*)&kFrame.m_kProjection);
        for (unsigned int ui = 0; ui < 2; ++ui)
            m_pkLibrary->SetRecord(ui, (const UnkRecord40_008f8b60*)&kFrame.m_akCamera[ui]);
        m_pkLibrary->Update_0085c6e0(fTime);
    }
}
