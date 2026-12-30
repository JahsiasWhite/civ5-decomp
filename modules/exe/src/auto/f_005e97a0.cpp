// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Sets up the strategic view's terrain pictures: a shared six-corner shape, a plain mesh, and one picture for each terrain of the
// database.
#include <map>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct Corner_005e97a0
{
    // src: GUESS (confidence: low)
    __forceinline void SetPlace(float x, float y, float z)
    {
        m_fX = x;
        m_fY = y;
        m_fZ = z;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetFirst(float u, float v)
    {
        m_fU = u;
        m_fV = v;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetSecond(float u, float v)
    {
        m_fU2 = u;
        m_fV2 = v;
    }

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fU;
    // src: GUESS (confidence: low)
    float m_fV;
    // src: GUESS (confidence: low)
    float m_fU2;
    // src: GUESS (confidence: low)
    float m_fV2;
    // src: GUESS (confidence: low)
    int m_iColor;
};
// src: GUESS (confidence: low)
struct Mesh_005e8b10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iIndexBuffer;
    // src: GUESS (confidence: low)
    int m_iVertexBuffer;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    char m_ac10[0x7c - 0x10];
    // src: GUESS (confidence: low)
    bool m_b7c;
};
// src: GUESS (confidence: low)
class Renderer_005e97a0
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iKind, int iCount, int iUsage, int iPool);
    // src: GUESS (confidence: low) [0x00824d80]
    Corner_005e97a0* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iFrom, int iSize);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iKind, int iCount, int iUsage, int iPool);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iFrom, int iSize);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005e8b10** ppkMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e97a0* g_pkRenderer_005e97a0;
// src: GUESS (confidence: low)
struct Path_004964f0
{
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004964f0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004964f0();

    // src: GUESS (confidence: low)
    char m_ac00[0x218];
};
// src: GUESS (confidence: low)
struct Pair_005e9690
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005e9690() : m_uiFirst(-1), m_uiSecond(-1) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    int m_uiSecond;
};
// src: GUESS (confidence: low)
class Pictures_005e97a0
{
public:
    // src: GUESS (confidence: low) [0x005e97a0]
    void Open(Database::Connection* pkDatabase);
    // src: GUESS (confidence: low) [0x005e8b10]
    bool Load(Pair_005e9690& kPicture, const Path_004964f0& kPath, bool bTwoSided);

    // src: GUESS (confidence: low)
    std::map<int, Pair_005e9690> m_kPictures;
    // src: GUESS (confidence: low)
    unsigned int m_uiMesh;
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_iVertexBuffer;
    // src: GUESS (confidence: low)
    int m_iIndexBuffer;
};

// src: GUESS (confidence: low)
void Pictures_005e97a0::Open(Database::Connection* pkDatabase)
{
    m_iVertexBuffer = g_pkRenderer_005e97a0->CreateVertexBuffer(10, 6, 0, 0);
    Corner_005e97a0* pkCorners = g_pkRenderer_005e97a0->LockVertexBuffer(m_iVertexBuffer, 0);
    pkCorners[0].SetPlace(1.0f, 1.0f, 0.0f);
    pkCorners[1].SetPlace(0.0f, 1.0f, 0.0f);
    pkCorners[2].SetPlace(1.0f, 0.0f, 0.0f);
    pkCorners[3].SetPlace(0.0f, 0.0f, 0.0f);
    pkCorners[4].SetPlace(0.5f, 1.5f, 0.0f);
    pkCorners[5].SetPlace(0.5f, -0.5f, 0.0f);
    pkCorners[0].SetFirst(1.0f, 1.0f);
    pkCorners[1].SetFirst(0.0f, 1.0f);
    pkCorners[2].SetFirst(1.0f, 0.0f);
    pkCorners[3].SetFirst(0.0f, 0.0f);
    pkCorners[0].SetSecond(1.0f, 1.0f);
    pkCorners[1].SetSecond(0.0f, 1.0f);
    pkCorners[2].SetSecond(1.0f, 0.0f);
    pkCorners[3].SetSecond(0.0f, 0.0f);
    for (int i = 0; i < 4; ++i)
        pkCorners[i].m_iColor = -1;
    g_pkRenderer_005e97a0->UnlockVertexBuffer(m_iVertexBuffer, 0, 0);
    m_iIndexBuffer = g_pkRenderer_005e97a0->CreateIndexBuffer(1, 12, 0, 0);
    int* piIndices = g_pkRenderer_005e97a0->LockIndexBuffer(m_iIndexBuffer, 0);
    piIndices[0] = 2;
    piIndices[1] = 1;
    piIndices[2] = 0;
    piIndices[3] = 3;
    piIndices[4] = 1;
    piIndices[5] = 2;
    piIndices[6] = 0;
    piIndices[7] = 1;
    piIndices[8] = 4;
    piIndices[9] = 2;
    piIndices[10] = 3;
    piIndices[11] = 5;
    g_pkRenderer_005e97a0->UnlockIndexBuffer(m_iIndexBuffer, 0, 0);
    m_iTexture = 0;
    Mesh_005e8b10* pkMesh;
    g_pkRenderer_005e97a0->CreateMesh(&pkMesh, &m_uiMesh, 0x44);
    pkMesh->m_iIndexBuffer = m_iIndexBuffer;
    pkMesh->m_iVertexBuffer = m_iVertexBuffer;
    pkMesh->m_iTriangles = 4;
    pkMesh->m_b7c = false;
    Database::Results kTerrains(0);
    if (pkDatabase->Execute(kTerrains, "SELECT Terrains.ID, ArtDefine_StrategicView.Asset from Terrains, ArtDefine_StrategicView WHERE Terrains.ArtDefineTag = ArtDefine_StrategicView.StrategicViewType and  ArtDefine_StrategicView.TileType = \"Terrain\"", -1))
    {
        while (kTerrains.Step())
        {
            const int iTerrain = kTerrains.GetInt(0);
            Path_004964f0 kPath(kTerrains.GetText16(1));
            Pair_005e9690 kPicture;
            if (Load(kPicture, kPath, true))
                m_kPictures[iTerrain] = kPicture;
        }
    }
}
