// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the mesh of one road from its settings, in place of the one that was there.
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FireWorks' containers; only what this file needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK [0x00663d60]
    unsigned int Alloc(const T& kElement);
};
// A list of plain elements.
// src: GUESS (confidence: low)
template <class T> struct List_00663e00
{
    // src: GUESS (confidence: low)
    __forceinline List_00663e00() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~List_00663e00() { FireFreeAligned(m_pData); }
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
template <class T> struct Array_00663e00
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
struct End_00663e00
{
    Vec3_006606e0 m_kPosition;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00663e00
{
    // src: GUESS (confidence: low)
    __forceinline Place_00663e00() : m_f0(0.0f), m_f4(0.0f), m_f8(0.0f), m_fc(0.0f) {}
    float m_f0, m_f4, m_f8, m_fc;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00663e00
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// The element of f_00663290.cpp.
// src: GUESS (confidence: low)
struct Mesh_00663e00
{
    // src: GUESS (confidence: low)
    __forceinline Mesh_00663e00() : m_iKind(-1), m_iMesh(0), m_iVertices(0), m_iIndices(0) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_bDeleted; }
    bool m_bDeleted;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    Place_00663e00 m_kPlace;  // src: GUESS (confidence: low)
    Matrix_00663e00 m_kMatrix;  // src: GUESS (confidence: low)
    List_00663e00<Vector3_00661e30> m_kRoad;  // src: GUESS (confidence: low)
    List_00663e00<End_00663e00> m_kEnds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00662130;
// src: GUESS (confidence: low)
struct Elem_00663290;
// src: GUESS (confidence: low)
struct Look_00663400;
// src: GUESS (confidence: low)
struct Look_00663e00
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Style_00663e00
{
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Track_00663e00
{
    Style_00663e00 m_akStyles[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Road_00663e00
{
    char m_ac000[0x140];  // src: GUESS (confidence: low)
    Look_00663e00 m_kLook;  // src: GUESS (confidence: low)
};
// Points and triangles that are being put together.
// src: GUESS (confidence: low)
struct Points_00663e00
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_kPoints.Clear();
        m_kIndices.Clear();
        m_kMapPoints.Clear();
        m_kMapIndices.Clear();
    }
    Array_00663e00<Point_00662130> m_kPoints;  // src: GUESS (confidence: low)
    Array_00663e00<Point_00662130> m_kMapPoints;  // src: GUESS (confidence: low)
    Array_00663e00<unsigned short> m_kMapIndices;  // src: GUESS (confidence: low)
    Array_00663e00<unsigned short> m_kIndices;  // src: GUESS (confidence: low)
    char m_ac030[0x460];  // src: GUESS (confidence: low)
    Road_00663e00 m_akRoads[2];  // src: GUESS (confidence: low)
    Track_00663e00 m_akTracks[2];  // src: GUESS (confidence: low)
    Look_00663e00 m_kTrackLook;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_00430770;
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
#define SHAPE_00663e00 (*(Points_00663e00*)&g_kObject_02c56678)
// src: GUESS (confidence: low)
class Owner_004ddc30
{
public:
    // src: GUESS (confidence: low) [0x004ddc30]
    void Reset();
};
// src: GUESS (confidence: low)
struct Slots_00663e00
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pData[ui].IsDeleted(); }
    // src: GUESS (confidence: low)
    __forceinline Mesh_00663e00& At(unsigned int ui) { return m_pData[ui]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Mesh_00663e00* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_00663e00
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    Vector3_00661e30 m_akPoints[16];  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Bands_00663e00
{
public:
    // src: GUESS (confidence: low) [0x006616e0]
    void Build_006616e0(const Style_00663e00* pkThird, const Style_00663e00* pkSecond, const Style_00663e00* pkFirst,
                        const Vector3_00661e30* pkPoints,
                        unsigned int uiPoints, float fHeight);
};
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663320]
    void Release(int* piMesh);
    // src: GUESS (confidence: low) [0x00663e00]
    void Make_00663e00(int* piMesh, const Settings_00663e00* pkSettings);
    // src: GUESS (confidence: low) [0x00663400]
    void Fill_00663400(Elem_00663290* pkMesh, const Point_00662130* pkPoints, unsigned int uiPoints,
                       const unsigned short* pusIndices,
                       unsigned int uiTriangles, const Look_00663400* pkLook);
    char m_ac000[0x150];  // src: GUESS (confidence: low)
    Slots_00663e00 m_kMeshes;  // src: GUESS (confidence: low)
};

void Meshes_00663320::Make_00663e00(int* piMesh, const Settings_00663e00* pkSettings)
{
    if (m_kMeshes.IsUsed(*piMesh))
        Release(piMesh);
    SHAPE_00663e00.Clear();
    ((Bands_00663e00&)g_kObject_02c56678).Build_006616e0(&SHAPE_00663e00.m_akTracks[pkSettings->m_ucKind].m_akStyles[2], &SHAPE_00663e00.m_akTracks[pkSettings->m_ucKind].m_akStyles[1],
                                                  &SHAPE_00663e00.m_akTracks[pkSettings->m_ucKind].m_akStyles[0],
                                                      pkSettings->m_akPoints,
                                                  pkSettings->m_uiPoints, 0.1f);
    if (SHAPE_00663e00.m_kPoints.size() != 0)
    {
        {
            Mesh_00663e00 kEmpty;
            *piMesh = ((FFastAllocator<Elem_00663290, true, 0x40, 0>&)m_kMeshes).Alloc((const Elem_00663290&)kEmpty);
        }
        Fill_00663400((Elem_00663290*)&m_kMeshes.At(*piMesh), SHAPE_00663e00.m_kPoints.data(),
                      SHAPE_00663e00.m_kPoints.size(), SHAPE_00663e00.m_kIndices.data(),
                      SHAPE_00663e00.m_kIndices.size() / 3, (const Look_00663400*)&SHAPE_00663e00.m_kTrackLook);
    }
    ((Owner_004ddc30&)g_kObject_02c56678).Reset();
}
