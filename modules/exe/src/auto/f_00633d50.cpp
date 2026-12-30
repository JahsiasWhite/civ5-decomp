// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Paints the coasts of the map: finds the lines of the shore, turns them into triangles, picks the kinds of ground that belong to every coast and draws both lists.

#include <math.h>
#include <xmmintrin.h>

// c5d-review: the two drawing functions stand here with their bodies (they match f_006333d0 and f_00633860): the compiler has to see that they keep no pointer to the corners.
// c5d-review: noalias on Paint and MakeShapes, for the same reason: their bodies are not known here.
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
struct Vec3_00633d50
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00633d50
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00633d50() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00633d50(const Vec2_00633d50& k) { y = k.y; x = k.x; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_00633d50
{
    // src: GUESS (confidence: low)
    __forceinline Vertex_00633d50() {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_00633d50(const Vertex_00633d50& k) { m_fV = k.m_fV; m_fU = k.m_fU; m_kPlace = k.m_kPlace; }
    Vec3_00633d50 m_kPlace;  // src: GUESS (confidence: low)
    float m_fU;  // src: GUESS (confidence: low)
    float m_fV;  // src: GUESS (confidence: low)
};
// Corners of triangles, three for each.
// src: GUESS (confidence: low)
class Corners_00633d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Corners_00633d50() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Corners_00633d50() { TempHeapAllocator_0050cdf0::FreeAligned(m_pkData); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline const Vertex_00633d50& operator[](unsigned int ui) const { return m_pkData[ui]; }
    Vertex_00633d50* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shapes_00633d50
{
    Corners_00633d50 m_kInner;  // src: GUESS (confidence: low)
    Corners_00633d50 m_kOuter;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    __forceinline Size_00510aa0() {}
    // src: GUESS (confidence: low)
    __forceinline Size_00510aa0(unsigned int uiX, unsigned int uiY) : m_uiX(uiX), m_uiY(uiY) {}
    unsigned int m_uiX;  // src: GUESS (confidence: low)
    unsigned int m_uiY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0062b870;
// src: GUESS (confidence: low)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID, class BASE_ALLOC>
class FDataField
{
public:
    // src: GUESS (confidence: low)
    void Init(const Size_00510aa0& kSize, const T& kDefault, unsigned int uiReserve);
};
typedef FDataField<char, Elem_0062b870, 128, 0x32, 0, TempHeapAllocator_0050cdf0> CharField_00633d50;
// src: GUESS (confidence: low)
class Blocks_00633d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Blocks_00633d50() : m_uiFirstEmpty(0x0fffffff),
        m_uiCount(0) { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Blocks_00633d50() { TempHeapAllocator_0050cdf0::FreeAligned(m_pkData); }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiFirstEmpty = 0x0fffffff;
        m_uiSize = 0;
        m_uiCount = 0;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    Elem_0062b870* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_00633d50
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    Size_00510aa0 m_kSize;  // src: GUESS (confidence: low)
};
// The size of a field, in places and in blocks.
// src: GUESS (confidence: low)
struct FieldSize_00633d50
{
    // src: GUESS (confidence: low)
    __forceinline FieldSize_00633d50()
    {
        m_uiWidth = 0;
        m_uiHeight = 0;
        m_uiBlocksY = 0;
        m_uiBlocksX = 0;
        m_pCells = 0;
    }
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiBlocksX;  // src: GUESS (confidence: low)
    unsigned int m_uiBlocksY;  // src: GUESS (confidence: low)
    void* m_pCells;  // src: GUESS (confidence: low)
};
// The number of the ground at every place.
// src: GUESS (confidence: low)
class Field_00633d50 : public FieldSize_00633d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Field_00633d50()
    {
        Clear();
        FStringFree(m_pCells);
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiWidth = 0;
        m_uiHeight = 0;
        FStringFree(m_pCells);
        m_pCells = 0;
        m_kBlocks.Clear();
    }
    // src: GUESS (confidence: low)
    __forceinline void Init(unsigned int uiX, unsigned int uiY, unsigned int uiReserve)
    {
        const Size_00510aa0 kSize(uiX, uiY);
        ((CharField_00633d50*)this)->Init(kSize, 0, uiReserve);
    }
    Blocks_00633d50 m_kBlocks;  // src: GUESS (confidence: low)
};

// The kinds of ground, by the bits that they have.
// src: GUESS (confidence: low)
struct Grounds_00633d50
{
    // src: GUESS (confidence: low)
    __forceinline char Find(unsigned int uiBits) const
    {
        for (unsigned int i = 0; i < m_uiCount; ++i)
        {
            if (m_auiBits[i] == uiBits)
                return (char)i;
        }
        return -1;
    }
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_ai004[0x181];  // src: GUESS (confidence: low)
    unsigned int m_auiBits[1];  // src: GUESS (confidence: low), +0x608
};
// src: GUESS (confidence: low)
extern Map_00633d50* g_pkMap_00633d50;
// src: GUESS (confidence: low)
extern unsigned int g_Mask_007b3f80;
// src: GUESS (confidence: low)
extern const unsigned int g_auiCoasts_0052a350[];
// src: GUESS (confidence: low)
extern const float g_fScale_0050ce80;

// src: GUESS (confidence: low)
inline float PassA_00633d50(float f) { return f; }
#define MINA_00633d50(a, b) (((a) < (b)) ? (a) : (b))
#define MIN3A_00633d50(a, b, c) MINA_00633d50(a, PassA_00633d50(MINA_00633d50(b, c)))
#define MAXA_00633d50(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
struct Vec2A_00633d50
{
    // src: GUESS (confidence: low)
    Vec2A_00633d50() {}
    // src: GUESS (confidence: low)
    Vec2A_00633d50(const Vec2A_00633d50& o) : x(o.x), y(o.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3A_00633d50
{
    // src: GUESS (confidence: low)
    Vec3A_00633d50() {}
    // src: GUESS (confidence: low)
    Vec3A_00633d50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    Vec3A_00633d50(const Vec3A_00633d50& o) : x(o.x), y(o.y), z(o.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// The lines through the sides of a triangle: one column each, the factors of x, y and 1.
// src: GUESS (confidence: low)
struct SidesA_00633d50
{
    // src: GUESS (confidence: low)
    void SetCross(int iColumn, Vec3A_00633d50 a, Vec3A_00633d50 b)
    {
        m_aaf[0][iColumn] = a.y * b.z - a.z * b.y;
        m_aaf[1][iColumn] = a.z * b.x - a.x * b.z;
        m_aaf[2][iColumn] = a.x * b.y - a.y * b.x;
    }
    // src: GUESS (confidence: low)
    void SetLine(int iColumn, Vec2A_00633d50 kFrom, Vec2A_00633d50 kTo)
    {
        SetCross(iColumn, Vec3A_00633d50(kFrom.x, kFrom.y, 1.0f), Vec3A_00633d50(kTo.x, kTo.y, 1.0f));
    }
    // src: GUESS (confidence: low)
    float Dot(int iColumn, float fX, float fY, float fZ) const
    {
        return m_aaf[0][iColumn] * fX + m_aaf[1][iColumn] * fY + m_aaf[2][iColumn] * fZ;
    }
    float m_aaf[3][3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct CellA_00633d50
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct VertexA_00633d50
{
    Vec2A_00633d50 m_kPos;  // src: GUESS (confidence: low)
    float m_af08[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PainterA_00633d50
{
    // src: GUESS (confidence: low) [0x006324b0]
    __declspec(noalias) void Paint(int iX, int iY, const Vec3A_00633d50& kWeights, const VertexA_00633d50& kA,
                                   const VertexA_00633d50& kB,
               const VertexA_00633d50& kC, unsigned int uiTriangle);
};

// src: GUESS (confidence: low)
inline float RoundA_00633d50(float f) { return (float)floor(f + 0.5f); }

// Cuts to a whole number with the SSE conversion, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToIntA_00633d50(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
class RasterA_00633d50
{
public:
    // src: GUESS (confidence: low) [0x006333d0]
    void DrawTriangles(const VertexA_00633d50* pVertices, unsigned int uiTriangles, PainterA_00633d50& kPainter);
    int m_i00;  // src: GUESS (confidence: low)
};

void RasterA_00633d50::DrawTriangles(const VertexA_00633d50* pVertices, unsigned int uiTriangles,
                                     PainterA_00633d50& kPainter)
{
    for (unsigned int i = 0; i < uiTriangles; ++i)
    {
        const VertexA_00633d50& kA = *pVertices++;
        const VertexA_00633d50& kB = *pVertices++;
        const VertexA_00633d50& kC = *pVertices++;

        // The box of cells around the triangle.
        Vec2A_00633d50 kMin;
        kMin.x = RoundA_00633d50(MIN3A_00633d50(kA.m_kPos.x, kB.m_kPos.x, kC.m_kPos.x));
        kMin.y = RoundA_00633d50(MIN3A_00633d50(kA.m_kPos.y, kB.m_kPos.y, kC.m_kPos.y));
        CellA_00633d50 kFirst, kEnd;
        kFirst.x = ToIntA_00633d50(kMin.x);
        kFirst.y = ToIntA_00633d50(kMin.y);
        kEnd.x = ToIntA_00633d50(MAXA_00633d50(kA.m_kPos.x, MAXA_00633d50(kB.m_kPos.x, kC.m_kPos.x))) + 1;
        kEnd.y = ToIntA_00633d50(MAXA_00633d50(kA.m_kPos.y, MAXA_00633d50(kB.m_kPos.y, kC.m_kPos.y))) + 1;

        // The corners relative to the box, and the line across from each corner.
        Vec2A_00633d50 akCorners[3];
        const Vec2A_00633d50& a = akCorners[0];
        const Vec2A_00633d50& b = akCorners[1];
        const Vec2A_00633d50& c = akCorners[2];
        akCorners[0].x = kA.m_kPos.x - kMin.x;
        akCorners[0].y = kA.m_kPos.y - kMin.y;
        akCorners[1].x = kB.m_kPos.x - kMin.x;
        akCorners[1].y = kB.m_kPos.y - kMin.y;
        akCorners[2].x = kC.m_kPos.x - kMin.x;
        akCorners[2].y = kC.m_kPos.y - kMin.y;
        SidesA_00633d50 kSides;
        kSides.SetLine(0, b, c);
        kSides.SetLine(1, c, a);
        kSides.SetLine(2, a, b);

        // The weights are divided by the area once: in the point that walks over the cells.
        Vec3A_00633d50 kPoint;
        kPoint.z = kSides.Dot(0, a.x, a.y, 1.0f);
        if (fabs(kPoint.z) < 0.00001)
            continue;
        kPoint.z = 1.0f / kPoint.z;
        kPoint.y = 0.0f;
        const int iMinX = kFirst.x, iMinY = kFirst.y, iMaxX = kEnd.x, iMaxY = kEnd.y;
        for (int iY = iMinY; iY < iMaxY; ++iY)
        {
            kPoint.x = 0.0f;
            for (int iX = iMinX; iX < iMaxX; ++iX)
            {
                Vec3A_00633d50 kWeights;
                kWeights.x = kSides.Dot(0, kPoint.x, kPoint.y, kPoint.z);
                kWeights.y = kSides.Dot(1, kPoint.x, kPoint.y, kPoint.z);
                kWeights.z = kSides.Dot(2, kPoint.x, kPoint.y, kPoint.z);
                const float fA = kWeights.x;
                const float& fB = kWeights.y;
                const float& fC = kWeights.z;
                if (!(fA < 0.0f || fB < 0.0f || fC < 0.0f))
                    kPainter.Paint(iX, iY, Vec3A_00633d50(fA, fB, fC), kA, kB, kC, i);
                kPoint.x += kPoint.z;
            }
            kPoint.y += kPoint.z;
        }
    }
}

// src: GUESS (confidence: low)
inline float PassB_00633d50(float f) { return f; }
#define MINB_00633d50(a, b) (((a) < (b)) ? (a) : (b))
#define MIN3B_00633d50(a, b, c) MINB_00633d50(a, PassB_00633d50(MINB_00633d50(b, c)))
#define MAXB_00633d50(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
struct Vec2B_00633d50
{
    // src: GUESS (confidence: low)
    Vec2B_00633d50() {}
    // src: GUESS (confidence: low)
    Vec2B_00633d50(const Vec2B_00633d50& o) : x(o.x), y(o.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3B_00633d50
{
    // src: GUESS (confidence: low)
    Vec3B_00633d50() {}
    // src: GUESS (confidence: low)
    Vec3B_00633d50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    Vec3B_00633d50(const Vec3B_00633d50& o) : x(o.x), y(o.y), z(o.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// The lines through the sides of a triangle: one column each, the factors of x, y and 1.
// src: GUESS (confidence: low)
struct SidesB_00633d50
{
    // src: GUESS (confidence: low)
    void SetCross(int iColumn, Vec3B_00633d50 a, Vec3B_00633d50 b)
    {
        m_aaf[0][iColumn] = a.y * b.z - a.z * b.y;
        m_aaf[1][iColumn] = a.z * b.x - a.x * b.z;
        m_aaf[2][iColumn] = a.x * b.y - a.y * b.x;
    }
    // src: GUESS (confidence: low)
    void SetLine(int iColumn, Vec2B_00633d50 kFrom, Vec2B_00633d50 kTo)
    {
        SetCross(iColumn, Vec3B_00633d50(kFrom.x, kFrom.y, 1.0f), Vec3B_00633d50(kTo.x, kTo.y, 1.0f));
    }
    // src: GUESS (confidence: low)
    float Dot(int iColumn, float fX, float fY, float fZ) const
    {
        return m_aaf[0][iColumn] * fX + m_aaf[1][iColumn] * fY + m_aaf[2][iColumn] * fZ;
    }
    float m_aaf[3][3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct CellB_00633d50
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct VertexB_00633d50
{
    Vec2B_00633d50 m_kPos;  // src: GUESS (confidence: low)
    float m_af08[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PainterB_00633d50
{
    // src: GUESS (confidence: low) [0x006326e0]
    __declspec(noalias) void Paint(int iX, int iY, const Vec3B_00633d50& kWeights, const VertexB_00633d50& kA,
                                   const VertexB_00633d50& kB,
               const VertexB_00633d50& kC, unsigned int uiTriangle);
};

// src: GUESS (confidence: low)
inline float RoundB_00633d50(float f) { return (float)floor(f + 0.5f); }

// Cuts to a whole number with the SSE conversion, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToIntB_00633d50(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
class RasterB_00633d50
{
public:
    // src: GUESS (confidence: low) [0x00633860]
    void DrawTriangles(const VertexB_00633d50* pVertices, unsigned int uiTriangles, PainterB_00633d50& kPainter);
    int m_i00;  // src: GUESS (confidence: low)
};

void RasterB_00633d50::DrawTriangles(const VertexB_00633d50* pVertices, unsigned int uiTriangles,
                                     PainterB_00633d50& kPainter)
{
    for (unsigned int i = 0; i < uiTriangles; ++i)
    {
        const VertexB_00633d50& kA = *pVertices++;
        const VertexB_00633d50& kB = *pVertices++;
        const VertexB_00633d50& kC = *pVertices++;

        // The box of cells around the triangle.
        Vec2B_00633d50 kMin;
        kMin.x = RoundB_00633d50(MIN3B_00633d50(kA.m_kPos.x, kB.m_kPos.x, kC.m_kPos.x));
        kMin.y = RoundB_00633d50(MIN3B_00633d50(kA.m_kPos.y, kB.m_kPos.y, kC.m_kPos.y));
        CellB_00633d50 kFirst, kEnd;
        kFirst.x = ToIntB_00633d50(kMin.x);
        kFirst.y = ToIntB_00633d50(kMin.y);
        kEnd.x = ToIntB_00633d50(MAXB_00633d50(kA.m_kPos.x, MAXB_00633d50(kB.m_kPos.x, kC.m_kPos.x))) + 1;
        kEnd.y = ToIntB_00633d50(MAXB_00633d50(kA.m_kPos.y, MAXB_00633d50(kB.m_kPos.y, kC.m_kPos.y))) + 1;

        // The corners relative to the box, and the line across from each corner.
        Vec2B_00633d50 akCorners[3];
        const Vec2B_00633d50& a = akCorners[0];
        const Vec2B_00633d50& b = akCorners[1];
        const Vec2B_00633d50& c = akCorners[2];
        akCorners[0].x = kA.m_kPos.x - kMin.x;
        akCorners[0].y = kA.m_kPos.y - kMin.y;
        akCorners[1].x = kB.m_kPos.x - kMin.x;
        akCorners[1].y = kB.m_kPos.y - kMin.y;
        akCorners[2].x = kC.m_kPos.x - kMin.x;
        akCorners[2].y = kC.m_kPos.y - kMin.y;
        SidesB_00633d50 kSides;
        kSides.SetLine(0, b, c);
        kSides.SetLine(1, c, a);
        kSides.SetLine(2, a, b);

        // The weights are divided by the area once: in the point that walks over the cells.
        Vec3B_00633d50 kPoint;
        kPoint.z = kSides.Dot(0, a.x, a.y, 1.0f);
        if (fabs(kPoint.z) < 0.00001)
            continue;
        kPoint.z = 1.0f / kPoint.z;
        kPoint.y = 0.0f;
        const int iMinX = kFirst.x, iMinY = kFirst.y, iMaxX = kEnd.x, iMaxY = kEnd.y;
        for (int iY = iMinY; iY < iMaxY; ++iY)
        {
            kPoint.x = 0.0f;
            for (int iX = iMinX; iX < iMaxX; ++iX)
            {
                Vec3B_00633d50 kWeights;
                kWeights.x = kSides.Dot(0, kPoint.x, kPoint.y, kPoint.z);
                kWeights.y = kSides.Dot(1, kPoint.x, kPoint.y, kPoint.z);
                kWeights.z = kSides.Dot(2, kPoint.x, kPoint.y, kPoint.z);
                const float fA = kWeights.x;
                const float& fB = kWeights.y;
                const float& fC = kWeights.z;
                if (!(fA < 0.0f || fB < 0.0f || fC < 0.0f))
                    kPainter.Paint(iX, iY, Vec3B_00633d50(fA, fB, fC), kA, kB, kC, i);
                kPoint.x += kPoint.z;
            }
            kPoint.y += kPoint.z;
        }
    }
}

// src: GUESS (confidence: low)
struct OuterPainter_00633d50
{
    float m_fScale;  // src: GUESS (confidence: low)
    Field_00633d50* m_pkField;  // src: GUESS (confidence: low)
    Map_00633d50* m_pkMap;  // src: GUESS (confidence: low)
    char m_acWet[4];  // src: GUESS (confidence: low)
    char m_acDry[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct InnerPainter_00633d50
{
    float m_fScale;  // src: GUESS (confidence: low)
    const Grounds_00633d50* m_pkGrounds;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline unsigned int GetBits_00633d50(unsigned int uiGround,
                                            unsigned int uiCoast) { return (uiGround & ~g_Mask_007b3f80) | (uiCoast & g_Mask_007b3f80); }
// src: GUESS (confidence: low)
class Coasts_00633d50
{
public:
    // src: GUESS (confidence: low)
    void Paint(const Grounds_00633d50* pkGrounds);
    // src: GUESS (confidence: low)
    void FindLines(Lines_00633d50& kLines);
    // src: GUESS (confidence: low)
    __declspec(noalias) void MakeShapes(Shapes_00633d50& kShapes, const Lines_00633d50& kLines);
};

void Coasts_00633d50::Paint(const Grounds_00633d50* pkGrounds)
{
    Lines_00633d50 kLines;
    FindLines(kLines);
    Shapes_00633d50 kShapes;
    MakeShapes(kShapes, kLines);
    Field_00633d50 kField;
    kField.Init(g_pkMap_00633d50->m_kSize.m_uiX, g_pkMap_00633d50->m_kSize.m_uiY, 384);
    OuterPainter_00633d50 kOuter;
    kOuter.m_fScale = g_fScale_0050ce80;
    kOuter.m_pkField = &kField;
    kOuter.m_pkMap = g_pkMap_00633d50;
    for (unsigned int i = 0; i < 4; ++i)
    {
        const unsigned int uiA = GetBits_00633d50(0x35, g_auiCoasts_0052a350[i]);
        const unsigned int uiB = GetBits_00633d50(0x10, g_auiCoasts_0052a350[i]);
        kOuter.m_acWet[i] = pkGrounds->Find(uiA);
        kOuter.m_acDry[i] = pkGrounds->Find(uiB);
        if (kOuter.m_acDry[i] == -1)
            kOuter.m_acWet[i] = kOuter.m_acDry[i];
    }
    InnerPainter_00633d50 kInner;
    kInner.m_fScale = g_fScale_0050ce80;
    kInner.m_pkGrounds = pkGrounds;

    RasterA_00633d50 kOuterRaster;
    RasterB_00633d50 kInnerRaster;

    for (unsigned int i = 0; i < kShapes.m_kOuter.size(); i += 3)
    {
        const Vertex_00633d50 akCorners[3] = {kShapes.m_kOuter[i], kShapes.m_kOuter[i + 1], kShapes.m_kOuter[i + 2]};
        kOuterRaster.DrawTriangles((const VertexA_00633d50*)akCorners, 1, (PainterA_00633d50&)kOuter);
    }
    for (unsigned int i = 0; i < kShapes.m_kInner.size(); i += 3)
    {
        const Vertex_00633d50 akCorners[3] = {kShapes.m_kInner[i], kShapes.m_kInner[i + 1], kShapes.m_kInner[i + 2]};
        kInnerRaster.DrawTriangles((const VertexB_00633d50*)akCorners, 1, (PainterB_00633d50&)kInner);
    }
}
