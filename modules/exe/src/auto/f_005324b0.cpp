// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills in what the shaders of the terrain read for one view: the view's matrices, the light, the sizes, the weights of
// a curve through four points, and the fog.
#include <math.h>

// src: LIB (d3dx9)
struct D3DXMATRIX;
// src: LIB (d3dx9)
struct D3DXVECTOR3;
// src: GUESS (confidence: low)
extern "C"
{
// src: LIB (d3dx9) [0x0080e73c]
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pkOut, const D3DXMATRIX* pkFirst, const D3DXMATRIX* pkSecond);
// src: LIB (d3dx9) [0x0080e748]
D3DXVECTOR3* __stdcall D3DXVec3Normalize(D3DXVECTOR3* pkOut, const D3DXVECTOR3* pkIn);
}
// src: LIB (d3dx9)
struct D3DXMATRIX
{
    // src: LIB (d3dx9)
    __forceinline D3DXMATRIX operator*(const D3DXMATRIX& k) const
    {
        D3DXMATRIX kOut;
        D3DXMatrixMultiply(&kOut, this, &k);
        return kOut;
    }

    float m[4][4];  // src: GUESS (confidence: low)
};
// src: LIB (d3dx9)
struct D3DXVECTOR3
{
    // src: LIB (d3dx9)
    __forceinline D3DXVECTOR3() {}
    // src: LIB (d3dx9)
    __forceinline D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: LIB (d3dx9)
    __forceinline D3DXVECTOR3(const D3DXVECTOR3& k) : x(k.x), y(k.y), z(k.z) {}
    // src: LIB (d3dx9)
    __forceinline D3DXVECTOR3 operator+(const D3DXVECTOR3& k) const { D3DXVECTOR3 kOut(*this); kOut.x += k.x; kOut.y += k.y; kOut.z += k.z; return kOut; }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_005324b0
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_005324b0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_005324b0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector2_005324b0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_005324b0(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// What the shader reads.
// src: GUESS (confidence: low)
struct Constants_005324b0
{
    D3DXMATRIX m_kViewCamera;  // src: GUESS (confidence: low)
    D3DXMATRIX m_kProjection;       // src: GUESS (confidence: low), +0x040
    char m_ac080[0x10];  // src: GUESS (confidence: low)
    Vector4_005324b0 m_k090;        // src: GUESS (confidence: low), +0x090
    Vector4_005324b0 m_akWeights[4]; // src: GUESS (confidence: low), +0x0a0
    float m_fDetail;                // src: GUESS (confidence: low), +0x0e0
    float m_af0e4[3];  // src: GUESS (confidence: low)
    float m_f0f0;  // src: GUESS (confidence: low)
    float m_af0f4[3];  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kScale;           // src: GUESS (confidence: low), +0x100
    float m_f10c;  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kLightColour;     // src: GUESS (confidence: low), +0x110
    float m_f11c;  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kLight;           // src: GUESS (confidence: low), +0x120
    float m_f12c;  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kEye;             // src: GUESS (confidence: low), +0x130
    float m_f13c;  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kAxis;            // src: GUESS (confidence: low), +0x140
    float m_f14c;  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kHalf;            // src: GUESS (confidence: low), +0x150
    float m_f15c;  // src: GUESS (confidence: low)
    Vector2_005324b0 m_kTexel;      // src: GUESS (confidence: low), +0x160
    float m_af168[2];  // src: GUESS (confidence: low)
    Vector2_005324b0 m_kTile;       // src: GUESS (confidence: low), +0x170
    float m_af178[2];  // src: GUESS (confidence: low)
    Vector2_005324b0 m_kMapSize;    // src: GUESS (confidence: low), +0x180
    float m_af188[2];  // src: GUESS (confidence: low)
    float m_fScale;                 // src: GUESS (confidence: low), +0x190
    float m_af194[3];  // src: GUESS (confidence: low)
    float m_f1a0;  // src: GUESS (confidence: low)
    float m_af1a4[3];  // src: GUESS (confidence: low)
    float m_f1b0;  // src: GUESS (confidence: low)
    float m_af1b4[3];  // src: GUESS (confidence: low)
    float m_f1c0;  // src: GUESS (confidence: low)
    float m_af1c4[3];  // src: GUESS (confidence: low)
    float m_f1d0;  // src: GUESS (confidence: low)
    float m_af1d4[3];  // src: GUESS (confidence: low)
    float m_f1e0;  // src: GUESS (confidence: low)
    float m_af1e4[3];  // src: GUESS (confidence: low)
    D3DXMATRIX m_kScreen;           // src: GUESS (confidence: low), +0x1f0
    Vector2_005324b0 m_kPixels;     // src: GUESS (confidence: low), +0x230
    float m_af238[2];  // src: GUESS (confidence: low)
    float m_f240;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FogConstants_005324b0
{
    Vector4_005324b0 m_kColour;  // src: GUESS (confidence: low)
    Vector4_005324b0 m_kHaze;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00532a60;
// src: GUESS (confidence: low)
class ConstantBuffer_005324b0
{
public:
    // src: GUESS (confidence: low) [0x007e1490]
    Constants_005324b0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FogBuffer_005324b0
{
public:
    // src: GUESS (confidence: low) [0x007e12f0]
    FogConstants_005324b0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
};
// src: GUESS (confidence: low)
class ConstantType_005324b0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_005324b0* Create(Queue_00532a60* pkQueue);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02c713d0]
extern ConstantBuffer_005324b0* g_pkTerrainConstants_005324b0;
// src: GUESS (confidence: low) [0x02c713b0]
extern FogBuffer_005324b0* g_pkFogConstants_005324b0;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low) [0x00a2b10c]
extern unsigned int g_uiLeastDetail_005324b0;
// src: GUESS (confidence: low) [0x00c11b94]
extern unsigned int g_uiMostDetail_005324b0;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vector4_005324b0 g_k271f0_005324b0;
// src: GUESS (confidence: low) [0x00c27200]
extern Vector4_005324b0 g_kFogColour_005324b0;
// src: GUESS (confidence: low) [0x00c27210]
extern Vector4_005324b0 g_kFog_005324b0;

// The fog's numbers for the height of the view's eye.
// src: GUESS (confidence: low)
__forceinline void SetHaze_005324b0(Vector4_005324b0& kHaze, const D3DXMATRIX& kInverse)
{
    const float& fDensity = g_kFog_005324b0.x;
    const float fHeight = kInverse.m[3][2];
    kHaze.x = -g_kFog_005324b0.x;
    kHaze.y = expf(-(fHeight * fDensity)) * (-1.0f / fDensity) * g_kFog_005324b0.y;
    kHaze.z = 0.0f;
    kHaze.w = g_kFog_005324b0.w;
}

// src: GUESS (confidence: low)
class Overlay_00532a60
{
public:
    // src: GUESS (confidence: low) [0x005324b0]
    void SetView(const Matrix_00532a60* pkView, const Matrix_00532a60* pkInverse, const Matrix_00532a60* pkCamera,
                 const Matrix_00532a60* pkScreen, const Matrix_00532a60* pkProjection, float fScale,
                     Queue_00532a60* pQueue);

    char m_ac0000[0x400];  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kLightColour;     // src: GUESS (confidence: low), +0x0400
    D3DXVECTOR3 m_kLight;           // src: GUESS (confidence: low), +0x040c
    char m_ac0418[0x110];  // src: GUESS (confidence: low)
    float m_f0528;  // src: GUESS (confidence: low)
    char m_ac052c[0x1584];  // src: GUESS (confidence: low)
    unsigned int m_uiMapWidth;      // src: GUESS (confidence: low), +0x1ab0
    unsigned int m_uiMapHeight;     // src: GUESS (confidence: low), +0x1ab4
    char m_ac1ab8[0x14];  // src: GUESS (confidence: low)
    D3DXVECTOR3 m_kScale;           // src: GUESS (confidence: low), +0x1acc
    char m_ac1ad8[0x92c];  // src: GUESS (confidence: low)
    int m_iMode;                    // src: GUESS (confidence: low), +0x2404
    int m_i2408;  // src: GUESS (confidence: low)
    int m_i240c;  // src: GUESS (confidence: low)
    int m_ai2410[2];  // src: GUESS (confidence: low)
    int m_i2418;  // src: GUESS (confidence: low)
    int m_i241c;  // src: GUESS (confidence: low)
    int m_ai2420[2];  // src: GUESS (confidence: low)
    unsigned int m_uiDetail;        // src: GUESS (confidence: low), +0x2428
};

void Overlay_00532a60::SetView(const Matrix_00532a60* pkView, const Matrix_00532a60* pkInverse,
                               const Matrix_00532a60* pkCamera, const Matrix_00532a60* pkScreen,
                                   const Matrix_00532a60* pkProjection, float fScale, Queue_00532a60* pQueue)
{
    ConstantBuffer_005324b0* pkBuffer;
    if (pQueue)
        pkBuffer = ((ConstantType_005324b0*)g_pkTerrainConstants_005324b0)->Create(pQueue);
    else
        pkBuffer = g_pkTerrainConstants_005324b0;
    const Vector4_005324b0 kCube(-0.125f, 0.875f, -0.875f, 0.125f);
    const Vector4_005324b0 kSquare(0.375f, -1.5f, 1.125f, 0.0f);
    const Vector4_005324b0 kLine(-0.375f, 0.0f, 0.375f, 0.0f);
    const Vector4_005324b0 kStart(0.125f, 0.75f, 0.125f, 0.0f);
    const D3DXMATRIX& kInverse = *(const D3DXMATRIX*)pkInverse;
    Constants_005324b0* pk = pkBuffer->Map(0);
    pk->m_kViewCamera = *(const D3DXMATRIX*)pkView * *(const D3DXMATRIX*)pkCamera;
    pk->m_kProjection = *(const D3DXMATRIX*)pkProjection;
    pk->m_kScale = m_kScale;
    pk->m_kLightColour = m_kLightColour;
    pk->m_kLight = m_kLight;
    pk->m_kPixels = Vector2_005324b0((float)g_uiWidth_0051c970, (float)g_uiHeight_0051c970);
    pk->m_akWeights[0] = kCube;
    pk->m_akWeights[1] = kSquare;
    pk->m_akWeights[2] = kLine;
    pk->m_akWeights[3] = kStart;
    const unsigned int uiDetail = m_uiDetail;
    if (g_uiLeastDetail_005324b0 > uiDetail)
        g_uiLeastDetail_005324b0 = uiDetail;
    if (g_uiMostDetail_005324b0 < uiDetail)
        g_uiMostDetail_005324b0 = uiDetail;
    pk->m_fDetail = (float)uiDetail;
    pk->m_f0f0 = 1.0f;
    pk->m_k090 = g_k271f0_005324b0;
    D3DXVECTOR3 kAxis(kInverse.m[0][2], kInverse.m[1][2], kInverse.m[2][2]);
    pk->m_kAxis = kAxis;
    pk->m_kEye.x = kInverse.m[3][0];
    pk->m_kEye.y = kInverse.m[3][1];
    pk->m_kEye.z = kInverse.m[3][2];
    D3DXVECTOR3 kHalf = m_kLight + kAxis;
    D3DXVec3Normalize(&kHalf, &kHalf);
    pk->m_kHalf = kHalf;
    pk->m_kScreen = *(const D3DXMATRIX*)pkScreen;
    pk->m_fScale = fScale;
    pk->m_kTexel.x = 1.0f / 1024.0f;
    pk->m_kTexel.y = -1.0f / 1024.0f;
    const Vector2_005324b0 kMapSize((float)m_uiMapWidth, (float)m_uiMapHeight);
    pk->m_kTile.x = 2.0f / 1024.0f;
    pk->m_kTile.y = 2.0f / 1024.0f;
    pk->m_kMapSize = kMapSize;
    pk->m_f240 = m_f0528;
    pk->m_f1a0 = m_iMode == 2 ? 1.0f : 0.0f;
    pk->m_f1d0 = 1.0f;
    pk->m_f1e0 = m_i240c ? 1.0f : 0.0f;
    pk->m_f1c0 = m_i2418 ? 1.0f : 0.0f;
    pk->m_f1b0 = m_i241c ? 1.0f : 0.0f;
    pkBuffer->Unmap(0);
    FogConstants_005324b0* pkFog = g_pkFogConstants_005324b0->Map(0);
    pkFog->m_kColour = g_kFogColour_005324b0;
    SetHaze_005324b0(pkFog->m_kHaze, kInverse);
    g_pkFogConstants_005324b0->Unmap(0);
    if (pQueue)
        g_pkTextures_0044d0f0->ReleaseBuffer(pkBuffer->m_usId);
}
