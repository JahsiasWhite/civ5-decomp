// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Hands the corners of a text's letters and icons to the interface's shared vertex buffer, and makes anew what draws them:
// one mesh for each style and layer of letters, and one for each icon font.
#include <vector>
#include <string.h>

// src: GUESS (confidence: low)
struct Color_006bf2a0
{
    unsigned int m_uiColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_006bf2a0
{
    float x, y, z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Vector2_006bf2a0
{
    float x, y;  // src: GUESS (confidence: medium)
};
// A corner of a letter or an icon.
// src: GUESS (confidence: medium)
struct Vertex_006bf2a0
{
    Vector3_006bf2a0 m_kPlace;  // +0x00, src: GUESS (confidence: medium)
    Color_006bf2a0 m_kColor;    // +0x0c, src: GUESS (confidence: medium)
    Vector2_006bf2a0 m_kUV;     // +0x10, src: GUESS (confidence: medium)
};

// FFastVector.h: only what this file needs.
template <class T>
// src: SDK
class FastVector_006bf2a0
{
public:
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// Where an icon font's corners begin in the shared buffer.
// src: GUESS (confidence: low)
struct First_006bd200
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertices_006bf2a0 : public std::vector<Vertex_006bf2a0>
{
};
typedef std::vector<Vertices_006bf2a0> IconVertices_006bf2a0;
// The letters' corners, by font style and layer; used when the text has the game's own font.
// src: GUESS (confidence: medium) [0x02c62140]
extern FastVector_006bf2a0<Vertex_006bf2a0> g_akStyleVertices_02c62140[6][3];
// The letters' corners by layer; used when the text has one of the system's fonts.
// src: GUESS (confidence: medium) [0x02c62218]
extern FastVector_006bf2a0<Vertex_006bf2a0> g_akLayerVertices_02c62218[3];
// src: GUESS (confidence: low)
struct Style_006bf2a0
{
    // src: GUESS (confidence: low)
    int GetLayer(unsigned int uiLayer) const { return m_aiLayers[uiLayer]; }
    int m_ai00[16];      // src: GUESS (confidence: low)
    int m_aiLayers[3];   // +0x40, the picture of each layer, or less than 0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x005606b0]
    Style_006bf2a0* GetStyle(int iStyle);
    // src: GUESS (confidence: low) [0x005606c0]
    int GetTexture(int iPicture) const;
    // src: GUESS (confidence: low) [0x005606f0]
    int GetSampler(int iPicture) const;
};
// src: GUESS (confidence: low)
class SystemFont_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x004d75f0]
    int GetPicture(int iLayer) const;
};
// src: GUESS (confidence: low)
struct IconFont_006bf2a0
{
    int m_iMesh;                  // src: GUESS (confidence: low)
    Font_006bf2a0* m_pkFont;  // src: GUESS (confidence: low)
};
// What to draw: some corners and the picture on them.
// src: GUESS (confidence: low)
struct Mesh_006bd200
{
    // src: GUESS (confidence: low)
    void SetTexture(int iSlot, int iTexture) { m_asTextures[iSlot] = (short)iTexture; }
    int m_i00;                     // src: GUESS (confidence: low)
    int m_iIndexBuffer;            // +0x04, src: GUESS (confidence: low)
    int m_iVertexBuffer;           // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiTriangles;    // +0x0c, src: GUESS (confidence: medium)
    unsigned int m_uiFirstIndex;   // +0x10, src: GUESS (confidence: medium)
    int m_i14;                     // src: GUESS (confidence: low)
    short m_asTextures[26];        // +0x18, src: GUESS (confidence: low)
    short m_asStates[24];          // +0x4c, src: GUESS (confidence: low)
    unsigned char m_ucTextures;    // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_006bd200
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseMesh(int iMesh);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_006bd200** ppkMesh, int* piMesh, int iShader);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_006bd200* g_pkRenderer_006bd200;
// src: GUESS (confidence: low)
struct Shader_006bd200
{
    int m_iShader;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_006bd200
{
public:
    // src: GUESS (confidence: medium) [0x0067cc10]
    bool AllocVertices(void** ppvVertices, unsigned int* puiFirst, unsigned int uiCount);

    char m_ac0000[0x5ec];         // src: GUESS (confidence: low)
    Shader_006bd200* m_pkShader;  // +0x05ec, src: GUESS (confidence: low)
    char m_ac05f0[0x97b8 - 0x5f0];  // src: GUESS (confidence: low)
    int m_iVertexBuffer;          // +0x97b8, src: GUESS (confidence: medium)
    int m_iIndexBuffer;           // +0x97bc, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UIManager_006bd200* g_pkUIManager_006bd200;

// src: GUESS (confidence: low)
__forceinline void CopyVertices_006bd200(void* pvTo, const void* pvFrom, unsigned int uiBytes)
{
    if (uiBytes != 0 && pvTo)
        memcpy(pvTo, pvFrom, uiBytes);
}
// src: GUESS (confidence: low)
__forceinline void ReleaseMesh_006bd200(int& iMesh)
{
    if (iMesh)
        g_pkRenderer_006bd200->ReleaseMesh(iMesh);
    iMesh = 0;
}

// src: GUESS (confidence: low)
class Panel_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x006bd200]
    void FillBuffers(IconVertices_006bf2a0& kIcons);

    int m_ai000[51];           // src: GUESS (confidence: low)
    Font_006bf2a0* m_pkFont;   // +0x0cc, src: GUESS (confidence: low)
    int m_aiStyleMeshes[18];    // +0x0d0, src: GUESS (confidence: low)
    int m_aiLayerMeshes[3];      // +0x118, src: GUESS (confidence: low)
    std::vector<IconFont_006bf2a0> m_kIconFonts;  // +0x124, src: GUESS (confidence: low)
    int m_ai134[15];                      // src: GUESS (confidence: low)
    SystemFont_006bf2a0* m_pkSystemFont;  // +0x170, src: GUESS (confidence: low)
};

void Panel_006bf2a0::FillBuffers(IconVertices_006bf2a0& kIcons)
{
    const unsigned int uiLetters = g_akLayerVertices_02c62218[0].m_uiCurrSize;
    unsigned int auiLayerFirst[3];
    unsigned int auiStyleFirst[18];
    if (m_pkSystemFont)
    {
        if (uiLetters != 0)
        {
            for (unsigned int i = 0; i < 3; ++i)
            {
                void* pvVertices;
                g_pkUIManager_006bd200->AllocVertices(&pvVertices, &auiLayerFirst[i], uiLetters);
                CopyVertices_006bd200(pvVertices, g_akLayerVertices_02c62218[i].m_pData, g_akLayerVertices_02c62218[i].m_uiCurrSize * sizeof(Vertex_006bf2a0));
            }
        }
    }
    else
    {
        for (unsigned int i = 0; i < 6; ++i)
        {
            for (unsigned int j = 0; j < 3; ++j)
            {
                void* pvVertices;
                g_pkUIManager_006bd200->AllocVertices(&pvVertices, &auiStyleFirst[i * 3 + j], g_akStyleVertices_02c62140[i][j].m_uiCurrSize);
                CopyVertices_006bd200(pvVertices, g_akStyleVertices_02c62140[i][j].m_pData, g_akStyleVertices_02c62140[i][j].m_uiCurrSize * sizeof(Vertex_006bf2a0));
            }
        }
    }
    std::vector<First_006bd200> kIconFirst;
    kIconFirst.resize(kIcons.size());
    for (unsigned int i = 0; i < kIcons.size(); ++i)
    {
        const Vertices_006bf2a0& kVertices = kIcons[i];
        const unsigned int uiCount = kVertices.size();
        if (uiCount != 0)
        {
            void* pvVertices;
            g_pkUIManager_006bd200->AllocVertices(&pvVertices, &kIconFirst[i].m_uiFirst, uiCount);
            CopyVertices_006bd200(pvVertices, &kVertices[0], uiCount * sizeof(Vertex_006bf2a0));
        }
    }

    for (unsigned int i = 0; i < 6; ++i)
    {
        for (unsigned int j = 0; j < 3; ++j)
            ReleaseMesh_006bd200(m_aiStyleMeshes[i * 3 + j]);
    }
    for (std::vector<IconFont_006bf2a0>::iterator it = m_kIconFonts.begin(); it != m_kIconFonts.end(); ++it)
        ReleaseMesh_006bd200(it->m_iMesh);
    for (unsigned int i = 0; i < 3; ++i)
        ReleaseMesh_006bd200(m_aiLayerMeshes[i]);

    const int iVertexBuffer = g_pkUIManager_006bd200->m_iVertexBuffer;
    const int iIndexBuffer = g_pkUIManager_006bd200->m_iIndexBuffer;
    Mesh_006bd200* pkMesh;
    if (m_pkSystemFont && uiLetters != 0)
    {
        for (unsigned int i = 0; i < 3; ++i)
        {
            if (g_akLayerVertices_02c62218[i].m_uiCurrSize != 0)
            {
                g_pkRenderer_006bd200->CreateMesh(&pkMesh, &m_aiLayerMeshes[i], g_pkUIManager_006bd200->m_pkShader->m_iShader);
                pkMesh->m_uiTriangles = uiLetters >> 1;
                pkMesh->m_uiFirstIndex = (auiLayerFirst[i] >> 1) * 3;
                pkMesh->m_iIndexBuffer = iIndexBuffer;
                pkMesh->m_iVertexBuffer = iVertexBuffer;
                pkMesh->SetTexture(0, m_pkSystemFont->GetPicture(i));
                pkMesh->m_asStates[0] = 9;
                pkMesh->SetTexture(1, m_pkSystemFont->GetPicture(i));
                pkMesh->m_asStates[1] = 9;
                pkMesh->m_ucTextures = 2;
            }
        }
    }
    else
    {
        for (unsigned int i = 0; i < 6; ++i)
        {
            for (unsigned int j = 0; j < 3; ++j)
            {
                if (g_akStyleVertices_02c62140[i][j].m_uiCurrSize != 0)
                {
                    g_pkRenderer_006bd200->CreateMesh(&pkMesh, &m_aiStyleMeshes[i * 3 + j], g_pkUIManager_006bd200->m_pkShader->m_iShader);
                    pkMesh->m_uiTriangles = g_akStyleVertices_02c62140[i][j].m_uiCurrSize >> 1;
                    pkMesh->m_iIndexBuffer = iIndexBuffer;
                    pkMesh->m_uiFirstIndex = (auiStyleFirst[i * 3 + j] >> 1) * 3;
                    pkMesh->m_iVertexBuffer = iVertexBuffer;
                    pkMesh->SetTexture(0, m_pkFont->GetTexture(m_pkFont->GetStyle(i)->GetLayer(j)));
                    pkMesh->m_asStates[0] = 9;
                    pkMesh->SetTexture(1, m_pkFont->GetSampler(m_pkFont->GetStyle(i)->GetLayer(j)));
                    pkMesh->m_asStates[1] = 9;
                    pkMesh->m_ucTextures = 2;
                }
            }
        }
    }
    for (unsigned int i = 0; i < kIcons.size(); ++i)
    {
        const unsigned int uiCount = kIcons[i].size();
        if (uiCount != 0)
        {
            IconFont_006bf2a0& kFont = m_kIconFonts[i];
            Font_006bf2a0* pkFont = kFont.m_pkFont;
            g_pkRenderer_006bd200->CreateMesh(&pkMesh, &kFont.m_iMesh, g_pkUIManager_006bd200->m_pkShader->m_iShader);
            pkMesh->m_uiTriangles = uiCount >> 1;
            pkMesh->m_uiFirstIndex = (kIconFirst[i].m_uiFirst >> 1) * 3;
            pkMesh->m_iIndexBuffer = iIndexBuffer;
            pkMesh->m_iVertexBuffer = iVertexBuffer;
            pkMesh->SetTexture(0, pkFont->GetTexture(0));
            pkMesh->m_asStates[0] = 9;
            pkMesh->SetTexture(1, pkFont->GetSampler(0));
            pkMesh->m_asStates[1] = 9;
            pkMesh->m_ucTextures = 2;
        }
    }
}
