// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the buffers that highlights are drawn from: the indices of 256 squares, one square with its texture, and a
// hexagon of four triangles with a record to draw it.

// Texts that the exe keeps apart from their twins elsewhere.
// src: EXE [0x009524c8]
extern const char g_szText_009524c8[];  // ".\\App\\Graphics\\HighlightSystem.cpp"
// src: EXE [0x009524ec]
extern const char g_szText_009524ec[];  // ".\\App\\Graphics\\HighlightSystem.cpp"

// FireWorks' operator new with the place that asks for the memory.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e060]
void operator delete(void* pBlock);

// FireWorks' heap for blocks that live a short time.
// src: SDK
class TempHeap
{
public:
    unsigned char* Allocate(const unsigned int uiBytes);  // src: SDK [0x00476ab0]
};
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int uiAddress) const;  // src: GUESS (confidence: medium) [0x00476b80]
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddress);  // src: GUESS (confidence: medium) [0x00476b30]
};
// src: GUESS (confidence: low)
class TempHeap_00459e00 : public TempHeap
{
public:
    __forceinline void Free(void* pBlock)
    {
        if (((MemoryRange_00829ca0*)this)->Contains((unsigned int)pBlock))
            ((LockState_00829c50*)this)->Release((int)pBlock);
        else
            operator delete(pBlock);
    }
};
// src: GUESS (confidence: medium) [0x06027810]
extern TempHeap_00459e00 g_kTempHeap_00459e00;

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_i00;
    int m_iIndices;    // src: GUESS (confidence: low)
    int m_iVertices;   // src: GUESS (confidence: low)
    int m_iTriangles;  // src: GUESS (confidence: low)
    int m_ai10[27];
    unsigned char m_ucTextures;  // +0x7c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_004f2e30
{
    __forceinline Vec3_004f2e30() {}
    __forceinline Vec3_004f2e30(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
    float z;  // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct Vec2_004f2e30
{
    __forceinline Vec2_004f2e30() {}
    __forceinline Vec2_004f2e30(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct Vertex_004f2e30
{
    Vec3_004f2e30 m_kPosition;  // src: GUESS (confidence: medium)
    int m_ai0c[3];
    int m_iColour;              // +0x18, src: GUESS (confidence: medium)
    int m_i1c;
    Vec2_004f2e30 m_kTexture;   // +0x20, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};
// The renderer.
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int CreateIndexBuffer(int iFormat, int iCount, int i2, int i3);    // src: GUESS (confidence: low) [0x0082c320]
    int CreateVertexBuffer(int iFormat, int iCount, int i2, int i3);   // src: GUESS (confidence: low) [0x0082c180]
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer(int iFormat, unsigned int uiSize, const void* pData, int i4, int i5);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer(int iFormat, int iSize, const void* pData, int i4, int i5);
    void* LockVertexBuffer(int iBuffer, int iFlags);                   // src: GUESS (confidence: low) [0x00824d80]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iBytes);     // src: GUESS (confidence: low) [0x00824dc0]
    void* LockIndexBuffer(int iBuffer, int iFlags);                    // src: GUESS (confidence: low) [0x00824f20]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);      // src: GUESS (confidence: low) [0x00824f60]
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class System_004fad20
{
public:
    void Bind();  // src: GUESS (confidence: low) [0x004f2e30]

    int m_ai00[18];
    int m_iSquareIndices;     // +0x48, src: GUESS (confidence: low)
    int m_iTextureVertices;   // +0x4c, src: GUESS (confidence: low)
    int m_iTextureIndices;    // +0x50, src: GUESS (confidence: low)
    int m_iHexVertices;       // +0x54, src: GUESS (confidence: low)
    int m_iHexIndices;        // +0x58, src: GUESS (confidence: low)
    unsigned int m_uiRecord;  // +0x5c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004f2e30]
void System_004fad20::Bind()
{
    m_iSquareIndices = g_pkTextures_0044d0f0->CreateIndexBuffer(0, 0x600, 0, 0);
    unsigned short* pusIndices = (unsigned short*)g_pkTextures_0044d0f0->LockIndexBuffer(m_iSquareIndices, 0);
    for (unsigned int i = 0; i < 256; ++i)
    {
        const unsigned int uiBase = i * 4;
        *pusIndices++ = uiBase;
        *pusIndices++ = uiBase + 3;
        *pusIndices++ = uiBase + 1;
        *pusIndices++ = uiBase;
        *pusIndices++ = uiBase + 3;
        *pusIndices++ = uiBase + 2;
    }
    g_pkTextures_0044d0f0->UnlockIndexBuffer(m_iSquareIndices, 0, 0);

    m_iTextureIndices = g_pkTextures_0044d0f0->CreateIndexBuffer(0, 6, 0, 0);
    m_iTextureVertices = g_pkTextures_0044d0f0->CreateVertexBuffer(5, 4, 0, 0);
    Vertex_004f2e30* pkVertices = (Vertex_004f2e30*)g_pkTextures_0044d0f0->LockVertexBuffer(m_iTextureVertices, 0);
    Vec2_004f2e30 akTexture[4] = {Vec2_004f2e30(0.0f, 0.0f), Vec2_004f2e30(1.0f, 0.0f), Vec2_004f2e30(0.0f, 1.0f),
        Vec2_004f2e30(1.0f, 1.0f)};
    pkVertices[0].m_kPosition = Vec3_004f2e30(-5.0f / 3.0f, 4.0f / 3.0f, -1.0f / 6.0f);
    pkVertices[0].m_iColour = -1;
    pkVertices[0].m_kTexture = akTexture[0];
    pkVertices[1].m_kPosition = Vec3_004f2e30(1.0f / 3.0f, 4.0f / 3.0f, -5.0f / 3.0f);
    pkVertices[1].m_iColour = -1;
    pkVertices[1].m_kTexture = akTexture[1];
    pkVertices[2].m_kPosition = Vec3_004f2e30(-1.0f / 3.0f, -4.0f / 3.0f, 5.0f / 3.0f);
    pkVertices[2].m_iColour = -1;
    pkVertices[2].m_kTexture = akTexture[2];
    pkVertices[3].m_kPosition = Vec3_004f2e30(5.0f / 3.0f, -4.0f / 3.0f, 1.0f / 6.0f);
    pkVertices[3].m_iColour = -1;
    pkVertices[3].m_kTexture = akTexture[3];
    g_pkTextures_0044d0f0->UnlockVertexBuffer(m_iTextureVertices, 0, 0);
    pusIndices = (unsigned short*)g_pkTextures_0044d0f0->LockIndexBuffer(m_iTextureIndices, 0);
    pusIndices[0] = 0;
    pusIndices[1] = 3;
    pusIndices[2] = 2;
    pusIndices[3] = 0;
    pusIndices[4] = 1;
    pusIndices[5] = 3;
    g_pkTextures_0044d0f0->UnlockIndexBuffer(m_iTextureIndices, 0, 0);

    Vertex_004f2e30* pkCorners = (Vertex_004f2e30*)g_kTempHeap_00459e00.Allocate(6 * sizeof(Vertex_004f2e30));
    if (!pkCorners)
        pkCorners = (Vertex_004f2e30*)operator new(6 * sizeof(Vertex_004f2e30), g_szText_009524c8,
                                                   1268, 0x2a, 0);
    pkCorners[0].m_kPosition.x = 2.0f / 3.0f;
    pkCorners[0].m_kPosition.y = -1.0f / 3.0f;
    pkCorners[0].m_kPosition.z = -1.0f / 3.0f;
    pkCorners[0].m_iColour = -1;
    pkCorners[1].m_kPosition.x = 1.0f / 3.0f;
    pkCorners[1].m_kPosition.y = 1.0f / 3.0f;
    pkCorners[1].m_kPosition.z = -2.0f / 3.0f;
    pkCorners[1].m_iColour = -1;
    pkCorners[2].m_kPosition.x = -1.0f / 3.0f;
    pkCorners[2].m_kPosition.y = 2.0f / 3.0f;
    pkCorners[2].m_kPosition.z = -1.0f / 3.0f;
    pkCorners[2].m_iColour = -1;
    pkCorners[3].m_kPosition.x = -2.0f / 3.0f;
    pkCorners[3].m_kPosition.y = 1.0f / 3.0f;
    pkCorners[3].m_kPosition.z = 1.0f / 3.0f;
    pkCorners[3].m_iColour = -1;
    pkCorners[4].m_kPosition.x = -1.0f / 3.0f;
    pkCorners[4].m_kPosition.y = -1.0f / 3.0f;
    pkCorners[4].m_kPosition.z = 2.0f / 3.0f;
    pkCorners[4].m_iColour = -1;
    pkCorners[5].m_kPosition.x = 1.0f / 3.0f;
    pkCorners[5].m_kPosition.y = -2.0f / 3.0f;
    pkCorners[5].m_kPosition.z = 1.0f / 3.0f;
    pkCorners[5].m_iColour = -1;
    m_iHexVertices = g_pkTextures_0044d0f0->CreateFilledVertexBuffer(5, 6, pkCorners, 0, 0);
    g_kTempHeap_00459e00.Free(pkCorners);

    unsigned short* pusCorners = (unsigned short*)g_kTempHeap_00459e00.Allocate(12 * sizeof(unsigned short));
    if (!pusCorners)
        pusCorners = (unsigned short*)operator new(12 * sizeof(unsigned short), g_szText_009524ec,
                                                   1316, 0x2a, 0);
    pusCorners[0] = 1;
    pusCorners[1] = 3;
    pusCorners[2] = 2;
    pusCorners[3] = 0;
    pusCorners[4] = 3;
    pusCorners[5] = 1;
    pusCorners[6] = 0;
    pusCorners[7] = 4;
    pusCorners[8] = 3;
    pusCorners[9] = 0;
    pusCorners[10] = 5;
    pusCorners[11] = 4;
    m_iHexIndices = g_pkTextures_0044d0f0->CreateFilledIndexBuffer(0, 12, pusCorners, 0, 0);
    g_kTempHeap_00459e00.Free(pusCorners);

    UnkRecord80_0313de88* pkRecord;
    ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord(&pkRecord, &m_uiRecord, 0x43);
    pkRecord->m_iIndices = m_iHexIndices;
    pkRecord->m_iVertices = m_iHexVertices;
    pkRecord->m_ucTextures = 3;
    pkRecord->m_iTriangles = 4;
}
