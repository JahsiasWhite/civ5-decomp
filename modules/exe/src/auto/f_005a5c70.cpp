// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the models of all effects at once, and then the particles of the other effect system, if there is one.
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
struct Model_005a5c70
{
    char m_ac00[0x10];
    char m_acMesh[0x60];  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_005a1f60;
// src: GUESS (confidence: low)
class Queue_005a24b0;
// src: GUESS (confidence: low)
struct EffectData_005a24b0;
// src: GUESS (confidence: low)
struct Effect_005a24b0
{
    EffectData_005a24b0* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008f94a0
{
public:
    // src: GUESS (confidence: low) [0x0085eea0]
    bool HasNonZero(int iGroup) const;
};
// src: GUESS (confidence: low)
class Particles_005a24b0 : public Host_008f94a0
{
public:
    // src: GUESS (confidence: low) [0x005a24b0]
    void Draw(Effect_005a24b0* pkEffect, int iGroup, Queue_005a24b0* pkQueue, void* p1, void* p2, void* p3, void* p4,
              void* p5,
              unsigned int uiFlags, unsigned int uiExtra, int iLayer);
};
// src: GUESS (confidence: low)
struct EffectData_005a24b0
{
    char m_ac00[0x34];
    Particles_005a24b0 m_kParticles;  // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0059fdc0 : public Effect_005a24b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Drawer_0059fdc0(EffectData_005a24b0* pkData) { m_pkData = pkData; }
    // src: GUESS (confidence: low) [0x0059fdc0]
    void SetConstants(int iItem);
};
// src: GUESS (confidence: low)
class Layers_005a30c0
{
public:
    // src: GUESS (confidence: low) [0x005a30c0]
    void Begin(int iFrame, float fEnd, float fUnused, float fStart);
};
// src: GUESS (confidence: low)
class Drawer_005a1f60 : public Layers_005a30c0
{
public:
    // src: GUESS (confidence: low) [0x005a1f60]
    void Draw(DrawBatchQueue_005a1f60* pQueue, int iSet, void* pVB, void* pEffect, unsigned int uiFirst,
              unsigned int uiCount, int iPart,
              void* pTexture, bool bEnqueue, int iMask, const char* szTechnique);
    char m_ac0000[0x14948];
};
// "Render cvVisEffectSystem", a copy of the text of its own.
// src: EXE [0x00960724]
extern const char g_szRender_00960724[];
// "VisFX", likewise.
// src: EXE [0x00960740]
extern const char g_szVisFx_00960740[];
// Prepares and draws the model of one effect.
// src: GUESS (confidence: low) [0x005a5310]
void DrawEffect_005a5310(Drawer_005a1f60* pkDrawer, Item_0059fea0* pkEffect, void* pvMesh, float fPassed, float fTime,
                         int iFirst, int iView);

// src: GUESS (confidence: low)
class Inner_0059c940
{
public:
    // src: GUESS (confidence: low) [0x005a5c70]
    void Method_005a5c70(int a0, int a1, int a2, int a3, int a4);

private:
    int m_ai00000[2];
    EffectData_005a24b0* m_pkLater;     // +0x00008, src: GUESS (confidence: low)
    char m_ac0000c[0x190];
    Drawer_005a1f60 m_kDrawer;          // +0x0019c, src: GUESS (confidence: low)
    char m_ac14ae4[0x3298];
    Lists_0059fea0 m_kGroups;           // +0x17d7c, src: GUESS (confidence: low)
    char m_ac17d88[0x2c];
    Model_005a5c70* m_akModels;          // +0x17db4, src: GUESS (confidence: low)
    char m_ac17db8[0x8];
    int m_iLoaded;                      // +0x17dc0, src: GUESS (confidence: low)
    char m_ac17dc4[0x1c];
    unsigned int m_uiDrawn;             // +0x17de0, src: GUESS (confidence: low)
    int m_iFrame;                       // +0x17de4, src: GUESS (confidence: low)
    char m_ac17de8[0x10];
    float m_fTime;                      // +0x17df8, src: GUESS (confidence: low)
    float m_fPassed;                    // +0x17dfc, src: GUESS (confidence: low)
};

void Inner_0059c940::Method_005a5c70(int a0, int a1, int a2, int a3, int a4)
{
    m_uiDrawn = 0;
    if (m_iLoaded != 0 && m_kGroups.m_pkLists[m_iFrame].size() != 0)
    {
        Drawer_005a1f60& kDrawer = m_kDrawer;
        kDrawer.Begin((int)g_szRender_00960724, m_fTime, m_fPassed, 1.0f);
        Lists_0059fea0::iterator it;
        for (it = m_kGroups.begin(m_iFrame); it != m_kGroups.end(m_iFrame); ++it)
        {
            Item_0059fea0& kEffect = (*it).data;
            const int iModel = kEffect.m_iModel;
            if (iModel != -1)
            {
                DrawEffect_005a5310(&kDrawer, &kEffect, m_akModels[iModel].m_acMesh, m_fPassed, m_fTime, 0, 0);
                ++m_uiDrawn;
            }
        }
        kDrawer.Draw((DrawBatchQueue_005a1f60*)a2, 0, (void*)a0, (void*)a1, 8, 4, 0, 0, false, -1, g_szVisFx_00960740);
    }
    EffectData_005a24b0* pkLater = m_pkLater;
    if (pkLater)
    {
        Particles_005a24b0& kParticles = pkLater->m_kParticles;
        if (kParticles.HasNonZero(0))
        {
            Drawer_0059fdc0 kConstants(pkLater);
            kConstants.SetConstants(0);
            kParticles.Draw(&kConstants, 0, (Queue_005a24b0*)a2, (void*)a0, 0, 0, 0, (void*)a1, 0, a3, a4);
        }
    }
}
