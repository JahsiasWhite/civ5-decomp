// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the constants that every shader of a picture shares: the camera's matrices, the lights, the time, the gamma, and
// the numbers for the depth and the focus.
#include <math.h>

// src: LIB (d3dx9)
struct D3DXMATRIX;
// src: GUESS (confidence: low)
extern "C"
{
// src: LIB (d3dx9) [0x0080e73c]
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pkOut, const D3DXMATRIX* pkFirst, const D3DXMATRIX* pkSecond);
// src: LIB (d3dx9) [0x0080e766]
D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pkOut, float* pfDeterminant, const D3DXMATRIX* pkFrom);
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

// src: GUESS (confidence: low)
struct Vector4_0057da10
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_0057da10(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_0057da10
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector2_0057da10
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_0057da10(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FieldHolder_008e49a0
{
public:
    // src: GUESS (confidence: low) [0x0084a940]
    float GetFloat() const;
};
// src: GUESS (confidence: low)
class Camera_0057da10
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pkView, D3DXMATRIX* pkProjection) const;

    // src: GUESS (confidence: low)
    __forceinline float GetAngle() const { return m_fAngle; }
    // src: GUESS (confidence: low)
    __forceinline float GetWidthAngle() const 
    {
        const float fAngle = GetAngle();
        return ((const FieldHolder_008e49a0*)this)->GetFloat() * fAngle;
    }

    int m_i04;  // src: GUESS (confidence: low)
    float m_fAngle;  // +0x08, in degrees, src: GUESS (confidence: low)
    char m_ac0c[0xc4];  // src: GUESS (confidence: low)
    float m_fNear;   // +0xd0, src: GUESS (confidence: low)
};

// What is mapped, by buffer.
// src: GUESS (confidence: low)
struct CameraConstants_0057da10
{
    D3DXMATRIX m_kViewProjection;  // +0x0, src: GUESS (confidence: low)
    Vector4_0057da10 m_kPlane;  // +0x40, src: GUESS (confidence: low)
    D3DXMATRIX m_kInverseView;  // +0x50, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ViewConstants_0057da10
{
    D3DXMATRIX m_kViewProjection;  // +0x0, src: GUESS (confidence: low)
    D3DXMATRIX m_kView;  // +0x40, src: GUESS (confidence: low)
    Vector4_0057da10 m_kPlane;  // +0x80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TwoNumbers_0057da10
{
    float m_fFirst;  // +0x0, src: GUESS (confidence: low)
    float m_af04[3];  // src: GUESS (confidence: low)
    float m_fSecond;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LightConstants_0057da10
{
    char m_ac000[0x380];  // src: GUESS (confidence: low)
    float m_fDiffuse;  // +0x380, src: GUESS (confidence: low)
    float m_af384[3];  // src: GUESS (confidence: low)
    float m_fAmbient;  // +0x390, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SkyConstants_0057da10
{
    float m_af00[4];  // src: GUESS (confidence: low)
    Vector3_0057da10 m_kSecond;  // +0x10, src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    Vector3_0057da10 m_kFirst;  // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DepthConstants_0057da10
{
    D3DXMATRIX m_kProjection;  // +0x0, src: GUESS (confidence: low)
    float m_fNear;  // +0x40, src: GUESS (confidence: low)
    float m_af44[3];  // src: GUESS (confidence: low)
    float m_fOneOverFocus;  // +0x50, src: GUESS (confidence: low)
    float m_af54[3];  // src: GUESS (confidence: low)
    float m_fDepth;  // +0x60, src: GUESS (confidence: low)
    float m_af64[3];  // src: GUESS (confidence: low)
    float m_fBlurX;  // +0x70, src: GUESS (confidence: low)
    float m_fBlurY;  // +0x74, src: GUESS (confidence: low)
    float m_af78[6];  // src: GUESS (confidence: low)
    float m_fTwoPixelsX;  // +0x90, src: GUESS (confidence: low)
    float m_fTwoPixelsY;  // +0x94, src: GUESS (confidence: low)
    float m_af98[2];  // src: GUESS (confidence: low)
    Vector2_0057da10 m_kPixel;  // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FogConstants_0057da10
{
    float m_fEnd;  // +0x0, src: GUESS (confidence: low)
    float m_af04[3];  // src: GUESS (confidence: low)
    float m_fStrength;  // +0x10, src: GUESS (confidence: low)
    float m_af14[3];  // src: GUESS (confidence: low)
    float m_fOneOverEnd;  // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SizeConstants_0057da10
{
    float m_fWidth;  // +0x0, src: GUESS (confidence: low)
    float m_fHeight;  // +0x4, src: GUESS (confidence: low)
    float m_af08[2];  // src: GUESS (confidence: low)
    float m_fOneOverFocus;  // +0x10, src: GUESS (confidence: low)
    float m_af14[3];  // src: GUESS (confidence: low)
    float m_fDepth;  // +0x20, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e12d0]
    int SetAndGet90_007e12d0(int iArg);
    // src: GUESS (confidence: low) [0x007e12f0]
    int SetAndGet20_007e12f0(int iArg);
    // src: GUESS (confidence: low) [0x007e1290]
    int SetAndGet3a0_007e1290(int iArg);
    // src: GUESS (confidence: low) [0x007e1300]
    int SetAndGet30_007e1300(int iArg);
    // src: GUESS (confidence: low) [0x007e1410]
    int SetAndGet10_007e1410(int iArg);
    // src: GUESS (confidence: low) [0x007e12b0]
    int SetAndGetb0_007e12b0(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};
// src: GUESS (confidence: low)
struct Resource_007e64b0;
// src: GUESS (confidence: low) [0x02c713f8]
extern const Resource_007e64b0* g_pkConstants_02c713f8;
// src: GUESS (confidence: low) [0x02c713e4]
extern const Resource_007e64b0* g_pkConstants_02c713e4;
// src: GUESS (confidence: low) [0x02c71368]
extern const Resource_007e64b0* g_pkConstants_02c71368;
// src: GUESS (confidence: low) [0x02c713e8]
extern const Resource_007e64b0* g_pkConstants_02c713e8;
// src: GUESS (confidence: low) [0x02c713f4]
extern const Resource_007e64b0* g_pkConstants_02c713f4;
// src: GUESS (confidence: low) [0x02c713d4]
extern const Resource_007e64b0* g_pkConstants_02c713d4;
// src: GUESS (confidence: low) [0x02c713ec]
extern const Resource_007e64b0* g_pkConstants_02c713ec;
// src: GUESS (confidence: low) [0x02c713f0]
extern const Resource_007e64b0* g_pkConstants_02c713f0;
// src: GUESS (confidence: low) [0x02c713e0]
extern const Resource_007e64b0* g_pkConstants_02c713e0;
// src: GUESS (confidence: low) [0x02c713dc]
extern const Resource_007e64b0* g_pkConstants_02c713dc;
// src: GUESS (confidence: low) [0x02c713cc]
extern const Resource_007e64b0* g_pkConstants_02c713cc;

// src: GUESS (confidence: low)
struct Sky_0057da10
{
    char m_ac000[0x4d0];  // src: GUESS (confidence: low)
    Vector3_0057da10 m_kFirst;   // +0x4d0, src: GUESS (confidence: low)
    Vector3_0057da10 m_kSecond;  // +0x4dc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_0057da10
{
    char m_ac000[0x20];  // src: GUESS (confidence: low)
    Sky_0057da10 m_kSky;       // +0x020, src: GUESS (confidence: low)
    char m_ac508[0x360];  // src: GUESS (confidence: low)
    float m_fFar;  // +0x868, src: GUESS (confidence: low)
    float m_fFocus;  // +0x86c, src: GUESS (confidence: low)
    float m_fBlur;  // +0x870, src: GUESS (confidence: low)
    float m_f874;  // src: GUESS (confidence: low), +0x874
    float m_fFogEnd;  // +0x878, src: GUESS (confidence: low)
    float m_fFogStrength;  // +0x87c, src: GUESS (confidence: low)
    float m_fGamma;  // +0x880, src: GUESS (confidence: low)
    float m_fDiffuse;  // +0x884, src: GUESS (confidence: low)
    float m_fAmbient;  // +0x888, src: GUESS (confidence: low)
    float m_f88c;  // src: GUESS (confidence: low), +0x88c
    float m_f890;  // src: GUESS (confidence: low), +0x890
    float m_f894;  // src: GUESS (confidence: low), +0x894
    float m_fRed;  // +0x898, src: GUESS (confidence: low)
    float m_fGreen;  // +0x89c, src: GUESS (confidence: low)
    float m_fBlue;  // +0x8a0, src: GUESS (confidence: low)
    float m_f8a4;  // src: GUESS (confidence: low), +0x8a4
    float m_f8a8;  // src: GUESS (confidence: low), +0x8a8
    float m_fTime;  // +0x8ac, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_00589370
{
public:
    // src: GUESS (confidence: low) [0x0057da10]
    void PrepareShadows_0057da10(Scene_0057da10* pkScene, const Camera_0057da10* pkCamera);
    // src: GUESS (confidence: low) [0x0057ac70]
    void FillLights_0057da10(LightConstants_0057da10* pkConstants, const Sky_0057da10* pkSky, int iMode);

private:
    char m_ac0000[0xc];  // src: GUESS (confidence: low)
    unsigned int m_uiGammaKind;  // +0x000c, src: GUESS (confidence: low)
    char m_ac0010[0x2c];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;      // +0x003c, src: GUESS (confidence: low)
    unsigned int m_uiHeight;     // +0x0040, src: GUESS (confidence: low)
    char m_ac0044[0x5f94];  // src: GUESS (confidence: low)
    unsigned int m_uiDebug;      // +0x5fd8, src: GUESS (confidence: low)
    int m_i5fdc;  // src: GUESS (confidence: low)
    int m_iLightMode;            // +0x5fe0, src: GUESS (confidence: low)
};

void Renderer_00589370::PrepareShadows_0057da10(Scene_0057da10* pkScene, const Camera_0057da10* pkCamera)
{
    D3DXMATRIX kView, kProjection, kInverseView;
    pkCamera->GetMatrices(&kView, &kProjection);
    D3DXMatrixInverse(&kInverseView, 0, &kView);
    const Sky_0057da10* const pkSky = &pkScene->m_kSky;
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713f8;
        CameraConstants_0057da10* pk = (CameraConstants_0057da10*)pkBuffer->SetAndGet90_007e12d0(0);
        pk->m_kInverseView = kInverseView;
        pk->m_kViewProjection = kView * kProjection;
        pk->m_kPlane = Vector4_0057da10(0.0f, 0.0f, 1.0f, 0.0f);
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713e4;
        ViewConstants_0057da10* pk = (ViewConstants_0057da10*)pkBuffer->SetAndGet90_007e12d0(0);
        pk->m_kViewProjection = kView * kProjection;
        pk->m_kView = kView;
        pk->m_kPlane = Vector4_0057da10(0.0f, 0.0f, 1.0f, 0.0f);
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c71368;
        TwoNumbers_0057da10* pk = (TwoNumbers_0057da10*)pkBuffer->SetAndGet20_007e12f0(0);
        pk->m_fFirst = (float)m_uiDebug;
        pk->m_fSecond = (float)m_uiDebug;
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713e8;
        TwoNumbers_0057da10* pk = (TwoNumbers_0057da10*)pkBuffer->SetAndGet20_007e12f0(0);
        pk->m_fFirst = (float)m_uiGammaKind;
        pk->m_fSecond = pow(pkScene->m_fGamma, 1.0f / 2.2f);
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713f4;
        LightConstants_0057da10* pk = (LightConstants_0057da10*)pkBuffer->SetAndGet3a0_007e1290(0);
        FillLights_0057da10(pk, pkSky, m_iLightMode);
        pk->m_fDiffuse = pkScene->m_fDiffuse;
        pk->m_fAmbient = pkScene->m_fAmbient;
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713d4;
        SkyConstants_0057da10* pk = (SkyConstants_0057da10*)pkBuffer->SetAndGet30_007e1300(0);
        if (pkSky)
        {
            pk->m_kSecond = pkSky->m_kSecond;
            pk->m_kFirst = pkSky->m_kFirst;
        }
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713ec;
        TwoNumbers_0057da10* pk = (TwoNumbers_0057da10*)pkBuffer->SetAndGet10_007e1410(0);
        pk->m_fFirst = pkScene->m_fTime;
        pkBuffer->OnEvent_0084d8c0(0);
    }
    const float fWidth = (float)m_uiWidth;
    const float fHeight = (float)m_uiHeight;
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713f0;
        DepthConstants_0057da10* pk = (DepthConstants_0057da10*)pkBuffer->SetAndGetb0_007e12b0(0);
        const float fBlur = pkScene->m_fBlur * (1.0f / 1600.0f);
        pk->m_fDepth = pkScene->m_fFar - pkScene->m_fFocus;
        pk->m_fOneOverFocus = 1.0f / pkScene->m_fFocus;
        pk->m_fBlurX = fBlur * 0.5f;
        pk->m_fBlurY = fBlur * (1.0f / fHeight * fWidth) * 0.5f;
        pk->m_fTwoPixelsX = 1.0f / fWidth * 2.0f;
        pk->m_fTwoPixelsY = 1.0f / fHeight * 2.0f;
        const float fAngleY = pkCamera->GetAngle();
        const float fAngleX = pkCamera->GetWidthAngle();
        const float fX = tan(fAngleX * 0.017453292519943295);
        const float fY = tan(fAngleY * 0.017453292519943295);
        float fNear = cos(atan(sqrt(fX * fX + fY * fY)) * 0.5f) * pk->m_fDepth;
        if (pkCamera->m_fNear > fNear)
            fNear = pkCamera->m_fNear;
        pk->m_kProjection = kProjection;
        pk->m_fNear = -fNear;
        pk->m_kPixel = Vector2_0057da10(1.0f / fWidth, 1.0f / fHeight);
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713e0;
        Vector4_0057da10* pk = (Vector4_0057da10*)pkBuffer->SetAndGet10_007e1410(0);
        *pk = Vector4_0057da10(pkScene->m_fRed, pkScene->m_fGreen, pkScene->m_fBlue, 1.0f);
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713dc;
        FogConstants_0057da10* pk = (FogConstants_0057da10*)pkBuffer->SetAndGet30_007e1300(0);
        const float fEnd = pkScene->m_fFogEnd;
        pk->m_fEnd = fEnd;
        pk->m_fOneOverEnd = 1.0f / fEnd;
        pk->m_fStrength = pkScene->m_fFogStrength;
        pkBuffer->OnEvent_0084d8c0(0);
    }
    {
        Unk_008cfd50* pkBuffer = (Unk_008cfd50*)g_pkConstants_02c713cc;
        SizeConstants_0057da10* pk = (SizeConstants_0057da10*)pkBuffer->SetAndGet30_007e1300(0);
        pk->m_fWidth = fWidth;
        pk->m_fHeight = fHeight;
        pk->m_fDepth = pkScene->m_fFar - pkScene->m_fFocus;
        pk->m_fOneOverFocus = 1.0f / pkScene->m_fFocus;
        pkBuffer->OnEvent_0084d8c0(0);
    }
}
