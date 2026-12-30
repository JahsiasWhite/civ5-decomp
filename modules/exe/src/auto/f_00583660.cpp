// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a scene into a picture: first only the depths, then the solid pieces with the light that has no shadows, then the
// pieces that show through, and at the end every light that throws shadows on its own.
#include <math.h>

// src: LIB (d3dx9)
struct D3DXMATRIX;
// src: LIB (d3dx9) [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pkOut, const D3DXMATRIX* pkFirst,
                                                    const D3DXMATRIX* pkSecond);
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

    float m[4][4];
};

// src: GUESS (confidence: low)
struct Vec4_00583660
{
    float m_af[4];
};
// src: GUESS (confidence: low)
struct Vec3_00583660
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00583660() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Colour_00583660
{
    // src: GUESS (confidence: low)
    __forceinline Colour_00583660(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_00583660(const Colour_00583660& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};

// Where the builder puts the lights, and how many it found of each kind.
// src: GUESS (confidence: low)
struct Result_00583660
{
    unsigned int m_uiMaxPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSpots;   // src: GUESS (confidence: low)
    unsigned int m_uiMaxSuns;    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;     // src: GUESS (confidence: low)
    unsigned int m_uiSpots;      // src: GUESS (confidence: low)
    unsigned int m_uiSuns;       // src: GUESS (confidence: low)

    Vec4_00583660* m_akPointPlaces;     // src: GUESS (confidence: low)
    Vec4_00583660* m_akPointColours;    // src: GUESS (confidence: low)
    Vec4_00583660* m_akPointFalloffs;   // src: GUESS (confidence: low)
    Vec4_00583660* m_akPointExtras;     // src: GUESS (confidence: low)
    float* m_afPointA;                    // src: GUESS (confidence: low)
    float* m_afPointB;                    // src: GUESS (confidence: low)

    Vec4_00583660* m_akSunDirections;   // src: GUESS (confidence: low)
    Vec4_00583660* m_akSunPlaces;       // src: GUESS (confidence: low)
    Vec4_00583660* m_akSunScales;       // src: GUESS (confidence: low)
    Vec4_00583660* m_akSunColours;      // src: GUESS (confidence: low)
    Vec4_00583660* m_akSunShadows;      // src: GUESS (confidence: low)
    float* m_afSunA;                      // src: GUESS (confidence: low)
    float* m_afSunB;                      // src: GUESS (confidence: low)

    Vec4_00583660* m_akSpotPlaces;      // src: GUESS (confidence: low)
    Vec4_00583660* m_akSpotDirections;  // src: GUESS (confidence: low)
    Vec4_00583660* m_akSpotFalloffs;    // src: GUESS (confidence: low)
    Vec4_00583660* m_akSpotScales;      // src: GUESS (confidence: low)
    Vec4_00583660* m_akSpotColours;     // src: GUESS (confidence: low)
    Vec4_00583660* m_akSpotShadows;     // src: GUESS (confidence: low)
    float* m_afSpotA;                     // src: GUESS (confidence: low)
    float* m_afSpotB;                     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Builder_00583660
{
public:
    // src: GUESS (confidence: low) [0x0056dcc0]
    void Build_00583660(Result_00583660* pkResult, bool bA, bool bB);
};

// src: GUESS (confidence: low)
class Camera_00583660
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pkView, D3DXMATRIX* pkProjection) const;
};
// src: GUESS (confidence: low)
struct Scene_005845b0
{
    char m_ac000[0x20];
    Builder_00583660 m_kLights;  // +0x020, src: GUESS (confidence: low)
    char m_ac021[0x86f];
    bool m_bScaled;              // +0x890, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Queue_00583660
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pkTarget, void* pkDepth, unsigned int uiKind, unsigned int uiState, void* pkEffect,
                            void* pkTechnique, Colour_00583660 kColour, float fDepth, bool bA, bool bB,
                                unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// The render record as the record builders fill it.
// src: GUESS (confidence: low)
struct Record_00583660
{
    short m_sType;         // +0x00, src: GUESS (confidence: low)
    short m_s02;
    int m_i04;             // +0x04, src: GUESS (confidence: low)
    int m_i08;             // +0x08, src: GUESS (confidence: low)
    int m_i0c;             // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x6c];
    unsigned char m_uc7c;  // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Picture_00583660
{
    char m_c00;
    unsigned char m_ucSamples;  // +0x01, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_00583660
{
public:
    // src: GUESS (confidence: low) [0x00821420]
    int GetSize_00583660(int iSwapChain, unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x00822900]
    const Picture_00583660* GetRecord_00583660(void* pkPicture);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_00583660** ppkRecord, unsigned int* puiHandle, short sType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00583660* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Owner_0059c940
{
public:
    // src: GUESS (confidence: low) [0x0059c940]
    void Forward_0059c940(int a0, int a1, int a2, int a3, int a4);
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Owner_0059c940 g_kObject_00c2e918;

// src: GUESS (confidence: low)
struct State_00583660
{
    int m_i00;
    int m_iValue;  // src: GUESS (confidence: low)
};

template <class T>
__forceinline const T& Min_00583660(const T& a, const T& b)
{
    return b < a ? b : a;
}

// src: GUESS (confidence: low)
class Renderer_005845b0
{
public:
    // src: GUESS (confidence: low) [0x00583660]
    void DrawScene_00583660(void* pkTarget, void* pkDepth, Scene_005845b0* pkScene, const Camera_00583660* pkCamera,
                            bool bLast);
    // src: GUESS (confidence: low) [0x00579670]
    void SetScale_00583660(float fScale);
    // src: GUESS (confidence: low) [0x0057f4d0]
    void DrawSkins_00583660(Scene_005845b0* pkScene);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawPass_00583660(Scene_005845b0* pkScene, int iKind, int iStates, int iFlags, int iA, int iB);
    // src: GUESS (confidence: low) [0x005804e0]
    void DrawFar_005804e0(void* pkTarget, void* pkDepth, const Camera_00583660* pkCamera, Scene_005845b0* pkScene);
    // src: GUESS (confidence: low) [0x00580d20]
    void Finish_00583660(void* pkTarget, void* pkDepth, Scene_005845b0* pkScene);
    // src: GUESS (confidence: low) [0x0057e8e0]
    void DrawShaded_0057e8e0(Scene_005845b0* pkScene, const Camera_00583660* pkCamera, void* pkTarget, void* pkDepth,
                             int iWhat);
    // src: GUESS (confidence: low) [0x0057c6c0]
    void GetCorners_00583660(Vec3_00583660* pkCorners, const D3DXMATRIX* pkMatrix);
    // src: GUESS (confidence: low) [0x00581430]
    void DrawPointShadow_00583660(void* pkTarget, void* pkDepth, const D3DXMATRIX* pkMatrix,
                                  const Vec3_00583660* pkCorners,
                                  Scene_005845b0* pkScene, const Result_00583660* pkLights, int iLight, int iNumber,
                                      int iLights,
                                  float fNear, float fFar);
    // src: GUESS (confidence: low) [0x00581a10]
    void DrawSunShadow_00583660(void* pkTarget, void* pkDepth, const D3DXMATRIX* pkMatrix,
                                const Vec3_00583660* pkCorners,
                                Scene_005845b0* pkScene, const Result_00583660* pkLights, int iLight, int iNumber,
                                    int iLights,
                                float fBias, float fScale);
    // src: GUESS (confidence: low) [0x00581f30]
    void DrawSpotShadow_00581f30(void* pkTarget, void* pkDepth, const D3DXMATRIX* pkMatrix,
                                 const Vec3_00583660* pkCorners,
                                 Scene_005845b0* pkScene, const Result_00583660* pkLights, int iLight, int iNumber,
                                     int iLights,
                                 float fBias, float fScale);

private:
    char m_ac0000[0x14];
    Queue_00583660* m_pkQueue;  // +0x0014, src: GUESS (confidence: low)
    char m_ac0018[0x8];
    unsigned int m_uiPass;  // +0x0020, src: GUESS (confidence: low)
    char m_ac0024[0x8];
    float m_fWidth;  // +0x002c, src: GUESS (confidence: low)
    float m_fHeight;  // +0x0030, src: GUESS (confidence: low)
    char m_ac0034[0x14];
    int m_iBox;  // +0x0048, src: GUESS (confidence: low)
    char m_ac004c[0x4];
    int m_iPlane;  // +0x0050, src: GUESS (confidence: low)
    char m_ac0054[0x18];
    State_00583660* m_pkState;  // +0x006c, src: GUESS (confidence: low)
    char m_ac0070[0x34];
    unsigned int m_uiStateEqual;  // +0x00a4, src: GUESS (confidence: low)
    char m_ac00a8[0x28];
    unsigned int m_uiKindOpaque;  // +0x00d0, src: GUESS (confidence: low)
    char m_ac00d4[0x4];
    unsigned int m_uiKindBlend;  // +0x00d8, src: GUESS (confidence: low)
    char m_ac00dc[0x5ef0];
    int m_iSwapChain;  // +0x5fcc, src: GUESS (confidence: low)
    char m_ac5fd0[0x4];
    int m_iSkinShadows;  // +0x5fd4, src: GUESS (confidence: low)
    char m_ac5fd8[0x8];
    int m_iLightMode;  // +0x5fe0, src: GUESS (confidence: low)
    char m_ac5fe4[0x8];
    bool m_bShaded;  // +0x5fec, src: GUESS (confidence: low)
};

void Renderer_005845b0::DrawScene_00583660(void* pkTarget, void* pkDepth, Scene_005845b0* pkScene,
                                           const Camera_00583660* pkCamera, bool bLast)
{
    if (pkScene->m_bScaled)
    {
        unsigned int auiSize[2] = { 0, 0 };
        g_pkTextures_0044d0f0->GetSize_00583660(m_iSwapChain, auiSize);
        const Picture_00583660* pkPicture = g_pkTextures_0044d0f0->GetRecord_00583660(pkTarget);
        const unsigned int uiSamples = pkPicture->m_ucSamples ? pkPicture->m_ucSamples : 1;
        const unsigned int uiPixels = auiSize[0] / uiSamples;
        SetScale_00583660(Min_00583660(1.0f, sqrtf((float)uiPixels / (m_fWidth * m_fHeight)) + 0.5f));
    }
    if (m_iSkinShadows)
        DrawSkins_00583660(pkScene);
    m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, 4, (void*)0xe, (void*)"ZPrime",
                          Colour_00583660(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, m_uiPass);
    DrawPass_00583660(pkScene, 4, 1, 0x200, 0, 0);
    m_pkQueue->Commit();
    m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, 8, 0, (void*)"ZPrime_Transparent",
                          Colour_00583660(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, m_uiPass);
    DrawPass_00583660(pkScene, 1, 1, 0x200, 0, 0);
    m_pkQueue->Commit();
    DrawFar_005804e0(pkTarget, pkDepth, pkCamera, pkScene);
    m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindOpaque, 0xa, 0, (void*)"ClearBG",
                          Colour_00583660(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, m_uiPass);
    Record_00583660* pkRecord;
    unsigned int uiHandle;
    g_pkTextures_0044d0f0->AcquireRecord(&pkRecord, &uiHandle, 0x21);
    pkRecord->m_i0c = 2;
    pkRecord->m_i04 = m_iPlane;
    pkRecord->m_i08 = m_iBox;
    pkRecord->m_uc7c = 0;
    pkRecord->m_sType = 0x21;
    m_pkQueue->PushEntry(uiHandle, m_pkState->m_iValue, 1);
    g_pkTextures_0044d0f0->ReleaseHandle(uiHandle);
    m_pkQueue->Commit();

    Vec4_00583660 akPointPlaces[4];
    Vec4_00583660 akSpotColours[4];
    Vec4_00583660 akSpotDirections[4];
    Vec4_00583660 akPointFalloffs[4];
    Vec4_00583660 akSpotPlaces[4];
    Vec4_00583660 akSpotFalloffs[4];
    Vec4_00583660 akSpotScales[4];
    Vec4_00583660 akPointColours[4];
    Vec4_00583660 akSpotShadows[4];
    Vec4_00583660 akPointExtras[4];
    Vec4_00583660 akSunShadows[3];
    Vec4_00583660 akSunColours[3];
    Vec4_00583660 akSunPlaces[3];
    Vec4_00583660 akSunDirections[3];
    Vec4_00583660 akSunScales[3];
    float afPointA[4];
    float afPointB[4];
    float afSpotB[4];
    float afSpotA[4];
    float afSunB[3];
    float afSunA[3];
    Result_00583660 kLights;
    kLights.m_akPointFalloffs = akPointFalloffs;
    kLights.m_akPointPlaces = akPointPlaces;
    kLights.m_akPointColours = akPointColours;
    kLights.m_akPointExtras = akPointExtras;
    kLights.m_akSunDirections = akSunDirections;
    kLights.m_akSunColours = akSunColours;
    kLights.m_akSunShadows = akSunShadows;
    kLights.m_akSunScales = akSunScales;
    kLights.m_akSunPlaces = akSunPlaces;
    kLights.m_akSpotFalloffs = akSpotFalloffs;
    kLights.m_akSpotColours = akSpotColours;
    kLights.m_akSpotShadows = akSpotShadows;
    kLights.m_akSpotScales = akSpotScales;
    kLights.m_akSpotPlaces = akSpotPlaces;
    kLights.m_akSpotDirections = akSpotDirections;
    kLights.m_uiMaxPoints = 4;
    kLights.m_uiMaxSuns = 3;
    kLights.m_uiMaxSpots = 4;
    kLights.m_uiPoints = 0;
    kLights.m_uiSuns = 0;
    kLights.m_afSunA = afSunA;
    kLights.m_afPointA = afPointA;
    kLights.m_afSpotA = afSpotA;
    kLights.m_uiSpots = 0;
    kLights.m_afPointB = afPointB;
    kLights.m_afSpotB = afSpotB;
    kLights.m_afSunB = afSunB;
    Builder_00583660* pkBuilder = &pkScene->m_kLights;
    if (pkBuilder)
    {
        const bool bA = m_iLightMode != 2;
        const bool bB = m_iLightMode == 1;
        pkBuilder->Build_00583660(&kLights, bA, bB);
    }
    const int iLights = kLights.m_uiPoints + kLights.m_uiSuns + kLights.m_uiSpots + 1;
    m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindOpaque, m_uiStateEqual, 0, (void*)"BasePass_Opaque",
                          Colour_00583660(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, m_uiPass);
    DrawPass_00583660(pkScene, 4, 0, 0, 0, 0);
    m_pkQueue->Commit();
    if (iLights == 1)
        Finish_00583660(pkTarget, pkDepth, pkScene);
    m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindBlend, 0xa, 0, (void*)"BasePass_Transparent",
                          Colour_00583660(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, false, false, m_uiPass);
    DrawPass_00583660(pkScene, 1, 0, 0, 0, 0);
    m_pkQueue->Commit();
    if (m_bShaded)
        DrawShaded_0057e8e0(pkScene, pkCamera, pkTarget, pkDepth, 0);
    if (iLights != 1)
    {
        D3DXMATRIX kView;
        D3DXMATRIX kProjection;
        pkCamera->GetMatrices(&kView, &kProjection);
        D3DXMATRIX kBoth;
        kBoth = kView * kProjection;
        Vec3_00583660 akCorners[4];
        GetCorners_00583660(akCorners, &kBoth);
        int iNumber = 1;
        for (int i = 0; (unsigned int)i < kLights.m_uiPoints; ++i)
        {
            DrawPointShadow_00583660(pkTarget, pkDepth, &kBoth, akCorners, pkScene, &kLights, i, iNumber, iLights,
                kLights.m_afPointA[i], kLights.m_afPointB[i]);
            ++iNumber;
        }
        for (int i = 0; (unsigned int)i < kLights.m_uiSuns; ++i)
        {
            DrawSunShadow_00583660(pkTarget, pkDepth, &kBoth, akCorners, pkScene, &kLights, i, iNumber, iLights,
                kLights.m_afSunA[i], kLights.m_afSunB[i]);
            ++iNumber;
        }
        for (int i = 0; (unsigned int)i < kLights.m_uiSpots; ++i)
        {
            DrawSpotShadow_00581f30(pkTarget, pkDepth, &kBoth, akCorners, pkScene, &kLights, i, iNumber, iLights,
                kLights.m_afSpotA[i], kLights.m_afSpotB[i]);
            ++iNumber;
        }
    }
    if (bLast)
        g_kObject_00c2e918.Forward_0059c940((int)pkTarget, (int)pkDepth, (int)m_pkQueue, m_uiPass, 1);
}
