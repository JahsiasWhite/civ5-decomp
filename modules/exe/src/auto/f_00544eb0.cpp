// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: noalias on the callees (none of them touches the other local objects), __restrict and noinline in the
// event function; the casts give the parts of the tree and of the queue the class names of the files they are in.
// The main loop of a Fortune-style sweep for a Voronoi diagram, with its two small steps: finding the arc above a new
// site, and putting the event at which an arc disappears into the queue.
#include <math.h>
#include <new>

// src: GUESS (confidence: low)
struct Vec2_00544b30
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30(const Vec2_00544b30& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30& operator=(const Vec2_00544b30& k)
    {
        x = k.x;
        y = k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30 operator-() const { return Vec2_00544b30(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30 operator+(const Vec2_00544b30& k) const { return Vec2_00544b30(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00544b30 operator-(const Vec2_00544b30& k) const { return *this + -k; }
    // src: GUESS (confidence: low)
    __forceinline bool operator<(const Vec2_00544b30& k) const
    {
        if (y < k.y)
            return true;
        if (k.y < y)
            return false;
        return x < k.x;
    }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(x * x + y * y); }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// The line between two sites: a * x + b * y = c.
// src: GUESS (confidence: low)
struct Line_00544b30
{
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// A node of the tree: an arc, or the border between two arcs.
// src: GUESS (confidence: low)
struct Node_00544b30
{
    int m_iParent;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    const Vec2_00544b30* m_pkLow;  // src: GUESS (confidence: low), +0xc
    const Vec2_00544b30* m_pkHigh;  // src: GUESS (confidence: low), none for an arc
    int m_iEvent;  // src: GUESS (confidence: low), +0x14
    Line_00544b30 m_kLine;  // src: GUESS (confidence: low), +0x18
};
// The moment at which an arc has shrunk to a point.
// src: GUESS (confidence: low)
struct Value_00544a90
{
    int m_iArc;  // src: GUESS (confidence: low)
    Vec2_00544b30 m_kKey;  // src: GUESS (confidence: low)
    Vec2_00544b30 m_kCorner;  // src: GUESS (confidence: low)
};
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct FTempHeap;
// src: SDK [0x004769c0]
extern "C" FTempHeap* GetTempHeap();
// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddress);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// FireWorks FFastVector: the functions that are called.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    // src: SDK
    __declspec(noalias) void SetSize(unsigned int uiSize);
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
};
// The same vector with the element type of this file; the out-of-line functions carry the element names of their files.
// src: GUESS (confidence: low)
template <class T, class SetVector, class GrowVector> struct Vector_00544eb0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_00544eb0()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            ((SetVector*)this)->SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& k)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            ((GrowVector*)this)->GrowSize(m_uiCurrMaxSize);
        new ((void*)(m_pData + m_uiCurrSize)) T(k);
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }

    T* m_pData;  // src: SDK
    unsigned int m_uiCurrSize;  // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
struct Elem_005420a0;  // src: GUESS (confidence: low)
struct Elem_00541ff0;  // src: GUESS (confidence: low)
struct Elem_00541fa0;  // src: GUESS (confidence: low)
struct Elem_00541f50;  // src: GUESS (confidence: low)
struct Elem_00541d10;  // src: GUESS (confidence: low)
struct Elem_00542c90;  // src: GUESS (confidence: low)
struct Elem_00542b90;  // src: GUESS (confidence: low)
// An edge of the diagram: the two sites beside it and the two corners it ends in.
// src: GUESS (confidence: low)
struct Edge_00544eb0
{
    // src: GUESS (confidence: low)
    __forceinline Edge_00544eb0(const Vec2_00544b30* pkFirst, const Vec2_00544b30* pkSecond)
    {
        m_apkSites[0] = pkFirst;
        m_apkSites[1] = pkSecond;
        m_iFirstCorner = -1;
        m_iSecondCorner = -1;
    }

    const Vec2_00544b30* m_apkSites[2];  // src: GUESS (confidence: low)
    unsigned int m_iFirstCorner;  // src: GUESS (confidence: low)
    unsigned int m_iSecondCorner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Diagram_00544eb0
{
    // src: GUESS (confidence: low)
    __forceinline void AddCorner(int iEdge, int iCorner)
    {
        if (m_kEdges[iEdge].m_iFirstCorner == -1)
            m_kEdges[iEdge].m_iFirstCorner = iCorner;
        else
            m_kEdges[iEdge].m_iSecondCorner = iCorner;
    }

    Vector_00544eb0<Edge_00544eb0, FFastVector<Elem_00541ff0, false, 0x2c, 2, TempHeapAllocator_0050cdf0>,
        // src: GUESS (confidence: low)
        FFastVector<Elem_00542b90, false, 0x2c, 2, TempHeapAllocator_0050cdf0> > m_kEdges;
    Vector_00544eb0<Vec2_00544b30, FFastVector<Elem_005420a0, false, 0x2c, 2, TempHeapAllocator_0050cdf0>,
        // src: GUESS (confidence: low)
        FFastVector<Elem_00542c90, false, 0x2c, 2, TempHeapAllocator_0050cdf0> > m_kCorners;
};
// src: GUESS (confidence: low)
class Heap_00541db0
{
public:
    // src: GUESS (confidence: low) [0x00544a90]
    __declspec(noalias) unsigned int Push(const Value_00544a90& kValue);
};
// src: GUESS (confidence: low)
struct Point2_005418f0;
// src: GUESS (confidence: low)
class VoronoiSweep_005418f0
{
public:
    // src: GUESS (confidence: low) [0x005418f0]
    __declspec(noalias) bool Intersect(int iPair, Point2_005418f0* pOut) const;
};
// src: GUESS (confidence: low)
class BeachLine_00542d80
{
public:
    // src: GUESS (confidence: low) [0x00542d80]
    int FindArc(const Vec2_00544b30* pkSite) const;

    Node_00544b30* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxNodes;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    int m_iRoot;  // src: GUESS (confidence: low), +0x14
};

// Whether a point is to the right of a border.
// src: GUESS (confidence: low) [0x00541740]
static int IsRightOf_00541740(const Vec2_00544b30* pkHigh, const Line_00544b30* pkLine, const Vec2_00544b30* pkLow,
                              const Vec2_00544b30* pkPoint)
{
    const int iRight = pkPoint->x > pkHigh->x;
    if (iRight && pkLine->m_iSide == 0)
        return 1;
    if (!iRight && pkLine->m_iSide == 1)
        return 0;

    int iAbove;
    if (pkLine->m_fA == 1.0f)
    {
        const float fDY = pkPoint->y - pkHigh->y;
        const float fDX = pkPoint->x - pkHigh->x;
        int iFast = 0;
        if ((!iRight & (pkLine->m_fB < 0.0f)) || (iRight & (pkLine->m_fB >= 0.0f)))
        {
            iAbove = fDY >= pkLine->m_fB * fDX;
            iFast = iAbove;
        }
        else
        {
            iAbove = pkPoint->x + pkPoint->y * pkLine->m_fB > pkLine->m_fC;
            if (pkLine->m_fB < 0.0f)
                iAbove = !iAbove;
            iFast = !iAbove;
        }
        if (!iFast)
        {
            const float fDS = pkHigh->x - pkLow->x;
            iAbove = pkLine->m_fB * (fDX * fDX - fDY * fDY)
                < fDS * fDY * (1.0 + 2.0 * fDX / fDS + pkLine->m_fB * pkLine->m_fB);
            if (pkLine->m_fB < 0.0f)
                iAbove = !iAbove;
        }
    }
    else
    {
        const float fY = pkLine->m_fC - pkLine->m_fA * pkPoint->x;
        const float fT1 = pkPoint->y - fY;
        const float fT2 = pkPoint->x - pkHigh->x;
        const float fT3 = fY - pkHigh->y;
        iAbove = fT1 * fT1 > fT2 * fT2 + fT3 * fT3;
    }
    return pkLine->m_iSide == 0 ? iAbove : !iAbove;
}

int BeachLine_00542d80::FindArc(const Vec2_00544b30* pkSite) const
{
    const Node_00544b30* const pkNodes = m_pkNodes;
    int iNode = m_iRoot;
    while (pkNodes[iNode].m_pkHigh != 0)
    {
        const Node_00544b30& kNode = pkNodes[iNode];
        if (IsRightOf_00541740(kNode.m_pkHigh, &kNode.m_kLine, kNode.m_pkLow, pkSite))
            iNode = kNode.m_iSecond;
        else
            iNode = kNode.m_iFirst;
    }
    return iNode;
}

// src: GUESS (confidence: low) [0x00544b30]
static __declspec(noinline) void AddEvent_00544b30(BeachLine_00542d80* pkBeach, int iArc, Heap_00541db0* pkEvents)
{
    Vec2_00544b30 kCorner;
    const VoronoiSweep_005418f0* __restrict pkSweep = (const VoronoiSweep_005418f0*)pkBeach;
    if (pkSweep->Intersect(iArc, (Point2_005418f0*)&kCorner))
    {
        const float fRadius = (*pkBeach->m_pkNodes[iArc].m_pkLow - kCorner).Length();
        Value_00544a90 kEvent;
        kEvent.m_kCorner = kCorner;
        kEvent.m_kKey.x = kCorner.x;
        kEvent.m_iArc = iArc;
        kEvent.m_kKey.y = kCorner.y + fRadius;
        pkBeach->m_pkNodes[iArc].m_iEvent = pkEvents->Push(kEvent);
    }
}

// src: GUESS (confidence: low)
struct Diagram_00542de0;
// src: GUESS (confidence: low)
class BeachLine_00542de0
{
public:
    // src: GUESS (confidence: low) [0x00542de0]
    __declspec(noalias) void RemoveArc(Diagram_00542de0* pkDiagram, int iArc, int iCorner, int iEdge);
};
// src: GUESS (confidence: low)
struct Site_00544220;
// src: GUESS (confidence: low)
class BeachLine_00544220
{
public:
    // src: GUESS (confidence: low) [0x00544220]
    __declspec(noalias) int InsertArc(int iArc, int iEdge, const Site_00544220* pkSite);
};
// src: GUESS (confidence: low)
class EntryTree_00544190
{
public:
    // src: GUESS (confidence: low) [0x00544190]
    __declspec(noalias) void Init(int iValue);
};
// src: GUESS (confidence: low)
struct Value_00543ad0;
// src: GUESS (confidence: low)
class NodeHeap_00541e40
{
public:
    // src: GUESS (confidence: low) [0x00543ad0]
    __declspec(noalias) void Pop(Value_00543ad0& kValue);
    // src: GUESS (confidence: low) [0x00543b50]
    __declspec(noalias) void Remove(unsigned int uiEntry);
};

// src: GUESS (confidence: low)
struct Entry_00544eb0
{
    Value_00544a90 m_kValue;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_00543a70
{
    // src: GUESS (confidence: low) [0x00543a70]
    __declspec(noalias) ~Owner_00543a70();

    int m_i00;
    Vector_00544eb0<Entry_00544eb0, FFastVector<Elem_00541f50, true, 0x2c, 3, TempHeapAllocator_0050cdf0>, void>
        m_kEntries;  // src: GUESS (confidence: low)
    Vector_00544eb0<unsigned int, FFastVector<Elem_00541fa0, true, 0x2c, 3, TempHeapAllocator_0050cdf0>, void>
        m_kSlots;  // src: GUESS (confidence: low)
};
// The events: a heap of entries of a pool.
// src: GUESS (confidence: low)
struct Events_00544eb0 : public Owner_00543a70
{
    // src: GUESS (confidence: low)
    __forceinline Events_00544eb0() : m_uiFirstFree(0), m_uiFree(0) {}
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int ui)
    {
        m_kSlots.Reserve(ui);
        m_kEntries.Reserve(ui);
    }
    // src: GUESS (confidence: low)
    __forceinline const Value_00544a90& Top() const { return m_kEntries[m_kSlots[0]].m_kValue; }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return m_kSlots.m_uiCurrSize == 0; }
    // src: GUESS (confidence: low)
    __forceinline void Pop(Value_00544a90& kValue) { ((NodeHeap_00541e40*)this)->Pop((Value_00543ad0&)kValue); }
    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiEntry) { ((NodeHeap_00541e40*)this)->Remove(uiEntry); }

    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Beach_00544eb0
{
    // src: GUESS (confidence: low)
    __forceinline ~Beach_00544eb0()
    {
        FTempHeap* const pkHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pkHeap)->Contains((unsigned int)m_kNodes.m_pData))
            ((LockState_00829c50*)pkHeap)->Release((int)m_kNodes.m_pData);
        else
            FireFreeAligned(m_kNodes.m_pData);
    }

    Vector_00544eb0<Node_00544b30, FFastVector<Elem_00541d10, true, 0x2c, 3, TempHeapAllocator_0050cdf0>, void>
        m_kNodes;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    int m_iRoot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00544eb0]
void Sweep_00544eb0(Diagram_00544eb0* pkDiagram, const Vec2_00544b30* pkSites, unsigned int uiSites)
{
    if (uiSites == 0)
        return;

    Beach_00544eb0 kBeach;
    Events_00544eb0 kEvents;
    unsigned int uiMaxEdges;
    if (uiSites > 2)
    {
        pkDiagram->m_kCorners.Reserve(2 * uiSites - 5);
        uiMaxEdges = 3 * uiSites - 6;
    }
    else
    {
        uiMaxEdges = 1;
    }
    pkDiagram->m_kEdges.Reserve(uiMaxEdges);
    const unsigned int uiMaxEvents = uiSites > 2 ? 2 * uiSites - 5 : 0;
    const unsigned int uiMaxNodes = uiSites > 0 ? 2 * uiSites : 0;
    kEvents.Reserve(uiMaxEvents);
    kBeach.m_kNodes.Reserve(uiMaxNodes);
    ((EntryTree_00544190*)&kBeach)->Init((int)pkSites);

    const Vec2_00544b30* pkNext = pkSites + 1;
    unsigned int uiNext = 1;
    while (uiNext < uiSites || !kEvents.IsEmpty())
    {
        if (uiNext == uiSites || (!kEvents.IsEmpty() && !(*pkNext < kEvents.Top().m_kKey)))
        {
            Value_00544a90 kEvent;
            kEvents.Pop(kEvent);
            const int iBefore = kBeach.m_kNodes[kEvent.m_iArc].m_iFirst;
            const int iAfter = kBeach.m_kNodes[kEvent.m_iArc].m_iSecond;
            if (kBeach.m_kNodes[iBefore].m_iEvent != -1)
            {
                kEvents.Remove(kBeach.m_kNodes[iBefore].m_iEvent);
                kBeach.m_kNodes[iBefore].m_iEvent = -1;
            }
            if (kBeach.m_kNodes[iAfter].m_iEvent != -1)
            {
                kEvents.Remove(kBeach.m_kNodes[iAfter].m_iEvent);
                kBeach.m_kNodes[iAfter].m_iEvent = -1;
            }
            const int iCorner = pkDiagram->m_kCorners.m_uiCurrSize;
            pkDiagram->m_kCorners.PushBack(kEvent.m_kCorner);
            const int iEdge = pkDiagram->m_kEdges.m_uiCurrSize;
            pkDiagram->m_kEdges.PushBack(Edge_00544eb0(kBeach.m_kNodes[iBefore].m_pkLow,
                                                       kBeach.m_kNodes[iAfter].m_pkLow));
            pkDiagram->AddCorner(iEdge, iCorner);
            ((BeachLine_00542de0*)&kBeach)->RemoveArc((Diagram_00542de0*)pkDiagram, kEvent.m_iArc, iCorner, iEdge);
            if (kBeach.m_kNodes[iBefore].m_iFirst != -1)
                AddEvent_00544b30((BeachLine_00542d80*)&kBeach, iBefore, (Heap_00541db0*)&kEvents);
            if (kBeach.m_kNodes[iAfter].m_iSecond != -1)
                AddEvent_00544b30((BeachLine_00542d80*)&kBeach, iAfter, (Heap_00541db0*)&kEvents);
        }
        else
        {
            const Vec2_00544b30* const pkSite = pkNext;
            ++uiNext;
            ++pkNext;
            const int iArc = ((BeachLine_00542d80*)&kBeach)->FindArc(pkSite);
            const int iEdge = pkDiagram->m_kEdges.m_uiCurrSize;
            pkDiagram->m_kEdges.PushBack(Edge_00544eb0(pkSite, kBeach.m_kNodes[iArc].m_pkLow));
            if (kBeach.m_kNodes[iArc].m_iEvent != -1)
                kEvents.Remove(kBeach.m_kNodes[iArc].m_iEvent);
            const int iMiddle = ((BeachLine_00544220*)&kBeach)->InsertArc(iArc, iEdge, (const Site_00544220*)pkSite);
            const int iBefore = kBeach.m_kNodes[iMiddle].m_iFirst;
            if (iBefore != -1 && kBeach.m_kNodes[iBefore].m_iFirst != -1)
                AddEvent_00544b30((BeachLine_00542d80*)&kBeach, iBefore, (Heap_00541db0*)&kEvents);
            const int iAfter = kBeach.m_kNodes[iMiddle].m_iSecond;
            if (iAfter != -1 && kBeach.m_kNodes[iAfter].m_iSecond != -1)
                AddEvent_00544b30((BeachLine_00542d80*)&kBeach, iAfter, (Heap_00541db0*)&kEvents);
        }
    }
}
