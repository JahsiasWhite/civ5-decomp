// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the shadows of one spot light: makes the shadow map, darkens the part of the screen that the light reaches,
// draws the shadows on transparent and on opaque ground, and after the last light finishes the picture.
#include <algorithm>

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);

// The six planes around what a matrix shows.
// src: GUESS (confidence: low)
struct Frustum_00581a10
{
    // src: GUESS (confidence: low) [0x0083a1e0]
    void Build(const D3DXMATRIX* pMatrix, bool bA);
    // src: GUESS (confidence: low) [0x0083a350]
    int Test(const void* pPoints, int iCount);
    float m_aaf[6][4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Color_00581a10
{
    // src: GUESS (confidence: low)
    __forceinline Color_00581a10(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Color_00581a10(const Color_00581a10& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0057f900
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// The constants of the technique, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_00581a10
{
    char m_ac000[0x1d0];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kPosition;    // src: GUESS (confidence: low), +0x1d0
    char m_ac1e0[0x30];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kDirection;   // src: GUESS (confidence: low), +0x210
    char m_ac220[0x30];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kFalloff;     // src: GUESS (confidence: low), +0x250
    char m_ac260[0x30];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kCone;        // src: GUESS (confidence: low), +0x290
    char m_ac2a0[0x30];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kDiffuse;     // src: GUESS (confidence: low), +0x2d0
    char m_ac2e0[0x30];  // src: GUESS (confidence: low)
    Vec4_0057f900 m_kAmbient;     // src: GUESS (confidence: low), +0x310
    char m_ac320[0x40];  // src: GUESS (confidence: low)
    float m_fBias;                // +0x360, src: GUESS (confidence: low)
    char m_ac364[0xc];  // src: GUESS (confidence: low)
    float m_fStrength;            // src: GUESS (confidence: low), +0x370
};
// The values of all spot lights.
// src: GUESS (confidence: low)
struct Array_00581f30
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0057f900& operator[](unsigned int i) const { return m_p[i]; }
    Vec4_0057f900* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lights_0057f900
{
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    Array_00581f30 m_pkPosition;   // src: GUESS (confidence: low), +0x4c
    Array_00581f30 m_pkDirection;  // src: GUESS (confidence: low), +0x50
    Array_00581f30 m_pkAmbient;    // src: GUESS (confidence: low), +0x54
    Array_00581f30 m_pkDiffuse;    // src: GUESS (confidence: low), +0x58
    Array_00581f30 m_pkFalloff;    // src: GUESS (confidence: low), +0x5c
    Array_00581f30 m_pkCone;       // src: GUESS (confidence: low), +0x60
};

// src: GUESS (confidence: low)
class Queue_00581a10
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_00581a10 kClear, float fDepth, unsigned char ucA,
                            unsigned char ucB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class ConstantBuffer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x007e1290]
    Constants_00581a10* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low), +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_00581a10* Create(Queue_00581a10* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_00581a10* g_pConstants_00581a10;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00581a10* g_pRenderer_00581a10;

// "ShadowLight_Transparent" and "ShadowLight_Opaque"; the exe holds each text several times.
// src: EXE [0x0095d66c]
extern const char g_szTransparent_0095d66c[];
// src: EXE [0x0095d684]
extern const char g_szOpaque_0095d684[];
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iNoStencil_00581a10;
// Makes the matrix that shows the scene from a light.
// src: GUESS (confidence: low) [0x0057c9b0]
void MakeSpotMatrix_0057c9b0(const Vec4_0057f900* pkFalloff, const Vec4_0057f900* pkCone,
                             const Vec4_0057f900* pkDiffuse,
                             const Vec4_0057f900* pkDirection, float fNear, D3DXMATRIX* pOut);

// src: GUESS (confidence: low)
class Drawer_0057f900
{
public:
    // src: GUESS (confidence: low) [0x0057f900]
    void DrawSpotLight(void* pSource, const Lights_0057f900* pLights, int iLight, float fStrength);
};

// src: GUESS (confidence: low)
class Drawer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00581f30]
    void DrawSpotShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners, void* pSource,
                          Lights_0057f900* pLights, int iLight, int iNumber, int iCount, float fBias, float fScale);
    // src: GUESS (confidence: low) [0x00580380]
    void DrawShadowMap(void* pSource, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057c480]
    void DrawStencil(void* pTarget, void* pDepth, void* pMesh, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057c620]
    void DrawStencilInside(void* pTarget, void* pDepth, void* pMesh, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    // src: GUESS (confidence: low) [0x00580d20]
    void Render(void* pTarget, void* pDepth, void* pSource);
    // src: GUESS (confidence: low) [0x0057b810]
    void ClearAlpha(void* pTarget, void* pDepth);
    char m_pad00[0x14];  // src: GUESS (confidence: low)
    Queue_00581a10* m_pQueue;     // src: GUESS (confidence: low), +0x14
    char m_pad18[8];  // src: GUESS (confidence: low)
    unsigned int m_uiPass;        // src: GUESS (confidence: low), +0x20
    char m_pad24[0x94];  // src: GUESS (confidence: low)
    unsigned int m_uiStateOpaque;       // src: GUESS (confidence: low), +0xb8
    unsigned int m_uiStateTransparent;  // src: GUESS (confidence: low), +0xbc
    char m_padc0[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiKindOpaque;        // src: GUESS (confidence: low), +0xd0
    unsigned int m_uiKindTransparent;   // src: GUESS (confidence: low), +0xd4
    char m_padd8[0x5fd4 - 0xd8];  // src: GUESS (confidence: low)
    int m_iSkinShadows;           // src: GUESS (confidence: low), +0x5fd4
    char m_pad5fd8[0x58];  // src: GUESS (confidence: low)
    int m_iBox;                   // src: GUESS (confidence: low), +0x6030
};

// src: GUESS (confidence: low) [0x00581f30]
void Drawer_00581a10::DrawSpotShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners,
                                       void* pSource, Lights_0057f900* pLights, int iLight, int iNumber,
                                       int iCount, float fBias, float fScale)
{
    const float fNear = std::max(10.0f, pLights->m_pkAmbient[iLight].m_fX);
    const float& fEnd = pLights->m_pkDiffuse[iLight].m_fW;
    const float fFar = fEnd;
    const float fPart = 1.0f / (pLights->m_pkDiffuse[iLight].m_fW - fNear);
    pLights->m_pkDiffuse[iLight].m_fW = fPart * fFar;
    pLights->m_pkDirection[iLight].m_fW = fPart * fNear;
    const float fStrength = fScale / fFar;

    D3DXMATRIX kShadow;
    MakeSpotMatrix_0057c9b0(&pLights->m_pkFalloff[iLight], &pLights->m_pkCone[iLight], &pLights->m_pkDiffuse[iLight],
                            &pLights->m_pkDirection[iLight], fNear, &kShadow);
    DrawShadowMap(pSource, &kShadow);
    if (m_iSkinShadows)
        ((Drawer_0057f900*)this)->DrawSpotLight(pSource, pLights, iLight, fStrength);

    const bool bLast = iNumber == iCount - 1;
    if (g_iNoStencil_00581a10 == 0)
    {
        Frustum_00581a10 kFrustum;
        kFrustum.Build(&kShadow, false);
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, 0.0f, 0.0f, 0.5f);
        D3DXMatrixInverse(&kShadow, 0, &kShadow);
        D3DXMATRIX kBox;
        D3DXMatrixMultiply(&kBox, &kMove, &kShadow);
        D3DXMATRIX kBoxView;
        D3DXMatrixMultiply(&kBoxView, &kBox, pView);
        if (kFrustum.Test(pCorners, 4))
            DrawStencil(pTarget, pDepth, &m_iBox, &kBoxView);
        else
            DrawStencilInside(pTarget, pDepth, &m_iBox, &kBoxView);
    }
    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindTransparent, m_uiStateTransparent, 0, g_szTransparent_0095d66c,
                         Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0,
                         5, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kDirection = pLights->m_pkDirection[iLight];
        pConstants->m_kFalloff = pLights->m_pkFalloff[iLight];
        pConstants->m_kCone = pLights->m_pkCone[iLight];
        pConstants->m_kDiffuse = pLights->m_pkDiffuse[iLight];
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kAmbient = pLights->m_pkAmbient[iLight];
        pConstants->m_fBias = fBias;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x41, 0x10, 0, 1, 0);
        m_pQueue->Commit();
    }
    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindOpaque, m_uiStateOpaque, 0, g_szOpaque_0095d684,
                         Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0,
                         1, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kDirection = pLights->m_pkDirection[iLight];
        pConstants->m_kFalloff = pLights->m_pkFalloff[iLight];
        pConstants->m_kCone = pLights->m_pkCone[iLight];
        pConstants->m_kDiffuse = pLights->m_pkDiffuse[iLight];
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kAmbient = pLights->m_pkAmbient[iLight];
        pConstants->m_fBias = fBias;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x44, 0x10, 0, 1, 0);
        m_pQueue->Commit();
    }
    if (bLast)
        Render(pTarget, pDepth, pSource);
    else
        ClearAlpha(pTarget, pDepth);
}
