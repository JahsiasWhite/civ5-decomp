// c5d-cflags: -/EHsc +/GS-
// c5d-review: the unused 8-byte aligned local stands for one that the compiler dropped: the original has an 8-byte aligned
// frame with nothing in it that asks for one (as in f_0040a6b0.cpp).
// c5d-review: __forceinline on the last block's allocation: the original has the allocator's two steps in line there and
// calls them for the three shaders.
// c5d-review: one half and four fifths are named constants, since the program keeps second copies of those numbers and this
// uses those (as in f_00454a90.cpp).
// Loads what the strategic view draws with: its shaders, the corners and triangles of its shapes, a small picture of 256
// colours, its own pictures, and the meshes of a hex and of its twelve border pieces.
#include "FSmallObjectAllocator.h"
#include <new>

// src: GUESS (confidence: medium) [0x06027a44]
extern bool g_bAllocationFailed_06027a44;

// The allocator with its Allocate in place.
// src: GUESS (confidence: medium)
class Allocator_00457e60 : public FSmallObjectAllocator
{
public:
    // The same rounding as AlignSize, but with a signed mask: the original works the mask out a second time here.
    // src: GUESS (confidence: low)
    __forceinline unsigned int AlignHere(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        const int iMask = (int)m_uiGranularity - 1;
        if ((int)uiSize & iMask)
            uiSize = ((int)uiSize & ~iMask) + (int)m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        return uiSize;
    }
    // src: GUESS (confidence: medium)
    __forceinline void* AllocateHere(unsigned int uiSize)
    {
        void* pBlock = m_pAllocators[AlignHere(uiSize) / m_uiGranularity - 1].Allocate();
        if (!pBlock)
            g_bAllocationFailed_06027a44 = true;
        return pBlock;
    }
};
// A block from the small-object allocator, or from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireAllocate_00457e60(unsigned int uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize) ||
        !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// The same with the allocator's two steps in place.
// src: GUESS (confidence: low)
__forceinline void* FireAllocateHere_00457e60(unsigned int uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(uiSize) ||
        !(pBlock = ((Allocator_00457e60*)pkAllocator)->AllocateHere(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: low)
struct NewTag_00457e60
{
};
// src: GUESS (confidence: low)
inline void* operator new(size_t, void* pBlock, NewTag_00457e60) { return pBlock; }

// A number that the program keeps in a place of its own.
// src: GUESS (confidence: low)
struct Number_00457e60
{
    float m_f;  // src: GUESS (confidence: low)
};
// One half. Only declared here, as in f_0044dcc0.cpp: with a value, the linker puts another file's equal constant in its place.
// src: GUESS (confidence: low) [0x00a07900]
extern const float g_fHalf_00a07900;
// src: GUESS (confidence: low) [0x00b444fc]
extern const Number_00457e60 g_kFourFifths_00b444fc = { 0.8f };

// src: GUESS (confidence: low)
struct Vector2_00457e60
{
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY)
    {
        x = fX;
        y = fY;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_00457e60
{
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_00457e60
{
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        x = fX;
        y = fY;
        z = fZ;
        w = fW;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// A corner, as the renderer's vertex format 10 has it.
// src: GUESS (confidence: low)
struct Vertex_00457e60
{
    Vector3_00457e60 m_kPlace;          // src: GUESS (confidence: low)
    Vector2_00457e60 m_kTexture;        // +0x0c, src: GUESS (confidence: low)
    Vector2_00457e60 m_kSecondTexture;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiColour;            // +0x1c, src: GUESS (confidence: low)
};
// What the map's shader is told.
// src: GUESS (confidence: low)
struct MapConstants_00457e60
{
    Vector4_00457e60 m_kUnknown;     // src: GUESS (confidence: low)
    Vector4_00457e60 m_akTiles[8];   // +0x10, left, right, top and bottom, src: GUESS (confidence: low)
    Vector4_00457e60 m_akColors[8];  // +0x90, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Constants_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x00835dd0]
    void* SetAndGet(int iSize, int i);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap_0084d8c0(int i);
};
// src: GUESS (confidence: low)
struct ShaderBase_00457e60
{
    int m_iType;                       // src: GUESS (confidence: low)
    void* m_pHandle;                   // src: GUESS (confidence: low)
    int m_i08;                         // src: GUESS (confidence: low)
    const char* m_szName;              // src: GUESS (confidence: low)
    Constants_008cfd50* m_pkConstants;  // +0x10, src: GUESS (confidence: low)
    int m_ai14[7];                     // src: GUESS (confidence: low)
};
// The shader of the map.
// src: GUESS (confidence: low)
struct Shader_00456460 : public ShaderBase_00457e60
{
    // src: GUESS (confidence: low) [0x00456460]
    Shader_00456460();
};
// The shader of the text.
// src: GUESS (confidence: low)
struct Shader_00456520 : public ShaderBase_00457e60
{
    // src: GUESS (confidence: low) [0x00456520]
    Shader_00456520();
};
// The shader of the map editor.
// src: GUESS (confidence: low)
struct Shader_004563a0 : public ShaderBase_00457e60
{
    // src: GUESS (confidence: low) [0x004563a0]
    Shader_004563a0();
};

// A picture in memory.
// src: GUESS (confidence: low)
class TextureData_0082f020
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0082f020(int iFormat, int iType, unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth,
                         unsigned int uiLevels, unsigned int uiFlags, unsigned char* pucData, int iUnused);

    char m_ac000[0x328];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_00459e00
{
    int m_i00;                  // src: GUESS (confidence: low)
    int m_iIndexBuffer;         // +0x04, src: GUESS (confidence: low)
    int m_iVertexBuffer;        // +0x08, src: GUESS (confidence: low)
    int m_iTriangles;           // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiStart;     // +0x10, src: GUESS (confidence: low)
    int m_i14;                  // src: GUESS (confidence: low)
    unsigned short m_usTexture;  // +0x18, src: GUESS (confidence: low)
    unsigned short m_us1a;      // src: GUESS (confidence: low)
    char m_ac1c[0x7c - 0x1c];   // src: GUESS (confidence: low)
    unsigned char m_ucBlend;    // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00457e60
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iCount, const void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int i1, int i2);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int i1, int i2);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(const TextureData_0082f020* pkData);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_00459e00** ppkMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00457e60* g_pkRenderer_00457e60;

// src: GUESS (confidence: low)
struct Picture_00459e00
{
    unsigned int m_uiMesh;  // src: GUESS (confidence: low)
    int m_iTexture;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pictures_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00459e00]
    static bool __stdcall Load(Pictures_00459e00* pPictures, const char* szName, unsigned int uiType,
                               Picture_00459e00* pPicture, bool bTwoSided);
};
// The corners of a shape and their order.
// src: GUESS (confidence: low)
struct Shape_00457e60
{
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;   // src: GUESS (confidence: low)
};

// The layout is the one of 0x00458cc0, which gives all this back.
// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x00457e60]
    void Load_00457e60(bool bHighDetail);

private:
    // src: GUESS (confidence: low)
    __forceinline void LoadPicture(const char* szName, unsigned int uiType, Picture_00459e00& kPicture, bool bTwoSided)
    {
        Pictures_00459e00::Load((Pictures_00459e00*)this, szName, uiType, &kPicture, bTwoSided);
    }

    char m_ac0000[0x38];                      // src: GUESS (confidence: low)
    Shader_00456460* m_pkMapShader;           // src: GUESS (confidence: low)
    Shader_00456520* m_pkFontShader;          // src: GUESS (confidence: low)
    Shape_00457e60 m_kHexShape;               // src: GUESS (confidence: low)
    Shape_00457e60 m_kBorderShape;            // src: GUESS (confidence: low)
    Shape_00457e60 m_kSquareShape;            // src: GUESS (confidence: low)
    char m_ac0058[0xdc - 0x58];               // src: GUESS (confidence: low)
    TextureData_0082f020* m_pkColours;        // src: GUESS (confidence: low)
    int m_iColours;                           // src: GUESS (confidence: low)
    int m_i00e4;                              // src: GUESS (confidence: low)
    TextureData_0082f020* m_pkMorePixels;     // src: GUESS (confidence: low)
    int m_iMorePixels;                        // src: GUESS (confidence: low)
    unsigned int m_auiCounts[6];              // src: GUESS (confidence: low)
    Picture_00459e00 m_kSelectedHex;          // src: GUESS (confidence: low)
    Picture_00459e00 m_kHex;                  // src: GUESS (confidence: low)
    Picture_00459e00 m_kCulture;              // src: GUESS (confidence: low)
    Picture_00459e00 m_k0120;                 // src: GUESS (confidence: low)
    Picture_00459e00 m_akEdges[6];            // src: GUESS (confidence: low)
    Picture_00459e00 m_akCorners[6];          // src: GUESS (confidence: low)
    Picture_00459e00 m_akFirst[32];           // src: GUESS (confidence: low)
    Picture_00459e00 m_akSecond[32];          // src: GUESS (confidence: low)
    Picture_00459e00 m_akThird[32];           // src: GUESS (confidence: low)
    Picture_00459e00 m_akFourth[64];          // src: GUESS (confidence: low)
    Picture_00459e00 m_kHills;                // src: GUESS (confidence: low)
    Picture_00459e00 m_kHillsOnSnow;          // src: GUESS (confidence: low)
    Picture_00459e00 m_kHillsOnTundra;        // src: GUESS (confidence: low)
    Picture_00459e00 m_kMountains;            // src: GUESS (confidence: low)
    Picture_00459e00 m_kMountainsOnSnow;      // src: GUESS (confidence: low)
    Picture_00459e00 m_kRivers;               // src: GUESS (confidence: low)
    Picture_00459e00 m_akFifth[64];           // src: GUESS (confidence: low)
    Picture_00459e00 m_akSixth[256];          // src: GUESS (confidence: low)
    Picture_00459e00 m_ak10b8[5];             // src: GUESS (confidence: low)
    Picture_00459e00 m_ak10e0[5];             // src: GUESS (confidence: low)
    Picture_00459e00 m_ak1108[16];            // src: GUESS (confidence: low)
    Picture_00459e00 m_kCity;                 // src: GUESS (confidence: low)
    Picture_00459e00 m_kGlow;                 // src: GUESS (confidence: low)
    Picture_00459e00 m_kSquare;               // src: GUESS (confidence: low)
    Shader_004563a0* m_pkEditorShader;        // src: GUESS (confidence: low)
    Picture_00459e00 m_kRiverWidget;          // src: GUESS (confidence: low)
    bool m_bFullSize;                         // src: GUESS (confidence: low)
    bool m_bChanged;                          // src: GUESS (confidence: low)
};

void Scene_005dbc10::Load_00457e60(bool bHighDetail)
{
    __declspec(align(8)) int iUnused;
    m_bFullSize = bHighDetail;
    m_pkMapShader = new (FireAllocate_00457e60(sizeof(Shader_00456460)), NewTag_00457e60()) Shader_00456460;
    m_pkFontShader = new (FireAllocate_00457e60(sizeof(Shader_00456520)), NewTag_00457e60()) Shader_00456520;
    m_pkEditorShader = new (FireAllocate_00457e60(sizeof(Shader_004563a0)), NewTag_00457e60()) Shader_004563a0;

    // A hex, which stands on a corner: the square that holds its picture, and the tips above and below it.
    {
        m_kHexShape.m_iVertices = g_pkRenderer_00457e60->CreateVertexBuffer(10, 6, 0, 0);
        Vertex_00457e60* pkVertices = (Vertex_00457e60*)g_pkRenderer_00457e60->LockVertexBuffer(m_kHexShape.m_iVertices, 0);
        pkVertices[0].m_kPlace.Set(1.0f, 1.0f, 0.0f);
        pkVertices[1].m_kPlace.Set(0.0f, 1.0f, 0.0f);
        pkVertices[2].m_kPlace.Set(1.0f, 0.0f, 0.0f);
        pkVertices[3].m_kPlace.Set(0.0f, 0.0f, 0.0f);
        pkVertices[4].m_kPlace.Set(g_fHalf_00a07900, 1.5f, 0.0f);
        pkVertices[5].m_kPlace.Set(g_fHalf_00a07900, -0.5f, 0.0f);
        pkVertices[0].m_kTexture.Set(1.0f, 1.0f);
        pkVertices[1].m_kTexture.Set(0.0f, 1.0f);
        pkVertices[2].m_kTexture.Set(1.0f, 0.0f);
        pkVertices[3].m_kTexture.Set(0.0f, 0.0f);
        pkVertices[0].m_kSecondTexture.Set(1.0f, 1.0f);
        pkVertices[1].m_kSecondTexture.Set(0.0f, 1.0f);
        pkVertices[2].m_kSecondTexture.Set(1.0f, 0.0f);
        pkVertices[3].m_kSecondTexture.Set(0.0f, 0.0f);
        pkVertices[0].m_uiColour = 0xffffffff;
        pkVertices[1].m_uiColour = 0xffffffff;
        pkVertices[2].m_uiColour = 0xffffffff;
        pkVertices[3].m_uiColour = 0xffffffff;
        g_pkRenderer_00457e60->UnlockVertexBuffer(m_kHexShape.m_iVertices, 0, 0);

        m_kHexShape.m_iIndices = g_pkRenderer_00457e60->CreateIndexBuffer(1, 12, 0, 0);
        unsigned int* puiIndices = (unsigned int*)g_pkRenderer_00457e60->LockIndexBuffer(m_kHexShape.m_iIndices, 0);
        puiIndices[0] = 2;
        puiIndices[1] = 1;
        puiIndices[2] = 0;
        puiIndices[3] = 3;
        puiIndices[4] = 1;
        puiIndices[5] = 2;
        puiIndices[6] = 0;
        puiIndices[7] = 1;
        puiIndices[8] = 4;
        puiIndices[9] = 2;
        puiIndices[10] = 3;
        puiIndices[11] = 5;
        g_pkRenderer_00457e60->UnlockIndexBuffer(m_kHexShape.m_iIndices, 0, 0);
    }

    // The twelve borders of a hex: first the bands along its edges, then the pieces that close the gaps at its corners.
    {
        m_kBorderShape.m_iVertices = g_pkRenderer_00457e60->CreateVertexBuffer(10, 24, 0, 0);
        Vertex_00457e60* pkVertices = (Vertex_00457e60*)g_pkRenderer_00457e60->LockVertexBuffer(m_kBorderShape.m_iVertices, 0);
        pkVertices[0].m_kPlace.Set(g_fHalf_00a07900, 1.5f, 0.0f);
        pkVertices[1].m_kPlace.Set(g_fHalf_00a07900, 1.3f, 0.0f);
        pkVertices[2].m_kPlace.Set(1.0f, 1.0f, 0.0f);
        pkVertices[3].m_kPlace.Set(0.9f, 0.9f, 0.0f);
        pkVertices[4].m_kPlace.Set(1.0f, 0.0f, 0.0f);
        pkVertices[5].m_kPlace.Set(0.9f, 0.1f, 0.0f);
        pkVertices[6].m_kPlace.Set(g_fHalf_00a07900, -0.5f, 0.0f);
        pkVertices[7].m_kPlace.Set(g_fHalf_00a07900, -0.3f, 0.0f);
        pkVertices[8].m_kPlace.Set(0.0f, 0.0f, 0.0f);
        pkVertices[9].m_kPlace.Set(0.1f, 0.1f, 0.0f);
        pkVertices[10].m_kPlace.Set(0.0f, 1.0f, 0.0f);
        pkVertices[11].m_kPlace.Set(0.1f, 0.9f, 0.0f);
        for (unsigned int i = 0; i < 12; ++i)
            pkVertices[i].m_kTexture.x = (float)(i & 1);
        pkVertices[12].m_kPlace.Set(0.6f, 1.4f, 0.0f);
        pkVertices[13].m_kPlace.Set(0.6f, 1.6f, 0.0f);
        pkVertices[14].m_kPlace.Set(0.9f, 1.1f, 0.0f);
        pkVertices[15].m_kPlace.Set(1.0f, 1.2f, 0.0f);
        pkVertices[16].m_kPlace.Set(1.0f, g_kFourFifths_00b444fc.m_f, 0.0f);
        pkVertices[17].m_kPlace.Set(1.1f, 0.9f, 0.0f);
        pkVertices[18].m_kPlace.Set(1.0f, 0.2f, 0.0f);
        pkVertices[19].m_kPlace.Set(1.1f, 0.1f, 0.0f);
        pkVertices[20].m_kPlace.Set(0.1f, 1.1f, 0.0f);
        pkVertices[21].m_kPlace.Set(0.0f, 1.2f, 0.0f);
        pkVertices[22].m_kPlace.Set(0.4f, 1.4f, 0.0f);
        pkVertices[23].m_kPlace.Set(0.4f, 1.6f, 0.0f);
        for (unsigned int i = 12; i < 24; ++i)
            pkVertices[i].m_kTexture.x = 1.0f;
        g_pkRenderer_00457e60->UnlockVertexBuffer(m_kBorderShape.m_iVertices, 0, 0);

        m_kBorderShape.m_iIndices = g_pkRenderer_00457e60->CreateIndexBuffer(1, 72, 0, 0);
        unsigned int* puiIndices = (unsigned int*)g_pkRenderer_00457e60->LockIndexBuffer(m_kBorderShape.m_iIndices, 0);
        unsigned int uiIndex = 0;
        puiIndices[uiIndex++] = 0;
        puiIndices[uiIndex++] = 1;
        puiIndices[uiIndex++] = 2;
        puiIndices[uiIndex++] = 3;
        puiIndices[uiIndex++] = 2;
        puiIndices[uiIndex++] = 1;
        puiIndices[uiIndex++] = 2;
        puiIndices[uiIndex++] = 3;
        puiIndices[uiIndex++] = 4;
        puiIndices[uiIndex++] = 5;
        puiIndices[uiIndex++] = 4;
        puiIndices[uiIndex++] = 3;
        puiIndices[uiIndex++] = 4;
        puiIndices[uiIndex++] = 5;
        puiIndices[uiIndex++] = 6;
        puiIndices[uiIndex++] = 7;
        puiIndices[uiIndex++] = 6;
        puiIndices[uiIndex++] = 5;
        puiIndices[uiIndex++] = 6;
        puiIndices[uiIndex++] = 7;
        puiIndices[uiIndex++] = 8;
        puiIndices[uiIndex++] = 9;
        puiIndices[uiIndex++] = 8;
        puiIndices[uiIndex++] = 7;
        puiIndices[uiIndex++] = 8;
        puiIndices[uiIndex++] = 9;
        puiIndices[uiIndex++] = 10;
        puiIndices[uiIndex++] = 11;
        puiIndices[uiIndex++] = 10;
        puiIndices[uiIndex++] = 9;
        puiIndices[uiIndex++] = 10;
        puiIndices[uiIndex++] = 11;
        puiIndices[uiIndex++] = 0;
        puiIndices[uiIndex++] = 1;
        puiIndices[uiIndex++] = 0;
        puiIndices[uiIndex++] = 11;
        puiIndices[36] = 12;
        puiIndices[37] = 0;
        puiIndices[38] = 1;
        puiIndices[39] = 0;
        puiIndices[40] = 12;
        puiIndices[41] = 13;
        puiIndices[42] = 14;
        puiIndices[43] = 2;
        puiIndices[44] = 3;
        puiIndices[45] = 2;
        puiIndices[46] = 14;
        puiIndices[47] = 15;
        puiIndices[48] = 16;
        puiIndices[49] = 2;
        puiIndices[50] = 3;
        puiIndices[51] = 2;
        puiIndices[52] = 16;
        puiIndices[53] = 17;
        puiIndices[54] = 18;
        puiIndices[55] = 4;
        puiIndices[56] = 5;
        puiIndices[57] = 4;
        puiIndices[58] = 18;
        puiIndices[59] = 19;
        puiIndices[60] = 20;
        puiIndices[61] = 10;
        puiIndices[62] = 11;
        puiIndices[63] = 10;
        puiIndices[64] = 20;
        puiIndices[65] = 21;
        puiIndices[66] = 22;
        puiIndices[67] = 0;
        puiIndices[68] = 1;
        puiIndices[69] = 0;
        puiIndices[70] = 22;
        puiIndices[71] = 23;
        g_pkRenderer_00457e60->UnlockIndexBuffer(m_kBorderShape.m_iIndices, 0, 0);
    }

    // A frame around a square: the same four corners twice, the second four with an offset to the outside.
    {
        m_kSquareShape.m_iVertices = g_pkRenderer_00457e60->CreateVertexBuffer(10, 8, 0, 0);
        Vertex_00457e60* pkVertices = (Vertex_00457e60*)g_pkRenderer_00457e60->LockVertexBuffer(m_kSquareShape.m_iVertices, 0);
        pkVertices[0].m_kPlace.Set(1.0f, 1.0f, 0.0f);
        pkVertices[1].m_kPlace.Set(0.0f, 1.0f, 0.0f);
        pkVertices[2].m_kPlace.Set(1.0f, 0.0f, 0.0f);
        pkVertices[3].m_kPlace.Set(0.0f, 0.0f, 0.0f);
        pkVertices[0].m_kTexture.Set(0.0f, 0.0f);
        pkVertices[1].m_kTexture.Set(0.0f, 0.0f);
        pkVertices[2].m_kTexture.Set(0.0f, 0.0f);
        pkVertices[3].m_kTexture.Set(0.0f, 0.0f);
        pkVertices[4].m_kPlace.Set(1.0f, 1.0f, 0.0f);
        pkVertices[5].m_kPlace.Set(0.0f, 1.0f, 0.0f);
        pkVertices[6].m_kPlace.Set(1.0f, 0.0f, 0.0f);
        pkVertices[7].m_kPlace.Set(0.0f, 0.0f, 0.0f);
        pkVertices[4].m_kTexture.Set(-4.0f, -4.0f);
        pkVertices[5].m_kTexture.Set(4.0f, -4.0f);
        pkVertices[6].m_kTexture.Set(-4.0f, 4.0f);
        pkVertices[7].m_kTexture.Set(4.0f, 4.0f);
        g_pkRenderer_00457e60->UnlockVertexBuffer(m_kSquareShape.m_iVertices, 0, 0);

        m_kSquareShape.m_iIndices = g_pkRenderer_00457e60->CreateIndexBuffer(1, 24, 0, 0);
        unsigned int* puiIndices = (unsigned int*)g_pkRenderer_00457e60->LockIndexBuffer(m_kSquareShape.m_iIndices, 0);
        puiIndices[0] = 3;
        puiIndices[1] = 7;
        puiIndices[2] = 2;
        puiIndices[3] = 2;
        puiIndices[4] = 7;
        puiIndices[5] = 6;
        puiIndices[6] = 0;
        puiIndices[7] = 1;
        puiIndices[8] = 4;
        puiIndices[9] = 1;
        puiIndices[10] = 5;
        puiIndices[11] = 4;
        puiIndices[12] = 1;
        puiIndices[13] = 5;
        puiIndices[14] = 3;
        puiIndices[15] = 5;
        puiIndices[16] = 3;
        puiIndices[17] = 7;
        puiIndices[18] = 6;
        puiIndices[19] = 2;
        puiIndices[20] = 0;
        puiIndices[21] = 0;
        puiIndices[22] = 4;
        puiIndices[23] = 6;
        g_pkRenderer_00457e60->UnlockIndexBuffer(m_kSquareShape.m_iIndices, 0, 0);
    }

    m_pkColours = new (FireAllocateHere_00457e60(sizeof(TextureData_0082f020)), NewTag_00457e60())
        TextureData_0082f020(0x1c, 0, 0x100, 1, 1, 1, 0, 0, 0);
    m_iColours = g_pkRenderer_00457e60->CreateTexture(m_pkColours);

    LoadPicture("SV_Rivers.dds", 0x81, m_kRivers, false);
    LoadPicture("SV_SelectedHex.dds", 0x81, m_kSelectedHex, false);
    LoadPicture("SV_Culture.dds", 0x81, m_kCulture, true);
    LoadPicture("SV_Hills.dds", 0x81, m_kHills, false);
    LoadPicture("SV_Hills_on_snow.dds", 0x81, m_kHillsOnSnow, false);
    LoadPicture("SV_Hills_on_tundra.dds", 0x81, m_kHillsOnTundra, false);
    LoadPicture("SV_Mountains.dds", 0x81, m_kMountains, false);
    LoadPicture("SV_Mountains_on_snow.dds", 0x81, m_kMountainsOnSnow, false);
    LoadPicture("SV_RiverWidget.dds", 0x80, m_kRiverWidget, false);
    LoadPicture("SV_Ancient_Africa_Large_City.dds", 0x81, m_kCity, false);
    LoadPicture("SV_Yellow_GLOW.dds", 0x81, m_kGlow, false);

    {
        Mesh_00459e00* pkMesh;
        g_pkRenderer_00457e60->CreateMesh(&pkMesh, &m_kHex.m_uiMesh, 0x81);
        pkMesh->m_iIndexBuffer = m_kHexShape.m_iIndices;
        pkMesh->m_iVertexBuffer = m_kHexShape.m_iVertices;
        pkMesh->m_iTriangles = 4;
        pkMesh->m_ucBlend = 0;
    }
    for (unsigned int i = 0; i < 6; ++i)
    {
        Mesh_00459e00* pkMesh;
        g_pkRenderer_00457e60->CreateMesh(&pkMesh, &m_akEdges[i].m_uiMesh, 0x81);
        pkMesh->m_iIndexBuffer = m_kBorderShape.m_iIndices;
        pkMesh->m_iVertexBuffer = m_kBorderShape.m_iVertices;
        pkMesh->m_iTriangles = 2;
        pkMesh->m_uiStart = i * 6;
        pkMesh->m_ucBlend = 0;
    }
    for (unsigned int i = 0; i < 6; ++i)
    {
        Mesh_00459e00* pkMesh;
        g_pkRenderer_00457e60->CreateMesh(&pkMesh, &m_akCorners[i].m_uiMesh, 0x81);
        pkMesh->m_iIndexBuffer = m_kBorderShape.m_iIndices;
        pkMesh->m_iVertexBuffer = m_kBorderShape.m_iVertices;
        pkMesh->m_iTriangles = 2;
        pkMesh->m_uiStart = 36 + i * 6;
        pkMesh->m_ucBlend = 0;
    }
    {
        Mesh_00459e00* pkMesh;
        g_pkRenderer_00457e60->CreateMesh(&pkMesh, &m_kSquare.m_uiMesh, 0x81);
        pkMesh->m_iIndexBuffer = m_kSquareShape.m_iIndices;
        pkMesh->m_iVertexBuffer = m_kSquareShape.m_iVertices;
        pkMesh->m_iTriangles = 8;
        pkMesh->m_ucBlend = 0;
    }

    // Where the parts of a tile's picture are in it: four across, two down.
    MapConstants_00457e60* pkConstants =
        (MapConstants_00457e60*)m_pkMapShader->m_pkConstants->SetAndGet(sizeof(MapConstants_00457e60), 0);
    pkConstants->m_akTiles[0].Set(0.0f, 0.25f, 0.0f, g_fHalf_00a07900);
    pkConstants->m_akTiles[1].Set(0.25f, g_fHalf_00a07900, 0.0f, g_fHalf_00a07900);
    pkConstants->m_akTiles[2].Set(g_fHalf_00a07900, 0.75f, 0.0f, g_fHalf_00a07900);
    pkConstants->m_akTiles[3].Set(0.75f, 1.0f, 0.0f, g_fHalf_00a07900);
    pkConstants->m_akTiles[4].Set(0.0f, 0.25f, g_fHalf_00a07900, 1.0f);
    pkConstants->m_akTiles[5].Set(0.25f, g_fHalf_00a07900, g_fHalf_00a07900, 1.0f);
    pkConstants->m_akTiles[6].Set(g_fHalf_00a07900, 0.75f, g_fHalf_00a07900, 1.0f);
    pkConstants->m_akTiles[7].Set(0.0f, 0.0f, 0.0f, 0.0f);
    m_pkMapShader->m_pkConstants->Unmap_0084d8c0(0);
}
