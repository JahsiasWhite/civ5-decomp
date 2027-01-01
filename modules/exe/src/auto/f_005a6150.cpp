// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of the operands in an address.
// Starts an effect at a place: makes its model and its bodies in the external library, and adds it to the running ones.
#include <iterator>

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_005a6150(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_005a6150(int i)
{
    UseNumbers_005a6150(i);
    UseNumbers_005a6150(i);
    UseNumbers_005a6150(i);
    UseNumbers_005a6150(i);
    UseNumbers_005a6150(i);
}

#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    __forceinline T& Get(unsigned int ui) { return *(m_pkData + ui); }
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
    // src: SDK
    __forceinline MultiListNodePolicy() {}
    // src: SDK
    __forceinline MultiListNodePolicy(const T& k) : data(k) {}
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
struct Matrix_005a6150
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005a6150
{
    // src: GUESS (confidence: low)
    __forceinline Cell_005a6150() {}
    // src: GUESS (confidence: low)
    __forceinline Cell_005a6150(int iColumn, int iRow) : m_sColumn((short)iColumn), m_sRow((short)iRow) {}
    short m_sColumn;  // src: GUESS (confidence: low)
    short m_sRow;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0059fea0
{
    // src: GUESS (confidence: low) [0x0059e430]
    Item_0059fea0(int iGroup, int iModel, int iPart, int iKind);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_0059fea0();
    // src: GUESS (confidence: low) [0x0059e410]
    void SetEnd_0059e410(float fEnd);

    float m_fTime;            // +0x00, src: GUESS (confidence: low)
    float m_fDuration;        // +0x04, src: GUESS (confidence: low)
    float m_fStarted;         // +0x08, src: GUESS (confidence: low)
    Matrix_005a6150 m_kPlace;  // +0x0c, src: GUESS (confidence: low)
    Cell_005a6150 m_kCell;     // +0x4c, src: GUESS (confidence: low)
    float m_fScale;           // +0x50, src: GUESS (confidence: low)
    int m_i54;
    int m_iModel;             // +0x58, src: GUESS (confidence: low)
    unsigned int m_uiPart;    // +0x5c, src: GUESS (confidence: low)
    int m_iKind;              // +0x60, src: GUESS (confidence: low)
    float m_fEnd;             // +0x64, src: GUESS (confidence: low)
    bool m_bEnds;             // +0x68, src: GUESS (confidence: low)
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
    // src: SDK
    __forceinline T& back() { return this->get_allocator()[m_uiLast]; }
    // src: SDK
    __forceinline void erase2(iterator itFrom, iterator itTo) { if (itFrom != itTo) UnLink(itFrom.m_uiAt, itTo.m_uiAt); }
    __forceinline void erase3(iterator itFrom, iterator itTo) { if (itFrom.m_uiAt == itTo.m_uiAt) return; UnLink(itFrom.m_uiAt, itTo.m_uiAt); }
    __forceinline void erase4(const iterator& itFrom, const iterator& itTo) { const unsigned int uiFrom = itFrom.m_uiAt; const unsigned int uiTo = itTo.m_uiAt; if (uiFrom != uiTo) UnLink(uiFrom, uiTo); }
    __forceinline T& At(unsigned int ui) { return this->get_allocator()[ui]; }
    __forceinline unsigned int Next(unsigned int ui) { return ui == ANCHOR_NODE_INDEX ? m_uiFirst : this->get_allocator()[ui].LIST_GetNext(); }
    __forceinline void unlink_005a6150(unsigned int uiFrom, unsigned int uiTo) { UnLink(uiFrom, uiTo); }
    // src: SDK
    __forceinline iterator last() { return iterator(m_uiLast, this); }
    // src: SDK
    __forceinline iterator last_end() { return iterator(ANCHOR_NODE_INDEX, this); }
    // src: SDK
    void pop_back();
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
    // src: GUESS (confidence: low) [0x00850d00]
    Mesh_00850d20();
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_00850d20();
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    int m_ai00[0x18];
};
// src: GUESS (confidence: low)
struct Item_005a0e70
{
    int m_ai00[2];
    Mesh_00850d20 m_kMesh;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_006f8a20
{
    int m_i00;              // src: GUESS (confidence: low)
    unsigned int m_uiBody;  // src: GUESS (confidence: low)
    unsigned int m_uiItem;  // src: GUESS (confidence: low)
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
extern "C" {
// src: LIB [0x0080e73c]
Matrix_005a6150* __stdcall D3DXMatrixMultiply(Matrix_005a6150* pOut, const Matrix_005a6150* pM1,
                                              const Matrix_005a6150* pM2);
}
// src: GUESS (confidence: low)
struct Node_005a6150
{
    char m_ac00[0x10];
    Matrix_005a6150 m_kPlace;  // +0x10, src: GUESS (confidence: low)
    char m_ac50[0x60];
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80
{
    // src: GUESS (confidence: low)
    __forceinline Node_005a6150& GetRoot_005a6150() { return m_akNodes[m_iRoot]; }
    // src: GUESS (confidence: low)
    __forceinline void SetPlace_005a6150(const Matrix_005a6150& kPlace) { m_akNodes[m_iRoot].m_kPlace = kPlace; }

    int m_ai00[2];
    Node_005a6150* m_akNodes;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[4];
    int m_iRoot;              // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x00850d90]
    Mesh_004f5b80* GetMesh();
};
// src: GUESS (confidence: low)
struct Pose_0085bce0
{
    Matrix_005a6150 m_kPlace;  // src: GUESS (confidence: low)
    float m_fScale;            // +0x40, src: GUESS (confidence: low)
    unsigned int m_uiKey;      // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(align(16)) struct Order_005a6150
{
    // src: GUESS (confidence: low) [0x0085b110]
    Order_005a6150();
    Matrix_005a6150 m_kPlace;  // src: GUESS (confidence: low)
    float m_fScale;            // +0x40, src: GUESS (confidence: low)
    int m_iKind;               // +0x44, src: GUESS (confidence: low)
    bool m_bHidden;            // +0x48, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scale_005a2fe0
{
public:
    // src: GUESS (confidence: low) [0x0085b040]
    Scale_005a2fe0();
    float m_f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Library_005a6150
{
public:
    // src: GUESS (confidence: low) [0x0085e0f0]
    void Create_0085e0f0(int* piBody, const Order_005a6150* pkOrder);
    // src: GUESS (confidence: low) [0x0085bc70]
    void SetBodyScale(unsigned int uiBody, const Scale_005a2fe0& kScale);
};
// src: GUESS (confidence: low)
struct Batch_0059fb60;
// src: GUESS (confidence: low)
class Renderer_0059fb60
{
public:
    // src: GUESS (confidence: low) [0x0059fb60]
    bool HasRoomFor(Batch_0059fb60* pBatch);
};
// src: GUESS (confidence: low)
struct Node_005a4fe0;
// src: GUESS (confidence: low)
struct Position_005a4fe0
{
    Node_005a4fe0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Position_005a4fe0 Find(const unsigned int& uiName);
    int m_ai00[2];
    Node_005a4fe0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005a9990 : public Map_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a9990]
    int& operator[](const unsigned int& key);
    // src: GUESS (confidence: low)
    __forceinline bool HasQ(const unsigned int& ui) { Node_005a4fe0* const pkEnd = m_pkEnd; const Position_005a4fe0 kFound = Find(ui); return kFound.m_pkNode == pkEnd; }
    __forceinline bool HasQ2(unsigned int ui) { Node_005a4fe0* const pkEnd = m_pkEnd; const Position_005a4fe0 kFound = Find(ui); return kFound.m_pkNode == pkEnd; }
    __forceinline bool HasQ3(unsigned int uiKey) { unsigned int ui = uiKey; Node_005a4fe0* const pkEnd = m_pkEnd; const Position_005a4fe0 kFound = Find(ui); return kFound.m_pkNode == pkEnd; }
    __forceinline bool Has(unsigned int uiKey)
    {
        Node_005a4fe0* pkEnd = m_pkEnd;
        const Position_005a4fe0 kFound = Find(uiKey);
        return kFound.m_pkNode != pkEnd;
    }
    __forceinline bool HasR(const unsigned int& uiKey) { unsigned int ui = uiKey; Node_005a4fe0* pkEnd = m_pkEnd; const Position_005a4fe0 kFound = Find(ui); return kFound.m_pkNode != pkEnd; }
    __forceinline Position_005a4fe0 end() { Position_005a4fe0 k; k.m_pkNode = m_pkEnd; return k; }
    __forceinline bool Has2(unsigned int uiKey) { return end().m_pkNode != Find(uiKey).m_pkNode; }
    __forceinline bool Has3(unsigned int uiKey) { Position_005a4fe0 kEnd = end(); return Find(uiKey).m_pkNode != kEnd.m_pkNode; }
    __forceinline bool GetKind(const unsigned int& uiKey, int& iKind) { if (!Has(uiKey)) return false; iKind = (*this)[uiKey]; return true; }
};
// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};
// src: GUESS (confidence: low)
struct Elem_005a8d70 : public Lists_008eb230
{
    char m_ac000[0x188];
    float m_fDuration;  // +0x188, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005a8d70
{
public:
    // src: GUESS (confidence: low) [0x005a8d70]
    Elem_005a8d70* Find(unsigned int uiKey);
};
// src: GUESS (confidence: low)
struct Asset_004e8950;
// src: GUESS (confidence: low)
struct Holder_004e8950;
// src: GUESS (confidence: low)
struct Order_008504c0;
// src: GUESS (confidence: low)
class Models_004e8950
{
public:
    // src: GUESS (confidence: low) [0x004e8950]
    bool Create(const Asset_004e8950* pkAsset, Holder_004e8950& kHolder, unsigned char ucFlags, int iMaterial, const Order_008504c0* pkOrder);
};
// src: GUESS (confidence: low)
class List_005a3fa0
{
public:
    // src: GUESS (confidence: low) [0x005a3fa0]
    int PushBack(int iItem);
};
// src: GUESS (confidence: low)
struct Elem_005a1280;
// src: GUESS (confidence: low)
struct List20_005cd0e0
{
    // src: GUESS (confidence: low) [0x005a3f60]
    unsigned int PushBack(const Elem_005a1280& kNode);
};
// src: GUESS (confidence: low)
class Lists_005a3ec0
{
public:
    // src: GUESS (confidence: low) [0x005a3ec0]
    unsigned int Add(int iItem, int iList);
};
// src: GUESS (confidence: low)
struct Vec3_005a6150
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005a6150(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sound_005a6150
{
    int m_iSound;      // src: GUESS (confidence: low)
    int m_ai04[3];
    Vec3_005a6150 m_kPlace;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ddba0]
Sound_005a6150* AddSound_004ddba0();
// src: GUESS (confidence: low)
struct Vec2_005a0600
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005a0600(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    __declspec(noalias) bool IsOnMap(const Hex_004f3560& kHex) const;
};
// src: GUESS (confidence: low)
class MapBytes_004d7220 : public MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004d7220]
    __declspec(noalias) unsigned char& Get(const Hex_004f3560& kHex);
    char m_ac00[0xa4];
    int m_iLoaded;            // +0xa4, src: GUESS (confidence: low)
    int m_iA8;
    int m_iAc;
};
// src: GUESS (confidence: low)
struct Frame_005a6150
{
    char m_ac000[0x84c];
    MapBytes_004d7220 m_kSeen;  // +0x84c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Kind_005a6150
{
    // src: GUESS (confidence: low)
    __forceinline const int* begin() const { return m_piBodies; }
    // src: GUESS (confidence: low)
    __forceinline const int* end() const { return m_piBodies + m_uiBodies; }

    int* m_piBodies;           // src: GUESS (confidence: low)
    unsigned int m_uiBodies;   // src: GUESS (confidence: low)
    char m_ac08[0x58];
    Matrix_005a6150 m_kPlace;   // +0x60, src: GUESS (confidence: low)
    float m_fScale;            // +0xa0, src: GUESS (confidence: low)
    float m_fFade;             // +0xa4, src: GUESS (confidence: low)
    int m_ia8;
    unsigned int m_uiModel;    // +0xac, src: GUESS (confidence: low)
    int m_iSound;              // +0xb0, src: GUESS (confidence: low)
    char m_acb4[6];
    unsigned char m_ucSeenBy;  // +0xba, src: GUESS (confidence: low)
    char m_cBb;
};
__forceinline void EraseFrom_005a6150(Bodies_006f8a20& kList, unsigned int uiFirst) { if (uiFirst != ANCHOR_NODE_INDEX) kList.unlink_005a6150(uiFirst, ANCHOR_NODE_INDEX); }
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    __forceinline bool IsUnknown(const Pose_0085bce0* pkPose) { unsigned int ui = pkPose->m_uiKey; Node_005a4fe0* const pkEnd = m_kKinds.m_pkEnd; const Position_005a4fe0 kFound = m_kKinds.Find(ui); return kFound.m_pkNode == pkEnd; }
    __forceinline bool IsUnknown2(const Pose_0085bce0& kPose) { unsigned int ui = kPose.m_uiKey; Node_005a4fe0* const pkEnd = m_kKinds.m_pkEnd; const Position_005a4fe0 kFound = m_kKinds.Find(ui); return kFound.m_pkNode == pkEnd; }
    static __forceinline bool IsUnknown3(Map_005a9990& kMap, const Pose_0085bce0& kPose) { unsigned int ui = kPose.m_uiKey; Node_005a4fe0* const pkEnd = kMap.m_pkEnd; const Position_005a4fe0 kFound = kMap.Find(ui); return kFound.m_pkNode == pkEnd; }
    static __forceinline bool IsUnknown4(Map_005a9990& kMap, unsigned int ui) { Node_005a4fe0* const pkEnd = kMap.m_pkEnd; const Position_005a4fe0 kFound = kMap.Find(ui); return kFound.m_pkNode == pkEnd; }
    static __forceinline bool HasQ4(Map_005a9990* pkMap, const Pose_0085bce0* pkPose) { unsigned int ui = pkPose->m_uiKey; Node_005a4fe0* const pkEnd = pkMap->m_pkEnd; const Position_005a4fe0 kFound = pkMap->Find(ui); return kFound.m_pkNode == pkEnd; }
    __forceinline bool HasKind(const unsigned int& uiKey) { return m_kKinds.Has(uiKey); }
    __forceinline bool HasKind2(unsigned int uiKey) { return m_kKinds.Has(uiKey); }
    __forceinline bool HasKind(const Pose_0085bce0& k) { return m_kKinds.Has(k.m_uiKey); }
    __forceinline int GetKind(const unsigned int& uiKey) { return m_kKinds[uiKey]; }
    __forceinline int GetKind2(const Pose_0085bce0& k) { return m_kKinds[k.m_uiKey]; }
    // src: GUESS (confidence: low) [0x005a6150]
    void Start_005a6150(int* piSystem, const Pose_0085bce0* pkPose);
    // src: GUESS (confidence: low) [0x005a0600]
    __declspec(noalias) void GetHex_005a0600(const Vec2_005a0600& kPlace, Hex_004f3560* pkHex) const;

private:
    void (*m_pfnEnded)(void* pUser, unsigned int uiSystem);  // src: GUESS (confidence: low)
    void* m_pUser;                      // +0x00004, src: GUESS (confidence: low)
    Library_005a6150* m_pkLibrary;  // +0x00008, src: GUESS (confidence: low)
    Frame_005a6150* m_akFrames;          // +0x0000c, src: GUESS (confidence: low)
    char m_ac00010[0x14c];
    Table_005a8d70 m_kModels;           // +0x0015c, src: GUESS (confidence: low)
    char m_ac0015d[0x17bd3];
    Kind_005a6150* m_akKinds;            // +0x17d30, src: GUESS (confidence: low)
    int m_ai17d34[2];
    Map_005a9990 m_kKinds;              // +0x17d3c, src: GUESS (confidence: low)
    char m_ac17d3d[0x40 - sizeof(Map_005a9990)];
    Lists_0059fea0 m_kGroups;           // +0x17d7c, src: GUESS (confidence: low)
    Pool_0059fea0* m_pkPool;            // +0x17d88, src: GUESS (confidence: low)
    Bodies_006f8a20 m_kBodies;          // +0x17d8c, src: GUESS (confidence: low)
    Meshes_005a0e70 m_kMeshes;          // +0x17dac, src: GUESS (confidence: low)
    char m_ac17dcc[0x18];
    int m_iFrame;                       // +0x17de4, src: GUESS (confidence: low)
};

void Host_0059f5e0::Start_005a6150(int* piSystem, const Pose_0085bce0* pkPose)
{
    UseManyNumbers_005a6150(0);
    UseManyNumbers_005a6150(0);
    UseManyNumbers_005a6150(0);
    UseNumbers_005a6150(0);
    *piSystem = -1;
    if (IsUnknown2(*pkPose))
        return;
    const int iKind = m_kKinds[pkPose->m_uiKey];
    const Kind_005a6150& kKind = m_akKinds[iKind];
    if (!((Renderer_0059fb60*)this)->HasRoomFor((Batch_0059fb60*)&kKind))
        return;
    int iModel = -1;
    Matrix_005a6150 kPlace;
    D3DXMatrixMultiply(&kPlace, &kKind.m_kPlace, &pkPose->m_kPlace);
    const float fScale = kKind.m_fScale * pkPose->m_fScale;
    Hex_004f3560 kHex;
    Frame_005a6150& kFrame = m_akFrames[m_iFrame];
    if (kFrame.m_kSeen.m_iLoaded != 0)
    {
        GetHex_005a0600(Vec2_005a0600(kPlace.m_af[12], kPlace.m_af[13]), &kHex);
        if (kFrame.m_kSeen.IsOnMap(kHex))
        {
            const unsigned char ucSeenBy = kKind.m_ucSeenBy;
            if ((kFrame.m_kSeen.Get(kHex) & ucSeenBy) == 0)
                return;
        }
    }
    float fDuration = 0.0f;
    if (kKind.m_uiModel != 0xffffffff)
    {
        const Elem_005a8d70* pkModel = m_kModels.Find(kKind.m_uiModel);
        if (!pkModel || !pkModel->HasEntries())
            return;
        {
            MultiListNodePolicy<Item_005a0e70> kNode;
            iModel = ((List_005a3fa0&)m_kMeshes).PushBack((int)&kNode);
        }
        Mesh_00850d20& kMesh = (*m_kMeshes.last()).data.m_kMesh;
        Models_004e8950 kModels;
        if (!kModels.Create((const Asset_004e8950*)pkModel, (Holder_004e8950&)kMesh, 0x38, -1, 0))
        {
            kMesh.Clear();
            m_kMeshes.pop_back();
            return;
        }
        Mesh_004f5b80* pkMesh = ((Model_004f5b80&)kMesh).GetMesh();
        pkMesh->m_akNodes[pkMesh->m_iRoot].m_kPlace = kPlace;
        fDuration = pkModel->m_fDuration;
    }
    int iPart = -1;
    if (m_pkLibrary && kKind.m_uiBodies > 0)
    {
        int iBody = -1;
        Order_005a6150 kOrder;
        kOrder.m_bHidden = false;
        kOrder.m_kPlace = kPlace;
        kOrder.m_fScale = fScale;
        unsigned int uiMade = 0;
        const int* const piEnd = kKind.end();
        const int* pi = kKind.begin();
        for (; pi != piEnd; ++pi)
        {
            kOrder.m_iKind = *pi;
            m_pkLibrary->Create_0085e0f0(&iBody, &kOrder);
            if (iBody == -1)
                break;
            Item_006f8a20 kItem;
            const unsigned int uiNode = ((List20_005cd0e0&)m_kBodies).PushBack((const Elem_005a1280&)MultiListNodePolicy<Item_006f8a20>(kItem));
            Item_006f8a20& kNew = (*m_kBodies.last()).data;
            kNew.m_uiBody = iBody;
            kNew.m_i00 = 0;
            kNew.m_uiItem = uiMade;
            if (uiMade == 0)
                iPart = uiNode;
            ++uiMade;
        }
        if (pi != piEnd)
        {
            if (uiMade > 0)
            {
                Scale_005a2fe0 kScale;
                for (Bodies_006f8a20::iterator it = m_kBodies.get_iterator(iPart); it != m_kBodies.last_end(); ++it)
                    m_pkLibrary->SetBodyScale((*it).data.m_uiBody, kScale);
                m_kBodies.erase2(m_kBodies.get_iterator(iPart), m_kBodies.last_end());
            }
            if (iModel != -1)
            {
                m_kMeshes.back().data.m_kMesh.Clear();
                m_kMeshes.pop_back();
            }
            return;
        }
    }
    const int iSound = kKind.m_iSound;
    if (iSound != 0 && iSound != -1)
    {
        Sound_005a6150* pkSound = AddSound_004ddba0();
        pkSound->m_kPlace = Vec3_005a6150(pkPose->m_kPlace.m_af[12], pkPose->m_kPlace.m_af[13], pkPose->m_kPlace.m_af[14]);
        pkSound->m_iSound = iSound;
    }
    *piSystem = ((Lists_005a3ec0&)m_kGroups).Add((int)&MultiListNodePolicy<Item_0059fea0>(Item_0059fea0(m_iFrame, iModel, iPart, iKind)), m_iFrame);
    Item_0059fea0& kEffect = m_kGroups.m_pkLists[m_iFrame].back().data;
    kEffect.m_bShown = true;
    kEffect.m_kPlace = kPlace;
    kEffect.m_fScale = fScale;
    kEffect.SetEnd_0059e410(kKind.m_fFade);
    const Cell_005a6150 kCell(kHex.m_iA, kHex.m_iB);
    kEffect.m_bEnds = false;
    kEffect.m_kCell = kCell;
    kEffect.m_fDuration = fDuration;
}
