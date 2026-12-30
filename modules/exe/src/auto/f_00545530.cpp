// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Makes the Voronoi diagram of a set of sites: sorts them, runs the sweep, and merges the corners that fall together.
#include <algorithm>
#include <functional>
#include <string.h>

// src: GUESS (confidence: low)
struct Point_00543980
{
    // src: GUESS (confidence: low)
    bool operator<(const Point_00543980& k) const;

    float m_x;  // src: GUESS (confidence: low)
    float m_y;  // src: GUESS (confidence: low)
};
// An edge of the diagram: the two sites beside it and the two corners it ends in.
// src: GUESS (confidence: low)
struct KeyedEntry_00543890
{
    // src: GUESS (confidence: low)
    bool operator<(const KeyedEntry_00543890& k) const;

    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    unsigned int m_auiKeys[2];  // src: GUESS (confidence: low)
};
// Built in their own files.
// src: LIB [0x00544be0]
template <> void std::_Sort<Point_00543980*, int, std::less<Point_00543980> >(Point_00543980*, Point_00543980*, int,
        std::less<Point_00543980>);
// src: LIB [0x00544dc0]
template <> void std::_Sort<KeyedEntry_00543890*, int, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*,
        KeyedEntry_00543890*, int, std::less<KeyedEntry_00543890>);

// src: GUESS (confidence: medium)
struct Elem16_00543100;
// src: GUESS (confidence: medium) [0x00543100]
Elem16_00543100* Partition_00543100(Elem16_00543100* first, Elem16_00543100* last, unsigned int val);
// src: GUESS (confidence: low)
struct Diagram_00544eb0;
// src: GUESS (confidence: low)
struct Vec2_00544b30;
// src: GUESS (confidence: low) [0x00544eb0]
void Sweep_00544eb0(Diagram_00544eb0* pkDiagram, const Vec2_00544b30* pkSites, unsigned int uiSites);
// src: GUESS (confidence: low)
struct Point_005452a0;
// src: GUESS (confidence: low) [0x005452a0]
unsigned int WeldPoints_005452a0(const Point_005452a0* pkPoints, int iUnused, unsigned int uiPoints, int* piFirst);
// src: COMMUNITY [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: SDK [0x009393fc]
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pi);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int uiBytes, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e060]
void operator delete[](void* pBlock);
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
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
struct Owner_00544140
{
    // src: GUESS (confidence: low) [0x005440d0]
    void RemoveUnlinked();
    // src: GUESS (confidence: low) [0x00544140]
    void Resize(unsigned int uiCorners, unsigned int uiEdges);

    KeyedEntry_00543890* m_pkEdges;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxEdges;  // src: GUESS (confidence: low)
    Point_00543980* m_pkCorners;  // src: GUESS (confidence: low)
    unsigned int m_uiCorners;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxCorners;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Loops_0053e0c0;

// A block of the temp heap, or an ordinary one if that is full.
// src: GUESS (confidence: low)
struct TempBlock_00545530
{
    // src: GUESS (confidence: low)
    __forceinline TempBlock_00545530(unsigned int uiCount)
    {
        TempHeap* const pkHeap = GetTempHeap();
        const unsigned int uiBytes = uiCount * 4;
        m_puiData = (unsigned int*)pkHeap->Allocate(uiBytes);
        if (m_puiData == 0)
            m_puiData = (unsigned int*)FireMalloc(uiBytes, g_szFile_00a1a2f8, 0xb2, 0x2c, 5);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempBlock_00545530()
    {
        TempHeap* const pkHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pkHeap)->Contains((unsigned int)m_puiData))
            ((LockState_00829c50*)pkHeap)->Release((int)m_puiData);
        else
            operator delete[](m_puiData);
    }

    unsigned int* m_puiData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Timer_00545530
{
    // src: GUESS (confidence: low)
    __forceinline Timer_00545530()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void Stop() { m_fSeconds = (float)ReadTimer_00790a20(m_iStart); }

    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T> __forceinline void Sort_00545530(T* pkFirst, T* pkLast)
{
    std::less<T> kLess;
    *(char*)&kLess = 0;
    std::sort(pkFirst, pkLast, kLess);
}

// Takes out the corners that no edge uses and gives the edges the new numbers; answers the number of corners left.
// src: GUESS (confidence: low) [0x00541670]
static unsigned int PackCorners_00541670(KeyedEntry_00543890* pkEdges, unsigned int uiEdges,
                                         Point_00543980* pkCorners, unsigned int uiCorners, unsigned int* puiNew)
{
    memset(puiNew, 0, uiCorners * 4);
    for (KeyedEntry_00543890* pkEdge = pkEdges; pkEdge != pkEdges + uiEdges; ++pkEdge)
    {
        puiNew[pkEdge->m_auiKeys[0]] = 1;
        puiNew[pkEdge->m_auiKeys[1]] = 1;
    }
    unsigned int uiUsed = 0;
    for (unsigned int ui = 0; ui < uiCorners; ++ui)
    {
        const unsigned int uiCount = puiNew[ui];
        puiNew[ui] = uiUsed;
        uiUsed += uiCount;
    }
    unsigned int uiAt = 0;
    do
    {
        unsigned int uiNext = uiAt + 1;
        while (uiNext < uiCorners && puiNew[uiNext] == puiNew[uiAt])
            ++uiNext;
        pkCorners[puiNew[uiNext - 1]] = pkCorners[uiNext - 1];
        uiAt = uiNext;
    } while (uiAt < uiCorners && puiNew[uiAt] < uiUsed);
    for (unsigned int ui = 0; ui < uiEdges; ++ui)
    {
        pkEdges[ui].m_auiKeys[0] = puiNew[pkEdges[ui].m_auiKeys[0]];
        pkEdges[ui].m_auiKeys[1] = puiNew[pkEdges[ui].m_auiKeys[1]];
    }
    return uiUsed;
}

// src: GUESS (confidence: low)
__forceinline KeyedEntry_00543890* RemoveMarked_00545530(KeyedEntry_00543890* pkFirst, KeyedEntry_00543890* pkLast,
                                                         const unsigned int& uiMark)
{
    return (KeyedEntry_00543890*)Partition_00543100((Elem16_00543100*)pkFirst, (Elem16_00543100*)pkLast, uiMark);
}

// Gives the edges the numbers of the merged corners; edges without length and edges that are there twice go.
// src: GUESS (confidence: low) [0x005453d0]
static void MergeCorners_005453d0(KeyedEntry_00543890* pkEdges, unsigned int* puiEdges, Point_00543980* pkCorners,
                                  unsigned int* puiCorners, unsigned int* puiNew)
{
    unsigned int ui = 0;
    while (ui < *puiEdges)
    {
        KeyedEntry_00543890& kEdge = pkEdges[ui];
        pkEdges[ui].m_auiKeys[0] = puiNew[pkEdges[ui].m_auiKeys[0]];
        pkEdges[ui].m_auiKeys[1] = puiNew[pkEdges[ui].m_auiKeys[1]];
        if (pkEdges[ui].m_auiKeys[0] > pkEdges[ui].m_auiKeys[1])
            std::swap(kEdge.m_auiKeys[0], kEdge.m_auiKeys[1]);
        if (kEdge.m_auiKeys[0] == kEdge.m_auiKeys[1])
        {
            --*puiEdges;
            std::swap(kEdge, pkEdges[*puiEdges]);
        }
        else
        {
            ++ui;
        }
    }
    Sort_00545530(pkEdges, pkEdges + *puiEdges);
    ui = 0;
    while (ui < *puiEdges)
    {
        unsigned int uiNext = ui + 1;
        while (uiNext < *puiEdges && pkEdges[ui].m_auiKeys[0] == pkEdges[uiNext].m_auiKeys[0] && pkEdges[ui].m_auiKeys[1] == pkEdges[uiNext].m_auiKeys[1])
        {
            pkEdges[uiNext].m_auiKeys[0] = *puiCorners;
            pkEdges[uiNext].m_auiKeys[1] = *puiCorners;
            ++uiNext;
        }
        ui = uiNext;
    }
    *puiEdges = RemoveMarked_00545530(pkEdges, pkEdges + *puiEdges, *puiCorners) - pkEdges;
    *puiCorners = PackCorners_00541670(pkEdges, *puiEdges, pkCorners, *puiCorners, puiNew);
}

// src: GUESS (confidence: low)
__forceinline unsigned int Weld_00545530(const Point_00543980* pkCorners, unsigned int* puiEdges,
                                         unsigned int uiCorners, unsigned int* puiNew)
{
    return WeldPoints_005452a0((const Point_005452a0*)pkCorners, (int)puiEdges, uiCorners, (int*)puiNew);
}

// src: GUESS (confidence: low)
__forceinline void WeldAll_00545530(Owner_00544140& kD, unsigned int* puiNew)
{
    unsigned int uiEdges = kD.m_uiEdges;
    unsigned int uiCorners = kD.m_uiCorners;
    const unsigned int uiLeft = Weld_00545530(kD.m_pkCorners, &uiEdges, uiCorners, puiNew);
    if (uiLeft < uiCorners)
    {
        Log_00422eb0(0, "Welded %u coincident voronoi verts", uiCorners - uiLeft);
        MergeCorners_005453d0(kD.m_pkEdges, &uiEdges, kD.m_pkCorners, &uiCorners, puiNew);
        kD.Resize(uiCorners, uiEdges);
    }
}

// src: GUESS (confidence: low) [0x00545530]
void LinkEdges_00545530(void* pkSites, int iSites, Loops_0053e0c0* pkLoops)
{
    Timer_00545530 kTimer;
    Point_00543980* const pkPoints = (Point_00543980*)pkSites;
    {
        std::less<Point_00543980> kLess;
        *(char*)&kLess = 0;
        std::sort(pkPoints, pkPoints + iSites, kLess);
    }
    Sweep_00544eb0((Diagram_00544eb0*)pkLoops, (const Vec2_00544b30*)pkSites, iSites);
    Owner_00544140* const pkDiagram = (Owner_00544140*)pkLoops;
    pkDiagram->RemoveUnlinked();
    TempBlock_00545530 kNew(pkDiagram->m_uiCorners);
    WeldAll_00545530(*pkDiagram, kNew.m_puiData);
    kTimer.Stop();
}
