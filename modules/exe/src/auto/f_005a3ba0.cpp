// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Looks up again which running effects of the current group can be seen, and tells the external library about the changes.
#include <iterator>

#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: SDK
    __forceinline bool IsValid(unsigned int ui) { return ui < m_uiCurrSize && !m_pkData[ui].LIST_GetDeleted(); }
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
    // src: SDK
    __forceinline bool LIST_GetDeleted() const { return !m_bValid; }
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
struct Matrix_005a2d70
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005a2d70
{
    // src: GUESS (confidence: low)
    __forceinline Cell_005a2d70(int iColumn, int iRow) : m_sColumn((short)iColumn), m_sRow((short)iRow) {}
    short m_sColumn;  // src: GUESS (confidence: low)
    short m_sRow;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0059fea0
{
    float m_fTime;            // +0x00, src: GUESS (confidence: low)
    int m_ai04[2];
    Matrix_005a2d70 m_kPlace;  // +0x0c, src: GUESS (confidence: low)
    Cell_005a2d70 m_kCell;     // +0x4c, src: GUESS (confidence: low)
    float m_fScale;           // +0x50, src: GUESS (confidence: low)
    int m_i54;
    int m_iModel;             // +0x58, src: GUESS (confidence: low)
    unsigned int m_uiPart;    // +0x5c, src: GUESS (confidence: low)
    int m_iKind;              // +0x60, src: GUESS (confidence: low)
    float m_fEnd;             // +0x64, src: GUESS (confidence: low)
    char m_c68;
    bool m_bShown;            // +0x69, src: GUESS (confidence: low)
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
// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    __forceinline T_ALLOCATOR& get_allocator() { return m_kAllocator; }

protected:
    T_ALLOCATOR m_kAllocator;  // src: SDK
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
    // The place of one node in this list.
    // src: SDK
    __forceinline iterator get_iterator(unsigned int uiAt) { return iterator(uiAt, this); }
    // src: SDK
    __forceinline void erase(const iterator& itFrom, const iterator& itTo)
    {
        if (itFrom.m_uiAt != itTo.m_uiAt)
            UnLink(itFrom.m_uiAt, itTo.m_uiAt);
    }
    // src: SDK
    __forceinline void erase(unsigned int uiAt)
    {
        const unsigned int uiNext = this->get_allocator()[uiAt].LIST_GetNext();
        UnLink(uiAt, uiNext);
    }
    // src: SDK
    __forceinline unsigned int size() const { return m_uiSize; }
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
        __forceinline iterator(const typename LIST_TYPE::iterator& it, unsigned int uiList) : LIST_TYPE::iterator(it),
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
typedef FFastAllocator<MultiListNodePolicy<Item_0059fea0>, false> Pool_0059fea0;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_0059fea0>, Pool_0059fea0,
    FCustomList_Tail_Pointer<Pool_0059fea0> > List_0059fea0;
// src: GUESS (confidence: low)
typedef FMultiList<List_0059fea0> Lists_0059fea0;
// src: GUESS (confidence: low)
class Mesh_00850d20
{
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
};
// src: GUESS (confidence: low)
struct Item_005a0e70
{
    int m_ai00[2];
    Mesh_00850d20 m_kMesh;  // +0x08, src: GUESS (confidence: low)
    char m_ac09[0x5f];
};
// src: GUESS (confidence: low)
struct Item_006f8a20
{
    int m_i00;
    unsigned int m_uiBody;  // src: GUESS (confidence: low)
    int m_i08;
};
// src: SDK
typedef FFastAllocator<MultiListNodePolicy<Item_005a0e70>, false> Pool_005a0e70;
// src: SDK
typedef FCustomList_Core<MultiListNodePolicy<Item_005a0e70>, Pool_005a0e70,
    FCustomList_Tail_Member<Pool_005a0e70> > Meshes_005a0e70;
// src: SDK
typedef FFastAllocator<MultiListNodePolicy<Item_006f8a20>, false> Pool_006f8a20;
// src: SDK
typedef FCustomList_Core<MultiListNodePolicy<Item_006f8a20>, Pool_006f8a20,
    FCustomList_Tail_Member<Pool_006f8a20> > Bodies_006f8a20;
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
};
// src: GUESS (confidence: low)
class MapBytes_004d7220 : public MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004d7220]
    unsigned char& Get(const Hex_004f3560& kHex);
    char m_ac00[0xa4];
    int m_iLoaded;            // +0xa4, src: GUESS (confidence: low)
    int m_iA8;
    int m_iAc;
};
// src: GUESS (confidence: low)
struct Frame_005a2d70
{
    char m_ac000[0x84c];
    MapBytes_004d7220 m_kSeen;  // +0x84c, src: GUESS (confidence: low)
    char m_ac8fc[0x8fc - 0x84c - sizeof(MapBytes_004d7220)];
};
// src: GUESS (confidence: low)
struct Kind_005a2d70
{
    int m_i00;
    unsigned int m_uiBodies;   // src: GUESS (confidence: low)
    char m_ac08[0x58];
    Matrix_005a2d70 m_kPlace;   // +0x60, src: GUESS (confidence: low)
    float m_fScale;            // +0xa0, src: GUESS (confidence: low)
    float m_fFade;             // +0xa4, src: GUESS (confidence: low)
    char m_aca8[0x12];
    unsigned char m_ucSeenBy;  // +0xba, src: GUESS (confidence: low)
    char m_cBb;
};
// src: GUESS (confidence: low)
class Flag_005a2d70
{
public:
    // src: GUESS (confidence: low) [0x0085b030]
    Flag_005a2d70(bool bValue);
    bool m_bValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Library_0085c220
{
public:
    // src: GUESS (confidence: low) [0x0085bd50]
    void SetValue(unsigned int uiBody, const bool& bValue);
};
// src: GUESS (confidence: low)
class Child_0059c8c0
{
private:
    // src: GUESS (confidence: low) [0x005a3ba0]
    void UpdateShown_005a3ba0();

    void (*m_pfnEnded)(void* pUser, unsigned int uiSystem);  // src: GUESS (confidence: low)
    void* m_pUser;                      // +0x00004, src: GUESS (confidence: low)
    Library_0085c220* m_pkLibrary;      // +0x00008, src: GUESS (confidence: low)
    Frame_005a2d70* m_akFrames;          // +0x0000c, src: GUESS (confidence: low)
    char m_ac00010[0x17d20];
    Kind_005a2d70* m_akKinds;            // +0x17d30, src: GUESS (confidence: low)
    char m_ac17d34[0x48];
    Lists_0059fea0 m_kGroups;           // +0x17d7c, src: GUESS (confidence: low)
    Pool_0059fea0* m_pkPool;            // +0x17d88, src: GUESS (confidence: low)
    Bodies_006f8a20 m_kBodies;          // +0x17d8c, src: GUESS (confidence: low)
    Meshes_005a0e70 m_kMeshes;          // +0x17dac, src: GUESS (confidence: low)
    char m_ac17dcc[0x18];
    int m_iFrame;                       // +0x17de4, src: GUESS (confidence: low)
};

void Child_0059c8c0::UpdateShown_005a3ba0()
{
    Frame_005a2d70& kFrame = m_akFrames[m_iFrame];
    if (kFrame.m_kSeen.m_iLoaded == 0)
        return;
    Flag_005a2d70 kShown(true);
    for (Lists_0059fea0::iterator it = m_kGroups.begin(m_iFrame); it != m_kGroups.end(m_iFrame); ++it)
    {
        Item_0059fea0& kEffect = (*it).data;
        const bool bWasShown = kEffect.m_bShown;
        const Hex_004f3560 kHex(kEffect.m_kCell.m_sColumn, kEffect.m_kCell.m_sRow, -(kEffect.m_kCell.m_sColumn + kEffect.m_kCell.m_sRow));
        if (kFrame.m_kSeen.IsOnMap(kHex))
        {
            const unsigned char ucSeenBy = m_akKinds[kEffect.m_iKind].m_ucSeenBy;
            kEffect.m_bShown = (kFrame.m_kSeen.Get(kHex) & ucSeenBy) != 0;
        }
        else
        {
            kEffect.m_bShown = true;
        }
        if (bWasShown != kEffect.m_bShown)
        {
            const unsigned int uiBodies = m_akKinds[kEffect.m_iKind].m_uiBodies;
            if (m_pkLibrary && uiBodies > 0)
            {
                kShown.m_bValue = kEffect.m_bShown;
                Bodies_006f8a20::iterator itBody = m_kBodies.get_iterator(kEffect.m_uiPart);
                for (unsigned int ui = 0; ui < uiBodies; ++ui)
                {
                    m_pkLibrary->SetValue((*itBody).data.m_uiBody, kShown.m_bValue);
                    ++itBody;
                }
            }
        }
    }
}
