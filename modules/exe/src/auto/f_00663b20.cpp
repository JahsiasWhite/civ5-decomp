// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the mesh of a road and its ends again, in another style.
#include <stdlib.h>
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// A list of plain elements.
// src: GUESS (confidence: low)
template <class T> struct List_00663b20
{
    // src: GUESS (confidence: low)
    __forceinline List_00663b20() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~List_00663b20() { FireFreeAligned(m_pData); }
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
template <class T> struct Array_00663b20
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
    __forceinline Vec3_006606e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(const Vec3_006606e0& k) : x(k.x), y(k.y), z(k.z) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct End_00663b20
{
    Vec3_006606e0 m_kPosition;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00663b20
{
    // src: GUESS (confidence: low)
    __forceinline Place_00663b20() : m_f0(0.0f), m_f4(0.0f), m_f8(0.0f), m_fc(0.0f) {}
    float m_f0, m_f4, m_f8, m_fc;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00663b20
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// The element of f_00663290.cpp.
// src: GUESS (confidence: low)
struct Mesh_00663b20
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_bDeleted; }
    bool m_bDeleted;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    Place_00663b20 m_kPlace;  // src: GUESS (confidence: low)
    Matrix_00663b20 m_kMatrix;  // src: GUESS (confidence: low)
    List_00663b20<Vector3_00661e30> m_kRoad;  // src: GUESS (confidence: low)
    List_00663b20<End_00663b20> m_kEnds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00662130;
// src: GUESS (confidence: low)
struct Elem_00663290;
// src: GUESS (confidence: low)
struct Look_00663400;
// src: GUESS (confidence: low)
struct Look_00663b20
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Style_00663b20
{
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Track_00663b20
{
    Style_00663b20 m_akStyles[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Road_00663b20
{
    char m_ac000[0x140];  // src: GUESS (confidence: low)
    Look_00663b20 m_kLook;  // src: GUESS (confidence: low)
};
// Points and triangles that are being put together.
// src: GUESS (confidence: low)
struct Points_00663b20
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_kPoints.Clear();
        m_kIndices.Clear();
        m_kMapPoints.Clear();
        m_kMapIndices.Clear();
    }
    Array_00663b20<Point_00662130> m_kPoints;  // src: GUESS (confidence: low)
    Array_00663b20<Point_00662130> m_kMapPoints;  // src: GUESS (confidence: low)
    Array_00663b20<unsigned short> m_kMapIndices;  // src: GUESS (confidence: low)
    Array_00663b20<unsigned short> m_kIndices;  // src: GUESS (confidence: low)
    char m_ac030[0x460];  // src: GUESS (confidence: low)
    Road_00663b20 m_akRoads[2];  // src: GUESS (confidence: low)
    Track_00663b20 m_akTracks[2];  // src: GUESS (confidence: low)
    Look_00663b20 m_kTrackLook;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_00430770;
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
#define SHAPE_00663b20 (*(Points_00663b20*)&g_kObject_02c56678)
// src: GUESS (confidence: low)
class Owner_004ddc30
{
public:
    // src: GUESS (confidence: low) [0x004ddc30]
    void Reset();
};
// src: GUESS (confidence: low)
struct Slots_00663b20
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pData[ui].IsDeleted(); }
    // src: GUESS (confidence: low)
    __forceinline Mesh_00663b20& At(unsigned int ui) { return m_pData[ui]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Mesh_00663b20* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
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
                              unsigned int uiIndices,
                              int iSteps, bool bFlag);
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663b20]
    void Rebuild_00663b20(const int* piMesh, const int* piKind);
    // src: GUESS (confidence: low) [0x00663400]
    void Fill_00663400(Elem_00663290* pkMesh, const Point_00662130* pkPoints, unsigned int uiPoints,
                       const unsigned short* pusIndices,
                       unsigned int uiTriangles, const Look_00663400* pkLook);
    char m_ac000[0x150];  // src: GUESS (confidence: low)
    Slots_00663b20 m_kMeshes;  // src: GUESS (confidence: low)
};

void Meshes_00663320::Rebuild_00663b20(const int* piMesh, const int* piKind)
{
    if (!m_kMeshes.IsUsed(*piMesh))
        return;
    Mesh_00663b20& kMesh = m_kMeshes.At(*piMesh);
    if (kMesh.m_iMesh != 0)
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(kMesh.m_iMesh);
    if (kMesh.m_iIndices != 0)
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(kMesh.m_iIndices);
    if (kMesh.m_iVertices != 0)
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(kMesh.m_iVertices);
    kMesh.m_iKind = *piKind;
    kMesh.m_iMesh = 0;
    kMesh.m_iIndices = 0;
    kMesh.m_iVertices = 0;
    SHAPE_00663b20.Clear();
    for (unsigned int ui = 0; ui < kMesh.m_kEnds.size(); ++ui)
        ((ShapeSet_006606e0&)g_kObject_02c56678).AddEnd(*piKind, rand() % 2, kMesh.m_kEnds[ui].m_kPosition,
                                                        kMesh.m_kEnds[ui].m_fSize);
    ((Roads_00661e30&)g_kObject_02c56678).Build(*piKind, kMesh.m_kRoad.data(), kMesh.m_kRoad.size());
    if (SHAPE_00663b20.m_kPoints.size() != 0)
    {
        AddMapTriangles_00662130(SHAPE_00663b20.m_kMapPoints.data(), SHAPE_00663b20.m_kMapPoints.size(),
                                 SHAPE_00663b20.m_kMapIndices.data(),
                                 SHAPE_00663b20.m_kMapIndices.size(), 4, true);
        Fill_00663400((Elem_00663290*)&m_kMeshes.At(*piMesh), SHAPE_00663b20.m_kPoints.data(),
                      SHAPE_00663b20.m_kPoints.size(), SHAPE_00663b20.m_kIndices.data(),
                      SHAPE_00663b20.m_kIndices.size() / 3, (const Look_00663400*)&SHAPE_00663b20.m_akRoads[*piKind].m_kLook);
    }
    ((Owner_004ddc30&)g_kObject_02c56678).Reset();
}
