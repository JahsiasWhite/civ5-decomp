// c5d-cflags: -/EHsc +/GS-
// Gives back all that the strategic view draws with: the pictures of its tiles, its own pictures and meshes, the
// buffers and the shaders.
#include <windows.h>
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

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
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;

// Gives a block back to the small-block allocator or to the heap, all in place.
// src: GUESS (confidence: low)
__forceinline void FireFree_00458cc0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            ((Pool_0045dc20*)&pkAllocator->m_pAllocators[pkAllocator->AlignSize(uiSize) / pkAllocator->m_uiGranularity - 1])->Free(pBlock);
            return;
        }
    }
    free(pBlock);
}

// A mesh of the renderer.
// src: GUESS (confidence: low)
struct Mesh_00458cc0
{
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_uiMesh != 0xffffffff)
        {
            ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(m_uiMesh);
            m_uiMesh = 0xffffffff;
        }
    }
    unsigned int m_uiMesh;     // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
};
// A mesh with its texture.
// src: GUESS (confidence: low)
struct Picture_00458cc0
{
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_uiMesh != 0xffffffff)
        {
            ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(m_uiMesh);
            if (m_uiTexture > 0)
                g_kCache_03fcf180.Release(m_uiTexture);
            m_uiMesh = 0xffffffff;
            m_uiTexture = 0xffffffff;
        }
    }
    unsigned int m_uiMesh;     // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
};
// The corners of a shape and their order.
// src: GUESS (confidence: low)
struct Shape_00458cc0
{
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_iVertices != -1)
        {
            g_kIndexBuffers_02ef9700.Release(m_iIndices);
            g_kVertexBuffers_02ea5140.Release(m_iVertices);
            m_iIndices = -1;
            m_iVertices = -1;
        }
    }
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
};
// src: GUESS (confidence: low)
class Entry_0082a120
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
};
// A picture in memory.
// src: GUESS (confidence: low)
struct Pixels_00458cc0
{
    // src: GUESS (confidence: low)
    __forceinline ~Pixels_00458cc0() { ((BufferOwner_0082f4f0*)this)->FreeBuffer(); }
    char m_ac000[0x328];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_00458cc0
{
    // src: GUESS (confidence: low)
    __forceinline ~Shader_00458cc0() { ((Entry_0082a120*)this)->Register(); }
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};

// Destroys an object and gives its block back; written out, because the original has all of it in place.
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeDelete_00458cc0(T*& pk)
{
    T* const pkObject = pk;
    if (pkObject)
    {
        pkObject->~T();
        FireFree_00458cc0(pkObject);
        pk = 0;
    }
}
// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    void Clear();

    char m_ac0000[0x38];                      // src: GUESS (confidence: low)
    Shader_00458cc0* m_pkMapShader;           // src: GUESS (confidence: low)
    Shader_00458cc0* m_pkFontShader;          // src: GUESS (confidence: low)
    Shape_00458cc0 m_kHexShape;               // src: GUESS (confidence: low)
    Shape_00458cc0 m_kBorderShape;            // src: GUESS (confidence: low)
    Shape_00458cc0 m_kSquareShape;            // src: GUESS (confidence: low)
    char m_ac0058[0xdc - 0x58];               // src: GUESS (confidence: low)
    Pixels_00458cc0* m_pkColours;             // src: GUESS (confidence: low)
    int m_iColours;                           // src: GUESS (confidence: low)
    int m_i00e4;                              // src: GUESS (confidence: low)
    Pixels_00458cc0* m_pkMorePixels;          // src: GUESS (confidence: low)
    int m_iMorePixels;                        // src: GUESS (confidence: low)
    unsigned int m_auiCounts[6];              // src: GUESS (confidence: low)
    Picture_00458cc0 m_kSelectedHex;          // src: GUESS (confidence: low)
    Mesh_00458cc0 m_kHex;                     // src: GUESS (confidence: low)
    Picture_00458cc0 m_kCulture;              // src: GUESS (confidence: low)
    Mesh_00458cc0 m_k0120;                    // src: GUESS (confidence: low)
    Mesh_00458cc0 m_akEdges[6];               // src: GUESS (confidence: low)
    Mesh_00458cc0 m_akCorners[6];             // src: GUESS (confidence: low)
    Picture_00458cc0 m_akFirst[32];           // src: GUESS (confidence: low)
    Picture_00458cc0 m_akSecond[32];          // src: GUESS (confidence: low)
    Picture_00458cc0 m_akThird[32];           // src: GUESS (confidence: low)
    Picture_00458cc0 m_akFourth[64];          // src: GUESS (confidence: low)
    Picture_00458cc0 m_kHills;                // src: GUESS (confidence: low)
    Picture_00458cc0 m_kHillsOnSnow;          // src: GUESS (confidence: low)
    Picture_00458cc0 m_kHillsOnTundra;        // src: GUESS (confidence: low)
    Picture_00458cc0 m_kMountains;            // src: GUESS (confidence: low)
    Picture_00458cc0 m_kMountainsOnSnow;      // src: GUESS (confidence: low)
    Picture_00458cc0 m_kRivers;               // src: GUESS (confidence: low)
    Picture_00458cc0 m_akFifth[64];           // src: GUESS (confidence: low)
    Picture_00458cc0 m_akSixth[256];          // src: GUESS (confidence: low)
    Picture_00458cc0 m_ak10b8[5];             // src: GUESS (confidence: low)
    Picture_00458cc0 m_ak10e0[5];             // src: GUESS (confidence: low)
    Picture_00458cc0 m_ak1108[16];            // src: GUESS (confidence: low)
    Picture_00458cc0 m_kCity;                 // src: GUESS (confidence: low)
    Picture_00458cc0 m_kGlow;                 // src: GUESS (confidence: low)
    Mesh_00458cc0 m_kSquare;                  // src: GUESS (confidence: low)
    Shader_00458cc0* m_pkEditorShader;        // src: GUESS (confidence: low)
    Picture_00458cc0 m_kRiverWidget;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00458cc0]
void Scene_005dbc10::Clear()
{
    m_auiCounts[0] = 0;
    for (unsigned int i = 0; i < 32; ++i)
        m_akFirst[i].Release();
    m_auiCounts[1] = 0;
    for (unsigned int i = 0; i < 32; ++i)
        m_akSecond[i].Release();
    m_auiCounts[2] = 0;
    for (unsigned int i = 0; i < 32; ++i)
        m_akThird[i].Release();
    m_auiCounts[3] = 0;
    for (unsigned int i = 0; i < 64; ++i)
        m_akFourth[i].Release();
    m_auiCounts[4] = 0;
    for (unsigned int i = 0; i < 64; ++i)
        m_akFifth[i].Release();
    m_auiCounts[5] = 0;
    for (unsigned int i = 0; i < 256; ++i)
        m_akSixth[i].Release();
    for (unsigned int i = 0; i < 5; ++i)
    {
        m_ak10b8[i].Release();
        m_ak10e0[i].Release();
    }
    for (unsigned int i = 0; i < 16; ++i)
        m_ak1108[i].Release();
    m_kHex.Release();
    m_kSquare.Release();
    for (unsigned int i = 0; i < 6; ++i)
        m_akEdges[i].Release();
    for (unsigned int i = 0; i < 6; ++i)
        m_akCorners[i].Release();
    m_kCity.Release();
    m_kGlow.Release();
    m_kRiverWidget.Release();
    m_kRivers.Release();
    m_kMountains.Release();
    m_kMountainsOnSnow.Release();
    m_kHills.Release();
    m_kHillsOnSnow.Release();
    m_kHillsOnTundra.Release();
    m_kCulture.Release();
    m_kSelectedHex.Release();
    if (m_iColours != -1)
    {
        g_kCache_03fcf180.Release(m_iColours);
        m_iColours = -1;
    }
    SafeDelete_00458cc0(m_pkColours);
    if (m_iMorePixels != -1)
    {
        g_kCache_03fcf180.Release(m_iMorePixels);
        m_iMorePixels = -1;
    }
    SafeDelete_00458cc0(m_pkMorePixels);
    m_k0120.Release();
    m_kHexShape.Release();
    m_kBorderShape.Release();
    m_kSquareShape.Release();
    SafeDelete_00458cc0(m_pkMapShader);
    SafeDelete_00458cc0(m_pkFontShader);
    SafeDelete_00458cc0(m_pkEditorShader);
}
