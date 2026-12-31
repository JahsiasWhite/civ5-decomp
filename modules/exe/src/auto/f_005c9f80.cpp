// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Draws every model of the world for debugging: its overlay, then its parts. One layer after the other is lit, a step
// further on each call.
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
    // src: GUESS (confidence: low) [0x005c76d0]
    void SetLayer(unsigned char ucLayer, float fTime, float fFrom);
    int m_ai00[3];  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    int m_ai10[4];  // src: GUESS (confidence: low)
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
struct Pair_005ca110
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
typedef FFastAllocator<MultiListNodePolicy<Pair_005ca110>, false> Pool2_005ca110;
typedef FCustomList_Core<MultiListNodePolicy<Pair_005ca110>, Pool2_005ca110,
    FCustomList_Tail_Member<Pool2_005ca110> > List2_005ca110;
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005c9f80]
    void OnDraw_005c9f80(int iArg);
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
// src: GUESS (confidence: low)
struct Shader_005c9ab0;
// src: GUESS (confidence: low)
struct Matrix_005c9ab0;
// src: GUESS (confidence: low) [0x005c9ab0]
void AddParts_005c9ab0(Class_0066d1d0* pkModel, Shader_005c9ab0* pkShader, const Matrix_005c9ab0* pkWorld);
// src: GUESS (confidence: low) [0x00a2da84]
extern unsigned char g_ucLayer_00a2da84;

void World_005ca2f0::OnDraw_005c9f80(int)
{
    if (g_ucLayer_00a2da84 == 0)
        g_ucLayer_00a2da84 = 1;
    else if (g_ucLayer_00a2da84 >= 0x80)
        g_ucLayer_00a2da84 = 0;
    else
        g_ucLayer_00a2da84 *= 2;
    List_005ca110& kObjects = m_kObjects;
    List_005ca110::iterator it;
    for (it = kObjects.begin(); it != kObjects.end(); ++it)
    {
        const Model_005c9690* pkModel = GetModel((*it).data.m_uiModel);
        DrawOverlay_005c9bc0((Class_0066d1d0*)&(*it).data, pkModel, &m_kMatrix);
        (*it).data.SetLayer(g_ucLayer_00a2da84, (*it).data.m_f0c, 0.0f);
        AddParts_005c9ab0((Class_0066d1d0*)&(*it).data, (Shader_005c9ab0*)pkModel, (const Matrix_005c9ab0*)&m_kMatrix);
    }
}
