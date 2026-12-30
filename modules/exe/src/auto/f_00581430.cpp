// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: DrawPointLight is declared noalias; without it the compiler thinks it keeps the direction's address.
// Draws the shadows of one point light: makes the shadow map around it, darkens the part of the screen that the light
// reaches, draws the shadows on transparent and on opaque ground, and after the last light finishes the picture.
#include <algorithm>

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* pOut, float sx, float sy, float sz);

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);

// src: GUESS (confidence: low)
struct Vec3_00581430
{
    __forceinline Vec3_00581430(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    __forceinline Vec3_00581430(const Vec3_00581430& k)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
    }
    __forceinline float GetLengthSquared() const { return m_fX * m_fX + m_fY * m_fY + m_fZ * m_fZ; }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// Whether a ball touches the area with these corners.
// src: GUESS (confidence: low) [0x00835a10]
int TestSphere_00835a10(const Vec3_00581430* pkMiddle, float fRadius, const void* pCorners, int iCorners);

// src: GUESS (confidence: low)
struct Color_00581a10
{
    __forceinline Color_00581a10(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_00581a10(const Color_00581a10& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Vec4_0057f550
{
    __forceinline Vec4_0057f550(const Vec3_00581430& k, float fW) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ),
        m_fW(fW) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

// The constants of the technique, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_00581a10
{
    Vec4_0057f550 m_kColor;      // +0x000, src: GUESS (confidence: low)
    char m_ac010[0x30];
    Vec4_0057f550 m_kRange;      // +0x040, src: GUESS (confidence: low)
    char m_ac050[0x30];
    Vec4_0057f550 m_kPosition;   // +0x080, src: GUESS (confidence: low)
    char m_ac090[0x30];
    float m_fInner;              // +0x0c0, src: GUESS (confidence: low)
    float m_fFalloff;            // +0x0c4, src: GUESS (confidence: low)
    char m_ac0c8[8];
    Vec4_0057f550 m_kDirection;  // +0x0d0, src: GUESS (confidence: low)
    char m_ac0e0[0x280];
    float m_fBias;               // +0x360, src: GUESS (confidence: low)
    char m_ac364[0xc];
    float m_fStrength;           // +0x370, src: GUESS (confidence: low)
};

// The values of all point lights.
// src: GUESS (confidence: low)
struct Lights_0057f550
{
    char m_ac00[0x18];
    Vec4_0057f550* m_pkColor;      // +0x18, src: GUESS (confidence: low)
    Vec4_0057f550* m_pkPosition;   // +0x1c, src: GUESS (confidence: low)
    Vec4_0057f550* m_pkRange;      // +0x20, src: GUESS (confidence: low)
    Vec4_0057f550* m_pkDirection;  // +0x24, src: GUESS (confidence: low)
};

// What the shadows are drawn of.
// src: GUESS (confidence: low)
struct Source_00581430
{
    char m_ac000[0x88c];
    float m_fNear;  // +0x88c, src: GUESS (confidence: low)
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
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a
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

// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iNoStencil_00581a10;
// src: GUESS (confidence: low)
class Drawer_0057f550
{
public:
    // src: GUESS (confidence: low) [0x0057f550]
    __declspec(noalias) void DrawPointLight(void* pSource, const Lights_0057f550* pLights, int iLight,
                                            const Vec4_0057f550& kDirection,
                        float fStrength);
};

// src: GUESS (confidence: low)
class Drawer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00581430]
    void DrawPointShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners,
                         Source_00581430* pSource, const Lights_0057f550* pLights, int iLight, int iNumber,
                         int iCount, float fBias, float fScale);
    // src: GUESS (confidence: low) [0x0057fe00]
    void DrawShadowCube(const Vec4_0057f550* pkPosition, void* pSource, float fNear, float fFar);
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
    char m_pad00[0x14];
    Queue_00581a10* m_pQueue;     // +0x14
    char m_pad18[8];
    unsigned int m_uiPass;        // +0x20
    char m_pad24[0x94];
    unsigned int m_uiStateOpaque;       // +0xb8
    unsigned int m_uiStateTransparent;  // +0xbc
    char m_padc0[0x10];
    unsigned int m_uiKindOpaque;        // +0xd0
    unsigned int m_uiKindTransparent;   // +0xd4
    char m_padd8[0x5fd4 - 0xd8];
    int m_iSkinShadows;           // +0x5fd4
    char m_pad5fd8[0x1c];
    int m_iSphere;                // +0x5ff4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00581430]
void Drawer_00581a10::DrawPointShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners,
                                       Source_00581430* pSource, const Lights_0057f550* pLights, int iLight,
                                           int iNumber,
                                       int iCount, float fBias, float fScale)
{
    const float fInner = std::max(pSource->m_fNear, pLights->m_pkRange[iLight].m_fX);
    const float fOuter = pLights->m_pkRange[iLight].m_fW;
    const float fStrength = (fScale - fInner) / (fOuter - fInner);
    DrawShadowCube(&pLights->m_pkPosition[iLight], pSource, fInner, fOuter);

    const Vec4_0057f550& kFrom = pLights->m_pkDirection[iLight];
    const Vec3_00581430 kTo = (const Vec3_00581430&)kFrom;
    const Vec4_0057f550 kDirection(kTo, kFrom.m_fW);
    int iFlags = 0xe;
    if (Vec3_00581430(kDirection.m_fX, kDirection.m_fY, kDirection.m_fZ).GetLengthSquared() > 0.0f)
        iFlags = 0x11;

    if (m_iSkinShadows)
        ((Drawer_0057f550*)this)->DrawPointLight(pSource, pLights, iLight, kDirection, fStrength);

    const bool bLast = iNumber == iCount - 1;
    if (g_iNoStencil_00581a10 == 0)
    {
        const float fRadius = std::min(100000.0f, pLights->m_pkRange[iLight].m_fW);
        D3DXMATRIX kSize;
        D3DXMatrixScaling(&kSize, fRadius, fRadius, fRadius);
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, pLights->m_pkPosition[iLight].m_fX, pLights->m_pkPosition[iLight].m_fY,
                              pLights->m_pkPosition[iLight].m_fZ);
        const Vec4_0057f550& kAt = pLights->m_pkPosition[iLight];
        const Vec3_00581430 kMiddle(kAt.m_fX, kAt.m_fY, kAt.m_fZ);
        D3DXMATRIX kSphere;
        D3DXMatrixMultiply(&kSphere, &kSize, &kMove);
        D3DXMATRIX kSphereView;
        D3DXMatrixMultiply(&kSphereView, &kSphere, pView);
        if (TestSphere_00835a10(&kMiddle, fRadius * 1.05f, pCorners, 4))
            DrawStencil(pTarget, pDepth, &m_iSphere, &kSphereView);
        else
            DrawStencilInside(pTarget, pDepth, &m_iSphere, &kSphereView);
    }

    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindTransparent, m_uiStateTransparent, 0, "ShadowLight_Transparent",
                         Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0, 5, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kRange = pLights->m_pkRange[iLight];
        pConstants->m_kColor = pLights->m_pkColor[iLight];
        pConstants->m_fInner = fInner;
        pConstants->m_fFalloff = 1.0f / (fOuter - fInner);
        pConstants->m_kDirection = kDirection;
        pConstants->m_fBias = fBias;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x41, iFlags, 0, 1, 0);
        m_pQueue->Commit();
    }

    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindOpaque, m_uiStateOpaque, 0, "ShadowLight_Opaque",
                         Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0, 1, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kRange = pLights->m_pkRange[iLight];
        pConstants->m_kColor = pLights->m_pkColor[iLight];
        pConstants->m_fInner = fInner;
        pConstants->m_fFalloff = 1.0f / (fOuter - fInner);
        pConstants->m_fBias = fBias;
        pConstants->m_kDirection = kDirection;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x44, iFlags, 0, 1, 0);
        m_pQueue->Commit();
    }

    if (bLast)
        Render(pTarget, pDepth, pSource);
    else
        ClearAlpha(pTarget, pDepth);
}
