// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Has the models of all effects that can be seen drawn by the job threads, and sorts the parts that let light through by distance.
#include <algorithm>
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
struct Model_005a5a40
{
    char m_ac00[0x10];
    char m_acMesh[0x60];  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059f640]
bool IsFarther_0059f640(const Element_005a0240& kA, const Element_005a0240& kB);
// Built in its own file.
// src: LIB [0x005a43b0]
template <> void std::_Sort<Element_005a0240*, int, bool (*)(const Element_005a0240&,
                                                             const Element_005a0240&)>(Element_005a0240*,
                                                                     Element_005a0240*, int,
                                                                             bool (*)(const Element_005a0240&,
                                                                                     const Element_005a0240&));

// src: GUESS (confidence: low)
class Window_0059f870
{
public:
    // src: GUESS (confidence: low) [0x0059f870]
    void Start();
    // src: GUESS (confidence: low)
    __forceinline void Sort()
    {
        if (m_lCount != 0 && m_iLimit > 1)
        {
            if (m_lCount > 0x100)
                m_lCount = 0x100;
            std::sort(m_akSamples, m_akSamples + m_lCount, IsFarther_0059f640);
        }
    }

private:
    char m_ac0000[0x1a10];
    Element_005a0240 m_akSamples[0x100];  // +0x1a10, src: GUESS (confidence: low)
    int m_iLimit;                         // +0x3210, src: GUESS (confidence: low)
    int m_i3214;
    long m_lCount;                        // +0x3218, src: GUESS (confidence: low)
    char m_ac321c[8];
};
// src: GUESS (confidence: low)
class Layers_005a30c0
{
public:
    // src: GUESS (confidence: low) [0x005a30c0]
    void Begin(int iFrame, float fEnd, float fUnused, float fStart);
    char m_ac0000[0x2940];
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_i00;
};
// src: GUESS (confidence: low)
struct Job_005a5a40
{
    char m_ac00[0x10];
    const Item_0059fea0* m_pkEffect;  // +0x10, src: GUESS (confidence: low)
    const void* m_pvMesh;              // +0x14, src: GUESS (confidence: low)
    float m_fTime;                     // +0x18, src: GUESS (confidence: low)
    float m_fPassed;                   // +0x1c, src: GUESS (confidence: low)
    int m_iView;                       // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelJobs_0059fd50 : public Layers_005a30c0
{
public:
    // src: GUESS (confidence: low) [0x0059fd50]
    void SubmitJob();

    FJobSetImpl m_kJobs;               // +0x2940, src: GUESS (confidence: low)
    Job_005a5a40* m_pkNext;             // +0x2944, src: GUESS (confidence: low)
    char m_ac2948[0x12000];
};
// src: GUESS (confidence: low)
struct Frame_005a5a40
{
    char m_ac000[0x810];
    unsigned int m_uiViews;            // +0x810, src: GUESS (confidence: low)
    char m_ac814[0xe8];
};
// src: GUESS (confidence: low)
struct Rect_005a5a40
{
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Seen_005a5a40
{
    // Tells in which half of the view a place lies, -1 if it can't be seen.
    // src: GUESS (confidence: low)
    __forceinline int Find(float fX, float fY) const
    {
        for (unsigned int ui = 0; ui < 2; ++ui)
        {
            if (fX > m_akRects[ui].m_fLeft && fY > m_akRects[ui].m_fTop && fX < m_akRects[ui].m_fRight && fY < m_akRects[ui].m_fBottom)
                return ui;
        }
        return -1;
    }

    Rect_005a5a40 m_akRects[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Inner_0059c8f0
{
public:
    // src: GUESS (confidence: low) [0x005a5a40]
    void Method_005a5a40();

private:
    // src: GUESS (confidence: low)
    __forceinline const Frame_005a5a40& GetFrame() const { return m_akFrames[m_iFrame]; }

    int m_ai00000[3];
    Frame_005a5a40* m_akFrames;          // +0x0000c, src: GUESS (confidence: low)
    char m_ac00010[0x18c];
    ModelJobs_0059fd50 m_kDrawer;       // +0x0019c, src: GUESS (confidence: low)
    Window_0059f870 m_kLater;           // +0x14ae4, src: GUESS (confidence: low)
    char m_ac17d08[0x8];
    Seen_005a5a40 m_kSeen;               // +0x17d10, src: GUESS (confidence: low)
    char m_ac17d30[0x4c];
    Lists_0059fea0 m_kGroups;           // +0x17d7c, src: GUESS (confidence: low)
    char m_ac17d88[0x2c];
    Model_005a5a40* m_akModels;          // +0x17db4, src: GUESS (confidence: low)
    char m_ac17db8[0x8];
    int m_iLoaded;                      // +0x17dc0, src: GUESS (confidence: low)
    char m_ac17dc4[0x1c];
    unsigned int m_uiDrawn;             // +0x17de0, src: GUESS (confidence: low)
    int m_iFrame;                       // +0x17de4, src: GUESS (confidence: low)
    char m_ac17de8[0x10];
    float m_fTime;                      // +0x17df8, src: GUESS (confidence: low)
    float m_fPassed;                    // +0x17dfc, src: GUESS (confidence: low)
};

void Inner_0059c8f0::Method_005a5a40()
{
    m_uiDrawn = 0;
    if (m_iLoaded == 0 || m_kGroups.m_pkLists[m_iFrame].size() == 0)
        return;
    Window_0059f870& kLater = m_kLater;
    kLater.Start();
    m_kDrawer.Begin((int)"Render cvVisEffectSystem", m_fTime, m_fPassed, 1.0f);
    const unsigned int uiViews = m_akFrames[m_iFrame].m_uiViews < 2 ? m_akFrames[m_iFrame].m_uiViews : 2;
    Lists_0059fea0::iterator it;
    for (it = m_kGroups.begin(m_iFrame); it != m_kGroups.end(m_iFrame); ++it)
    {
        const Item_0059fea0& kEffect = (*it).data;
        const int iModel = kEffect.m_iModel;
        if (iModel == -1 || !kEffect.m_bShown)
            continue;
        const int iView = m_kSeen.Find(kEffect.m_fX, kEffect.m_fY);
        if ((unsigned int)iView < uiViews)
        {
            m_kDrawer.m_pkNext->m_pkEffect = &kEffect;
            m_kDrawer.m_pkNext->m_pvMesh = m_akModels[iModel].m_acMesh;
            m_kDrawer.m_pkNext->m_fTime = m_fTime;
            m_kDrawer.m_pkNext->m_fPassed = m_fPassed;
            m_kDrawer.m_pkNext->m_iView = iView;
            m_kDrawer.SubmitJob();
            ++m_uiDrawn;
        }
    }
    m_kDrawer.m_kJobs.Wait();
    kLater.Sort();
}
