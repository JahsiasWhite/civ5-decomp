// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the two static helpers are noinline, because the game calls them.
// Cleans up a graph: welds the points that lie in the same place, drops the links that stick out, and puts the points and
// links that are left close together.
#include <algorithm>
#include <string.h>
// src: GUESS (confidence: low)
struct Edge_00551f90
{
    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00551f90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
    Edge_00551f90** m_apkEdges;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct F0054d5c0Item
{
    int a;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    int c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct F0054d5c0Pred
{
    int val;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool operator()(const F0054d5c0Item& item) const;
};
// src: LIB [0x0054d5c0]
template <> F0054d5c0Item* std::_Partition(F0054d5c0Item* pkFirst, F0054d5c0Item* pkLast, F0054d5c0Pred kPred);

// src: GUESS (confidence: low) [0x0054e210]
static __declspec(noinline) unsigned int Compact_0054e210(Point_00551f90* pkPoints, unsigned int uiPoints,
                                                          Edge_00551f90* pkEdges, unsigned int uiEdges,
                                                          unsigned int* puiMap)
{
    memset(puiMap, 0, uiPoints * sizeof(unsigned int));
    for (const Edge_00551f90* pk = pkEdges; pk != pkEdges + uiEdges; ++pk)
    {
        puiMap[pk->m_uiFrom] = 1;
        puiMap[pk->m_uiTo] = 1;
    }
    unsigned int uiSum = 0;
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
    {
        const unsigned int uiUsed = puiMap[ui];
        puiMap[ui] = uiSum;
        uiSum += uiUsed;
    }
    unsigned int uiPoint = 0;
    do
    {
        unsigned int uiNext = uiPoint + 1;
        while (uiNext < uiPoints && puiMap[uiNext] == puiMap[uiPoint])
            ++uiNext;
        pkPoints[puiMap[uiNext - 1]] = pkPoints[uiNext - 1];
        uiPoint = uiNext;
    } while (uiPoint < uiPoints && puiMap[uiPoint] < uiSum);
    for (unsigned int ui = 0; ui < uiEdges; ++ui)
    {
        pkEdges[ui].m_uiFrom = puiMap[pkEdges[ui].m_uiFrom];
        pkEdges[ui].m_uiTo = puiMap[pkEdges[ui].m_uiTo];
    }
    return uiSum;
}
// src: GUESS (confidence: low) [0x0054e2f0]
static __declspec(noinline) void Link_0054e2f0(Point_00551f90* pkPoints, unsigned int uiPoints,
                                               Edge_00551f90* pkEdges, unsigned int uiEdges,
                                               Edge_00551f90** apkLinks)
{
    for (unsigned int ui = 0; ui < uiEdges; ++ui)
    {
        ++pkPoints[pkEdges[ui].m_uiFrom].m_uiEdges;
        ++pkPoints[pkEdges[ui].m_uiTo].m_uiEdges;
    }
    unsigned int uiSum = 0;
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
    {
        uiSum += pkPoints[ui].m_uiEdges;
        pkPoints[ui].m_apkEdges = apkLinks + uiSum;
    }
    for (unsigned int ui = 0; ui < uiEdges; ++ui)
    {
        Edge_00551f90& kEdge = pkEdges[ui];
        Point_00551f90& kFrom = pkPoints[kEdge.m_uiFrom];
        Point_00551f90& kTo = pkPoints[kEdge.m_uiTo];
        --kFrom.m_apkEdges;
        --kTo.m_apkEdges;
        *kFrom.m_apkEdges = &kEdge;
        *kTo.m_apkEdges = &kEdge;
    }
}

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// The name of the temporary heap's header, passed on for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x00476b30]
    int Release(void* pBlock);
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(void* pBlock) const;
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low)
__forceinline void* TempAlloc_00551f90(unsigned int uiCount)
{
    TempHeap* pHeap = GetTempHeap();
    unsigned int uiBytes = uiCount * sizeof(unsigned int);
    void* pBlock = pHeap->Allocate(uiBytes);
    if (!pBlock)
        pBlock = operator new(uiBytes, g_szFile_00a1a2f8, 0xb2, 0x2c, 14);
    return pBlock;
}
// src: GUESS (confidence: low)
__forceinline void TempFree_00551f90(void* pBlock)
{
    TempHeap* pHeap = GetTempHeap();
    if (pHeap->Contains(pBlock))
        pHeap->Release(pBlock);
    else
        FStringFree(pBlock);
}
// The two growing functions of the engine's vector, under the element names their own files use.
// src: GUESS (confidence: low)
struct Elem_0054f2f0;
// src: GUESS (confidence: low)
struct Elem_0054f3d0;
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
};
typedef FFastVector<Elem_0054f2f0, true, 44, 15, TempHeapAllocator_0050cdf0> PointVector_0054f2f0;
typedef FFastVector<Elem_0054f3d0, true, 44, 15, TempHeapAllocator_0050cdf0> EdgeVector_0054f3d0;
// src: GUESS (confidence: low)
struct PointList_00551f90
{
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiMax < uiSize)
            ((PointVector_0054f2f0*)this)->GrowSize(uiSize);
        m_uiSize = uiSize < m_uiMax ? uiSize : m_uiMax;
    }

    Point_00551f90* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EdgeList_00551f90
{
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiMax < uiSize)
            ((EdgeVector_0054f3d0*)this)->GrowSize(uiSize);
        m_uiSize = uiSize < m_uiMax ? uiSize : m_uiMax;
    }

    Edge_00551f90* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Graph_00551f90
{
    PointList_00551f90 m_kPoints;  // src: GUESS (confidence: low)
    EdgeList_00551f90 m_kEdges;  // src: GUESS (confidence: low)
    Edge_00551f90** m_apkLinks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0054e7e0]
int IsSamePlace_0054e7e0(const float* pfFirst, const float* pfSecond);
// src: GUESS (confidence: low) [0x00551800]
void WeldNear_00551800(Point_00551f90* pkPoints, Edge_00551f90* pkEdges, unsigned int& uiPoints,
                       unsigned int& uiEdges, Edge_00551f90** apkLinks,
                       unsigned int* puiMap, int (*pfnSame)(const float*, const float*));
// src: GUESS (confidence: low)
struct Graph_0054e400;
// src: GUESS (confidence: low) [0x0054e400]
void DropSpikes_0054e400(Graph_0054e400* pkGraph, unsigned int uiPoints);
// src: GUESS (confidence: low) [0x0054e5e0]
void Trim_0054e5e0(Point_00551f90* pkPoints, unsigned int uiPoints);
// src: GUESS (confidence: low) [0x0054e6e0]
void Trim_0054e6e0(Point_00551f90* pkPoints, unsigned int uiPoints);

// src: GUESS (confidence: low) [0x00551f90]
void Clean_00551f90(Graph_00551f90& kGraph)
{
    const unsigned int uiCount = kGraph.m_kPoints.m_uiSize;
    unsigned int uiPoints = uiCount;
    unsigned int uiEdges = kGraph.m_kEdges.m_uiSize;
    unsigned int* puiMap = (unsigned int*)TempAlloc_00551f90(uiCount);
    Edge_00551f90* pkEdges = kGraph.m_kEdges.m_pkData;
    Point_00551f90* pkPoints = kGraph.m_kPoints.m_pkData;
    Edge_00551f90** apkLinks = kGraph.m_apkLinks;
    EdgeList_00551f90& kEdges = kGraph.m_kEdges;
    WeldNear_00551800(pkPoints, pkEdges, uiPoints, uiEdges, apkLinks, puiMap, IsSamePlace_0054e7e0);
    const unsigned int uiOld = uiPoints;
    DropSpikes_0054e400((Graph_0054e400*)&kGraph, uiOld);
    Trim_0054e5e0(pkPoints, uiOld);
    Trim_0054e6e0(pkPoints, uiOld);
    F0054d5c0Pred kPred;
    kPred.val = uiOld;
    const unsigned int uiNewEdges = (Edge_00551f90*)std::_Partition((F0054d5c0Item*)pkEdges,
                                                                    (F0054d5c0Item*)(pkEdges + uiEdges),
                                                                            kPred) - pkEdges;
    const unsigned int uiNewPoints = Compact_0054e210(pkPoints, uiOld, pkEdges, uiNewEdges, puiMap);
    for (unsigned int ui = 0; ui < uiNewPoints; ++ui)
        pkPoints[ui].m_uiEdges = 0;
    Link_0054e2f0(pkPoints, uiNewPoints, pkEdges, uiNewEdges, apkLinks);
    kGraph.m_kPoints.SetSize(uiNewPoints);
    kEdges.SetSize(uiNewEdges);
    TempFree_00551f90(puiMap);
}
