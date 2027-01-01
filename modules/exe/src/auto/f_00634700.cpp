// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on MakePoints: its body is not known here and the compiler has to see that it keeps no pointer to the points.
// Draws the edges of the map: the rivers, the coasts and the borders, then makes the piece of ground that belongs to the shore.

// Memory that may come from the temporary heap.
// src: GUESS (confidence: low)
class TempHeap;
extern "C" TempHeap* GetTempHeap();  // src: SDK [0x004769c0]
// src: GUESS (confidence: low)
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low)
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low)
    void Release(int iAddress);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: GUESS (confidence: low)
    __forceinline static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pHeap)->Contains((unsigned int)pBlock))
            ((LockState_00829c50*)pHeap)->Release((int)pBlock);
        else
            FreeAligned_004959d0(pBlock);
    }
};

// src: GUESS (confidence: low)
struct Record_0051ea40;
// src: GUESS (confidence: low)
class RecordVector_0051ea40
{
public:
    // src: GUESS (confidence: low)
    void DestroyRange(Record_0051ea40* pRecords, unsigned int uiCount);
};
// The lines of the shore.
// src: GUESS (confidence: low)
class Lines_00633d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lines_00633d50() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Lines_00633d50()
    {
        Free(m_pkData, m_uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(Record_0051ea40* pkData, unsigned int uiSize)
    {
        ((RecordVector_0051ea40*)this)->DestroyRange(pkData, uiSize);
        TempHeapAllocator_0050cdf0::FreeAligned(pkData);
    }
    Record_0051ea40* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EdgeLists_0062b8c0;
// src: GUESS (confidence: low)
class RiverLines_0062b8c0
{
public:
    // src: GUESS (confidence: low) [0x0062b8c0]
    void Draw(const EdgeLists_0062b8c0& kLists);
};
// src: GUESS (confidence: low)
struct Point_00634700;
// Points from the temporary heap.
// src: GUESS (confidence: low)
class Points_00634700
{
public:
    // src: GUESS (confidence: low)
    __forceinline Points_00634700() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Points_00634700() { TempHeapAllocator_0050cdf0::FreeAligned(m_pkData); }
    Point_00634700* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_004de670
{
public:
    // src: GUESS (confidence: low) [0x0062b180]
    void AddLines(const Point_00634700* pkPoints, unsigned int uiPoints, int iMode, bool bFlag);
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004de670 g_kOverlay_004de670;
// src: GUESS (confidence: low)
struct Parts_005e5830
{
    // src: GUESS (confidence: low)
    __forceinline Parts_005e5830() {}
    void* m_pkRecords;  // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkSecond;  // src: GUESS (confidence: low)
    void* m_pkThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TerrainPiece_005e5600
{
public:
    // src: GUESS (confidence: low) [0x005e5830]
    void Build(void* pkCells, Parts_005e5830 kParts);
};
// src: GUESS (confidence: low)
class Target_005e55a0;
// src: GUESS (confidence: low) [0x01891c1c]
extern Target_005e55a0 g_kObject_01891c1c;

// src: GUESS (confidence: low)
struct List_00634700
{
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Coasts_00633d50
{
public:
    // src: GUESS (confidence: low) [0x00634700]
    void Update_00634700(const EdgeLists_0062b8c0& kLists);
    // src: GUESS (confidence: low) [0x006341b0]
    void CollectEdges(const EdgeLists_0062b8c0& kLists);
    // src: GUESS (confidence: low) [0x00631770]
    void JoinEdges();
    // src: GUESS (confidence: low) [0x00631db0]
    void SmoothEdges();
    // src: GUESS (confidence: low) [0x0062e060]
    void DrawFirst(const EdgeLists_0062b8c0& kLists);
    // src: GUESS (confidence: low) [0x0062dfc0]
    void DrawSecond(const EdgeLists_0062b8c0& kLists);
    // src: GUESS (confidence: low) [0x00632ad0]
    void FindLines(Lines_00633d50& kLines);
    // src: GUESS (confidence: low) [0x00632d00]
    void FinishLines();
    // src: GUESS (confidence: low) [0x0062c910]
    __declspec(noalias) void MakePoints(Points_00634700& kPoints, const Lines_00633d50& kLines);

    void* m_pkOwner;  // src: GUESS (confidence: low)
    List_00634700 m_kFirst;  // src: GUESS (confidence: low)
    List_00634700 m_kSecond;  // src: GUESS (confidence: low)
    List_00634700 m_kThird;  // src: GUESS (confidence: low)
    List_00634700 m_kCells;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00634700]
void Coasts_00633d50::Update_00634700(const EdgeLists_0062b8c0& kLists)
{
    CollectEdges(kLists);
    JoinEdges();
    SmoothEdges();
    ((RiverLines_0062b8c0*)this)->Draw(kLists);
    DrawFirst(kLists);
    DrawSecond(kLists);
    Lines_00633d50 kLines;
    FindLines(kLines);
    FinishLines();
    {
        Points_00634700 kPoints;
        MakePoints(kPoints, kLines);
        g_kOverlay_004de670.AddLines(kPoints.m_pkData, kPoints.m_uiSize, 9, true);
    }
    Parts_005e5830 kParts;
    kParts.m_pkThird = &kLines;
    kParts.m_pkRecords = &m_kSecond;
    kParts.m_pkFirst = &m_kThird;
    kParts.m_pkSecond = &m_kFirst;
    ((TerrainPiece_005e5600&)g_kObject_01891c1c).Build(&m_kCells, kParts);
}
