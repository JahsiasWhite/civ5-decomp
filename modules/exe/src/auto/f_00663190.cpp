// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws one of the overlay's lines: puts its ends and its road together and hands the triangles to the map's overlay.
#include <stdlib.h>
// A list of plain elements.
// src: GUESS (confidence: low)
template <class T> struct Array_00663190
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { m_uiCurrSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T* data() const { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) const { return m_pData[ui]; }
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_00661e30
{
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_006606e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(const Vec3_006606e0& k) : x(k.x), y(k.y), z(k.z) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct End_00663190
{
    Vec3_006606e0 m_kPosition;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Line_00663a00
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }
    bool m_bFree;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iShapes;  // src: GUESS (confidence: low)
    int m_ai0c[23];  // src: GUESS (confidence: low)
    Array_00663190<Vector3_00661e30> m_kPoints;  // src: GUESS (confidence: low)
    Array_00663190<End_00663190> m_kEnds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00662130;
// Points and triangles that are being put together.
// src: GUESS (confidence: low)
struct Points_00663190
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_kPoints.Clear();
        m_kIndices.Clear();
        m_kMapPoints.Clear();
        m_kMapIndices.Clear();
    }
    Array_00663190<Point_00662130> m_kPoints;  // src: GUESS (confidence: low)
    Array_00663190<Point_00662130> m_kMapPoints;  // src: GUESS (confidence: low)
    Array_00663190<unsigned short> m_kMapIndices;  // src: GUESS (confidence: low)
    Array_00663190<unsigned short> m_kIndices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_00430770;
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
#define SHAPE_00663190 (*(Points_00663190*)&g_kObject_02c56678)
// src: GUESS (confidence: low)
class Owner_004ddc30
{
public:
    // src: GUESS (confidence: low) [0x004ddc30]
    void Reset();
};
// src: GUESS (confidence: low)
class ShapeSet_006606e0
{
public:
    // src: GUESS (confidence: low) [0x00661d70]
    void AddEnd(int iKind, int iVariant, Vec3_006606e0 kPosition, float fSize);
};
// src: GUESS (confidence: low)
class Roads_00661e30
{
public:
    // src: GUESS (confidence: low) [0x00661e30]
    void Build(unsigned int uiKind, const Vector3_00661e30* pkPoints, unsigned int uiPoints);
};
// src: GUESS (confidence: low) [0x00662130]
void AddMapTriangles_00662130(const Point_00662130* pkPoints, unsigned int uiPoints, const unsigned short* pusIndices,
                              unsigned int uiIndices, int iSteps, bool bFlag);
// src: GUESS (confidence: low)
struct None_00663190;
// src: GUESS (confidence: low)
struct Slots_00663190
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pData[ui].IsFree(); }
    // src: GUESS (confidence: low)
    __forceinline Line_00663a00& At(unsigned int ui) { return m_pData[ui]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Line_00663a00* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lines_00663190
{
public:
    // src: GUESS (confidence: low) [0x00663190]
    void Draw(const unsigned int& uiLine, const None_00663190& kNone);

    char m_ac000[0x150];  // src: GUESS (confidence: low)
    Slots_00663190 m_kLines;  // src: GUESS (confidence: low)
};

void Lines_00663190::Draw(const unsigned int& uiLine, const None_00663190&)
{
    if (!m_kLines.IsUsed(uiLine))
        return;
    Line_00663a00& kLine = m_kLines.At(uiLine);
    SHAPE_00663190.Clear();
    for (unsigned int ui = 0; ui < kLine.m_kEnds.size(); ++ui)
        ((ShapeSet_006606e0&)g_kObject_02c56678).AddEnd(kLine.m_iShapes, rand() % 2, kLine.m_kEnds[ui].m_kPosition,
                                                        kLine.m_kEnds[ui].m_fSize);
    ((Roads_00661e30&)g_kObject_02c56678).Build(kLine.m_iShapes, kLine.m_kPoints.data(), kLine.m_kPoints.size());
    if (SHAPE_00663190.m_kPoints.size() != 0)
        AddMapTriangles_00662130(SHAPE_00663190.m_kMapPoints.data(), SHAPE_00663190.m_kMapPoints.size(),
                                 SHAPE_00663190.m_kMapIndices.data(), SHAPE_00663190.m_kMapIndices.size(), 4, false);
    ((Owner_004ddc30&)g_kObject_02c56678).Reset();
}
