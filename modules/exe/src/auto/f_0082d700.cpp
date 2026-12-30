// c5d-cflags: -/EHsc -/GL
// Makes the square that covers the whole screen, for the shaders that work on a picture: four vertices and six indices.
// src: GUESS (confidence: low)
struct Vec3_0082d700
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0082d700(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0082d700
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0082d700(float fU, float fV) : u(fU), v(fV) {}

    float u;  // src: GUESS (confidence: low)
    float v;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_0082d700
{
    Vec3_0082d700 m_kPosition;  // src: GUESS (confidence: low)
    Vec3_0082d700 m_kPlace;  // src: GUESS (confidence: low), +0x0c
    Vec2_0082d700 m_kTexture;  // src: GUESS (confidence: low), +0x18
};
// src: GUESS (confidence: low)
class HandlePool_00580e70;
// src: GUESS (confidence: low)
class HandlePool_0082bbf0
{
public:
    // src: GUESS (confidence: low) [0x0082bbf0]
    int Allocate();
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: low) [0x00823df0]
    void* Allocate(unsigned int uiBytes, bool bDefaultUsage);
};
// src: GUESS (confidence: low) [0x02ea2108]
extern BufferMemory_00823df0 g_kBufferMemory_02ea2108;
// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    unsigned int m_uiBytes;  // src: GUESS (confidence: low)
    unsigned int m_uiUsage;  // src: GUESS (confidence: low)
    unsigned int m_uiBindFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiAccess;  // src: GUESS (confidence: low)
    unsigned int m_uiMiscFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiStride;  // src: GUESS (confidence: low)
    bool m_bCreated;  // src: GUESS (confidence: low), +0x18
    bool m_bLocked;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low), +0x20
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_iIndexFormat;  // src: GUESS (confidence: low), +0x2c
};
// src: GUESS (confidence: low)
struct IndexBuffer_0082c280 : public VertexBuffer_0082c280 {};
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// src: GUESS (confidence: low) [0x02f05cc0]
extern IndexBuffer_0082c280 g_akIndexBuffers_02f05cc0[];
// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUsage, int iUnused);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iCount);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iCount);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x05de5d40]
extern bool g_bHasSquare_05de5d40;

// src: GUESS (confidence: low)
__forceinline int CreateIndexBuffer_0082d700(unsigned int uiIndices)
{
    const int iBuffer = ((HandlePool_0082bbf0*)&g_kIndexBuffers_02ef9700)->Allocate();
    IndexBuffer_0082c280& kBuffer = g_akIndexBuffers_02f05cc0[iBuffer];
    kBuffer.m_uiBindFlags = 2;
    kBuffer.m_uiMiscFlags = 0;
    kBuffer.m_uiUsage = 1;
    kBuffer.m_uiBytes = uiIndices * 4;
    kBuffer.m_uiAccess = 0;
    kBuffer.m_uiStride = 0;
    kBuffer.m_iFormat = 0;
    kBuffer.m_pData = 0;
    kBuffer.m_bCreated = false;
    kBuffer.m_bLocked = false;
    kBuffer.m_uiOffset = 0;
    kBuffer.m_iIndexFormat = 42;
    return iBuffer;
}
// src: GUESS (confidence: low)
__forceinline void* Lock_0082d700(VertexBuffer_0082c280& kBuffer)
{
    void* pData = kBuffer.m_pData;
    if (!pData)
    {
        bool bDefaultUsage = kBuffer.m_uiUsage == 0;
        pData = g_kBufferMemory_02ea2108.Allocate(kBuffer.m_uiBytes, bDefaultUsage);
        kBuffer.m_pData = pData;
    }
    return pData;
}
// src: GUESS (confidence: low)
class Shaders_0082df00
{
public:
    // src: GUESS (confidence: low) [0x0082d700]
    void Load();
};

void Shaders_0082df00::Load()
{
    if (g_bHasSquare_05de5d40)
        return;
    g_bHasSquare_05de5d40 = true;
    const int iIndices = CreateIndexBuffer_0082d700(6);
    const int iVertices = ((Game_00669660*)g_pkTextures_0044d0f0)->CreateVertexBuffer(1, 4, 0, 0);
    Vertex_0082d700* pkVertices = (Vertex_0082d700*)Lock_0082d700(g_akVertexBuffers_02eb1700[iVertices]);
    pkVertices[0].m_kPosition = Vec3_0082d700(1.0f, 1.0f, 0.0f);
    pkVertices[0].m_kTexture = Vec2_0082d700(1.0f, 0.0f);
    pkVertices[1].m_kPosition = Vec3_0082d700(-1.0f, 1.0f, 0.0f);
    pkVertices[1].m_kTexture = Vec2_0082d700(0.0f, 0.0f);
    pkVertices[2].m_kPosition = Vec3_0082d700(1.0f, -1.0f, 0.0f);
    pkVertices[2].m_kTexture = Vec2_0082d700(1.0f, 1.0f);
    pkVertices[3].m_kPosition = Vec3_0082d700(-1.0f, -1.0f, 0.0f);
    pkVertices[3].m_kTexture = Vec2_0082d700(0.0f, 1.0f);
    pkVertices[0].m_kPlace = Vec3_0082d700(1.0f, 1.0f, 0.0f);
    pkVertices[1].m_kPlace = Vec3_0082d700(-1.0f, 1.0f, 0.0f);
    pkVertices[2].m_kPlace = Vec3_0082d700(1.0f, -1.0f, 0.0f);
    pkVertices[3].m_kPlace = Vec3_0082d700(-1.0f, -1.0f, 0.0f);
    ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockVertexBuffer(iVertices, 0, 0);
    int* piIndices = (int*)Lock_0082d700(g_akIndexBuffers_02f05cc0[iIndices]);
    piIndices[0] = 2;
    piIndices[1] = 1;
    piIndices[2] = 0;
    piIndices[3] = 3;
    piIndices[4] = 1;
    piIndices[5] = 2;
    ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockIndexBuffer(iIndices, 0, 0);
}
