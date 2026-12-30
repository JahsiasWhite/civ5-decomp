// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the overlay of a city anew: gathers the shapes of its style for walls, towers and streets, and makes one mesh
// with its buffers and textures from them.

// src: GUESS (confidence: low)
struct Vec3_006606e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(const Vec3_006606e0& k) : x(k.x), y(k.y), z(k.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shape_006606e0
{
    unsigned int m_uiFirstPoint;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;      // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;  // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Piece_004df080
{
    Shape_006606e0 m_kShape;  // src: GUESS (confidence: low)
    Vec3_006606e0 m_kLeast;   // src: GUESS (confidence: low)
    Vec3_006606e0 m_kMost;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Texture_004df080
{
    unsigned short m_usTexture;  // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Style_004df080
{
    int m_iKey;                    // src: GUESS (confidence: low)
    Piece_004df080 m_kStreet;      // +0x04, src: GUESS (confidence: low)
    Piece_004df080 m_kTower;       // +0x2c, src: GUESS (confidence: low)
    Piece_004df080 m_kWall;        // +0x54, src: GUESS (confidence: low)
    Texture_004df080 m_kColour;    // +0x7c, src: GUESS (confidence: low)
    unsigned short m_usDetail;     // +0x84, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Gathered_004df080
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { m_uiItems = 0; }
    void* m_pvData;            // src: GUESS (confidence: low)
    unsigned int m_uiItems;    // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004ddc30
{
public:
    // src: GUESS (confidence: low) [0x004ddc30]
    void Reset();
};
// src: GUESS (confidence: low)
class ShapeSet_006606e0 : public Owner_004ddc30
{
public:
    // src: GUESS (confidence: low) [0x006606e0]
    void Add(const Shape_006606e0& kShape, const Vec3_006606e0& kPosition, float fAngle, float fScale);
    // src: GUESS (confidence: low) [0x00660b60]
    void AddAlong_00660b60(const Piece_004df080& kPiece, int iClosed, const Vec3_006606e0* pkCorners,
                           unsigned int uiCorners, float fScale);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_kPoints.Clear();
        m_kIndices.Clear();
        m_kFlatPoints.Clear();
        m_kFlatIndices.Clear();
    }

    Gathered_004df080 m_kPoints;       // src: GUESS (confidence: low)
    Gathered_004df080 m_kFlatPoints;   // src: GUESS (confidence: low)
    Gathered_004df080 m_kFlatIndices;  // src: GUESS (confidence: low)
    Gathered_004df080 m_kIndices;      // +0x24, src: GUESS (confidence: low)
    int m_aiEraTextures[5];            // +0x30, src: GUESS (confidence: low)
    Texture_004df080 m_akFirst[7];     // +0x44, src: GUESS (confidence: low)
    int m_i7c;                         // src: GUESS (confidence: low)
    Texture_004df080 m_akSecond[7];    // +0x80, src: GUESS (confidence: low)
    int m_aib8[8];                     // src: GUESS (confidence: low)
    Style_004df080 m_akStyles[7];      // +0xd8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c56678]
extern ShapeSet_006606e0 g_kShapes_004df080;

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    unsigned short m_usType;        // src: GUESS (confidence: low)
    unsigned short m_us02;          // src: GUESS (confidence: low)
    int m_iIndexBuffer;             // +0x04, src: GUESS (confidence: low)
    int m_iVertexBuffer;            // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiTriangles;     // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;    // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiFirstVertex;   // +0x14, src: GUESS (confidence: low)
    unsigned short m_ausTextures[16];  // +0x18, src: GUESS (confidence: low)
    char m_ac38[0x14];              // src: GUESS (confidence: low)
    unsigned short m_ausFlags[16];  // +0x4c, src: GUESS (confidence: low)
    char m_ac6c[0x10];              // src: GUESS (confidence: low)
    unsigned char m_ucTextures;     // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;           // src: GUESS (confidence: low)
    unsigned short m_us7e;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppkRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0 : public HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer(int iType, unsigned int uiItems, const void* pvData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer(int iWide, int iItems, const void* pvData, int iA, int iB);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c16438]
extern const int g_aiFirst_00c16438[];
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low) [0x00c16410]
extern int g_aiShared_00c16410[];

// src: GUESS (confidence: low)
struct Street_004df080
{
    Vec3_006606e0 m_akCorners[6];  // src: GUESS (confidence: low)
    unsigned char m_ucCorners;     // +0x48, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_004df540
{
public:
    // src: GUESS (confidence: low) [0x004d9cf0]
    void OnPartsAdded();
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline int GetCiv() const { return m_iCiv < 2 ? 2 : m_iCiv; }
    // src: GUESS (confidence: low)
    __forceinline int GetGroup() const { return GetCiv() - 2; }
    // src: GUESS (confidence: low)
    __forceinline int GetEra() const { return m_iEra > 3 ? 3 : m_iEra; }

    Street_004df080 m_akStreets[10];  // src: GUESS (confidence: low)
    char m_ac2f8[12];                 // src: GUESS (confidence: low)
    Vec3_006606e0 m_akWalls[20];      // +0x304, src: GUESS (confidence: low)
    float m_afWalls[20];              // +0x3f4, src: GUESS (confidence: low)
    Vec3_006606e0 m_akTowers[6];      // +0x444, src: GUESS (confidence: low)
    float m_afTowers[6];              // +0x48c, src: GUESS (confidence: low)
    float m_fScale;                   // +0x4a4, src: GUESS (confidence: low)
    unsigned char m_ucStreets;        // +0x4a8, src: GUESS (confidence: low)
    unsigned char m_ucWalls;          // src: GUESS (confidence: low)
    unsigned char m_ucTowers;         // src: GUESS (confidence: low)
    unsigned char m_ucStyle;          // +0x4ab, src: GUESS (confidence: low)
    unsigned int m_uiMesh;            // +0x4ac, src: GUESS (confidence: low)
    int m_iVertices;                  // +0x4b0, src: GUESS (confidence: low)
    int m_iIndices;                   // +0x4b4, src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;       // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;         // src: GUESS (confidence: low)
    int m_ai4bc[4];                   // src: GUESS (confidence: low)
    int m_iCiv;                       // +0x4cc, src: GUESS (confidence: low)
    int m_iEra;                       // +0x4d0, src: GUESS (confidence: low)
    int m_iSize;                      // +0x4d4, src: GUESS (confidence: low)
    char m_ac4d8[0x18];               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cities_004df080
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiCity) const { return uiCity < m_uiCities && !m_pkCities[uiCity].IsFree(); }
    Unit_004df540* m_pkCities;  // src: GUESS (confidence: low)
    unsigned int m_uiCities;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004df080]
    void BuildOverlay_004df080(const unsigned int& uiCity, int iUnused);

    char m_ac00000[0x1f9b4];       // src: GUESS (confidence: low)
    Cities_004df080 m_kCities;     // +0x1f9b4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004df080]
void Owner_004dee60::BuildOverlay_004df080(const unsigned int& uiCity, int)
{
    if (!m_kCities.IsValid(uiCity))
        return;
    Unit_004df540& kCity = m_kCities.m_pkCities[uiCity];
    unsigned int uiStyle = kCity.m_ucStyle;
    if (uiStyle >= 7)
        uiStyle = 3;
    if (kCity.m_iIndices != 0)
        g_kIndexBuffers_02ef9700.Release(kCity.m_iIndices);
    if (kCity.m_iVertices != 0)
        g_kVertexBuffers_02ea5140.Release(kCity.m_iVertices);
    if (kCity.m_uiMesh != 0)
        g_pkTextures_0044d0f0->ReleaseHandle(kCity.m_uiMesh);

    g_kShapes_004df080.Clear();
    for (unsigned int ui = 0; ui < kCity.m_ucWalls; ++ui)
        g_kShapes_004df080.Add(g_kShapes_004df080.m_akStyles[uiStyle].m_kWall.m_kShape, kCity.m_akWalls[ui],
                               kCity.m_afWalls[ui], kCity.m_fScale);
    for (unsigned int ui = 0; ui < kCity.m_ucTowers; ++ui)
        g_kShapes_004df080.Add(g_kShapes_004df080.m_akStyles[uiStyle].m_kTower.m_kShape, kCity.m_akTowers[ui],
                               kCity.m_afTowers[ui], kCity.m_fScale);
    for (unsigned int ui = 0; ui < kCity.m_ucStreets; ++ui)
    {
        const Street_004df080& kStreet = kCity.m_akStreets[ui];
        if (kStreet.m_ucCorners >= 4)
        {
            Piece_004df080 kPiece = g_kShapes_004df080.m_akStyles[uiStyle].m_kStreet;
            g_kShapes_004df080.AddAlong_00660b60(kPiece, 1, kStreet.m_akCorners, kStreet.m_ucCorners, kCity.m_fScale);
        }
    }
    if (g_kShapes_004df080.m_kPoints.m_uiItems == 0)
    {
        g_kShapes_004df080.Reset();
        return;
    }

    kCity.m_iIndices = 0;
    kCity.m_iVertices = 0;
    kCity.m_uiMesh = 0;
    UnkRecord80_0313de88* pkMesh;
    g_pkTextures_0044d0f0->AcquireRecord(&pkMesh, &kCity.m_uiMesh, 5);
    kCity.m_iVertices = g_pkTextures_0044d0f0->CreateFilledVertexBuffer(1, g_kShapes_004df080.m_kPoints.m_uiItems,
            g_kShapes_004df080.m_kPoints.m_pvData, 0, 0);
    kCity.m_iIndices = g_pkTextures_0044d0f0->CreateFilledIndexBuffer(1, g_kShapes_004df080.m_kIndices.m_uiItems,
                                                                      g_kShapes_004df080.m_kIndices.m_pvData, 0, 0);

    const int iGroup = kCity.GetGroup();
    pkMesh->m_ucTextures = 10;
    pkMesh->m_uc7d = 0;
    pkMesh->m_ausTextures[0] = g_kShapes_004df080.m_akStyles[uiStyle].m_kColour.m_usTexture;
    pkMesh->m_ausFlags[0] = 2;
    pkMesh->m_ausTextures[1] = g_kShapes_004df080.m_akStyles[uiStyle].m_usDetail;
    pkMesh->m_ausFlags[1] = 2;
    pkMesh->m_ausTextures[2] = (unsigned short)g_kShapes_004df080.m_aiEraTextures[kCity.GetEra()];
    pkMesh->m_ausFlags[2] = 2;
    pkMesh->m_ausTextures[3] = g_kShapes_004df080.m_akFirst[kCity.GetEra() * 2 + iGroup].m_usTexture;
    pkMesh->m_ausFlags[3] = 2;
    pkMesh->m_ausTextures[4] = g_kShapes_004df080.m_akSecond[kCity.GetEra() * 2 + iGroup].m_usTexture;
    pkMesh->m_ausFlags[4] = 2;
    pkMesh->m_ausTextures[5] = g_usTexture_00c26864;
    pkMesh->m_ausFlags[5] = 0;
    pkMesh->m_ausTextures[6] = (unsigned short)g_aiFirst_00c16438[kCity.m_iSize];
    pkMesh->m_ausFlags[6] = 5;
    pkMesh->m_ausTextures[7] = (unsigned short)g_iTexture_00c2685c;
    pkMesh->m_ausFlags[7] = 0;
    pkMesh->m_ausTextures[8] = g_usTexture_00c26860;
    pkMesh->m_ausFlags[8] = 0;
    pkMesh->m_ausTextures[9] = (unsigned short)g_aiShared_00c16410[kCity.m_iSize];
    pkMesh->m_ausFlags[9] = 5;
    for (unsigned int ui = 10; ui < 16; ++ui)
    {
        pkMesh->m_ausFlags[ui] = 0;
        pkMesh->m_ausTextures[ui] = 0;
    }
    pkMesh->m_iVertexBuffer = kCity.m_iVertices;
    pkMesh->m_iIndexBuffer = kCity.m_iIndices;
    pkMesh->m_uiTriangles = g_kShapes_004df080.m_kIndices.m_uiItems / 3;
    pkMesh->m_uiFirstIndex = 0;
    g_kShapes_004df080.Reset();
    kCity.OnPartsAdded();
}
