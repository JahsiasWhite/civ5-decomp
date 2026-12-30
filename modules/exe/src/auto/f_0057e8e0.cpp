// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Shows the lights of a scene for debugging: a ball for each point light, with three small balls along its way when it
// has one, and the box that the shadow map covers for each directional and each spot light.
#include <math.h>
#include <algorithm>

// src: SDK
struct D3DXMATRIX
{
    // src: SDK
    __forceinline D3DXMATRIX() {}
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);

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
struct Vec4_00581a10
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0057e8e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057e8e0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057e8e0(const Vec3_0057e8e0& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057e8e0 operator+(const Vec3_0057e8e0& k) const { return Vec3_0057e8e0(m_fX + k.m_fX,
            m_fY + k.m_fY, m_fZ + k.m_fZ); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057e8e0 operator-() const { return Vec3_0057e8e0(-m_fX, -m_fY, -m_fZ); }
    // src: GUESS (confidence: low)
    __forceinline float GetLengthSquared() const { return m_fY * m_fY + m_fZ * m_fZ + m_fX * m_fX; }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { float fY = m_fY * m_fY; float fZ = m_fZ * m_fZ; float fX = m_fX * m_fX; return sqrtf(fY + fZ + fX); }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// A point with a distance.
// src: GUESS (confidence: low)
struct Vec4_0057e8e0 : public Vec3_0057e8e0
{
    float m_fW;  // src: GUESS (confidence: low)
};

// The values of all lights, in arrays of the caller.
// src: GUESS (confidence: low)
struct Lights_0057e8e0
{
    int m_iMaxPoints;                  // src: GUESS (confidence: low)
    int m_iMaxSpots;                   // src: GUESS (confidence: low)
    int m_iMaxDirectionals;            // src: GUESS (confidence: low)
    unsigned int m_uiPoints;           // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiSpots;            // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiDirectionals;     // +0x14, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkPointColour;    // +0x18, src: GUESS (confidence: low)
    Vec4_0057e8e0* m_pkPointPosition;  // +0x1c, src: GUESS (confidence: low)
    Vec4_0057e8e0* m_pkPointFalloff;   // +0x20, src: GUESS (confidence: low)
    Vec4_0057e8e0* m_pkPointWay;       // +0x24, src: GUESS (confidence: low)
    int* m_piPointA;                   // +0x28, src: GUESS (confidence: low)
    int* m_piPointB;                   // +0x2c, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkPosition;       // +0x30, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkDirection;      // +0x34, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkDiffuse;        // +0x38, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkAmbient;        // +0x3c, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpecular;       // +0x40, src: GUESS (confidence: low)
    int* m_piA;                        // +0x44, src: GUESS (confidence: low)
    int* m_piB;                        // +0x48, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotPosition;   // +0x4c, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotDirection;  // +0x50, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotAmbient;    // +0x54, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotDiffuse;    // +0x58, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotFalloff;    // +0x5c, src: GUESS (confidence: low)
    Vec4_00581a10* m_pkSpotCone;       // +0x60, src: GUESS (confidence: low)
    int* m_piSpotA;                    // +0x64, src: GUESS (confidence: low)
    int* m_piSpotB;                    // +0x68, src: GUESS (confidence: low)
};
// Collects the lights of a scene.
// src: GUESS (confidence: low)
class Builder_0056dcc0
{
public:
    // src: GUESS (confidence: low) [0x0056dcc0]
    void Collect(Lights_0057e8e0* pkLights, int iA, bool bB);
};
// src: GUESS (confidence: low)
struct Scene_0057e8e0
{
    int m_ai00[8];                // src: GUESS (confidence: low)
    Builder_0056dcc0 m_kBuilder;  // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0057e8e0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pView, D3DXMATRIX* pProjection);
};

// src: GUESS (confidence: low)
class Queue_00581a10
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_00581a10 kClear, float fDepth, unsigned char ucA,
                            unsigned char ucB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iValue, short sKind);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// What the command of a transform reads.
// src: GUESS (confidence: low)
struct TransformBlock_0057e8e0
{
    D3DXMATRIX m_kMatrix;     // src: GUESS (confidence: low)
    Vec4_00581a10 m_kVector;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CmdBuf_008cfdc0;
// src: GUESS (confidence: low) [0x007e1570]
int __stdcall AllocScratch50_007e1570(CmdBuf_008cfdc0* pBuf);
// src: GUESS (confidence: low)
class Resource_0057c410
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Command_0057e8e0
{
    int m_i00;                       // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    int m_iHandle;                   // src: GUESS (confidence: low)
    int m_i0c;                       // src: GUESS (confidence: low)
    int m_iValue;                    // src: GUESS (confidence: low)
    int m_i14;                       // src: GUESS (confidence: low)
    int m_i18;                       // src: GUESS (confidence: low)
    Resource_0057c410* m_pResource;  // src: GUESS (confidence: low)
};

// Makes the matrix that shows the scene from a directional light.
// src: GUESS (confidence: low) [0x0057c790]
void MakeShadowMatrix_00581a10(const Vec4_00581a10* pkAmbient, const Vec4_00581a10* pkSpecular,
                               const Vec4_00581a10* pkDiffuse, const Vec4_00581a10* pkDirection, D3DXMATRIX* pOut);
// The same for a spot light.
// src: GUESS (confidence: low) [0x0057c9b0]
void MakeSpotMatrix_0057c9b0(const Vec4_00581a10* pkFalloff, const Vec4_00581a10* pkCone,
                             const Vec4_00581a10* pkDiffuse,
                             const Vec4_00581a10* pkDirection, float fNear, D3DXMATRIX* pOut);

// src: GUESS (confidence: low)
class Drawer_0057e8e0
{
public:
    // src: GUESS (confidence: low) [0x0057e8e0]
    void DrawLights(Scene_0057e8e0* pScene, Camera_0057e8e0* pCamera, void* pTarget, void* pDepth, bool bAll);

private:
    // src: GUESS (confidence: low) [0x0057c410]
    void DrawShape(Command_0057e8e0* pCommand, const D3DXMATRIX* pMatrix, const Vec4_00581a10* pColour);
    // The same, in place.
    // src: GUESS (confidence: low)
    __forceinline void DrawShapeInline(Command_0057e8e0* pCommand, const D3DXMATRIX* pMatrix,
                                       const Vec4_00581a10* pColour)
    {
        Queue_00581a10* pQueue = m_pQueue;
        Resource_0057c410* pResource = pCommand->m_pResource;
        TransformBlock_0057e8e0* pBlock = (TransformBlock_0057e8e0*)AllocScratch50_007e1570((CmdBuf_008cfdc0*)pQueue);
        pBlock->m_kMatrix = *pMatrix;
        pBlock->m_kVector = *pColour;
        pResource->Unlock();
        m_pQueue->PushEntry(pCommand->m_iHandle, pCommand->m_iValue, 0);
    }

    // The same, in place.
    // src: GUESS (confidence: low)
    __forceinline void DrawShapeInline2(Command_0057e8e0* pCommand, const D3DXMATRIX* pMatrix,
                                        const Vec4_00581a10* pColour)
    {
        Resource_0057c410* pResource = pCommand->m_pResource;
        TransformBlock_0057e8e0* pBlock = (TransformBlock_0057e8e0*)AllocScratch50_007e1570((CmdBuf_008cfdc0*)m_pQueue);
        pBlock->m_kMatrix = *pMatrix;
        pBlock->m_kVector = *pColour;
        pResource->Unlock();
        m_pQueue->PushEntry(pCommand->m_iHandle, pCommand->m_iValue, 0);
    }

    char m_pad00[0x14];               // src: GUESS (confidence: low)
    Queue_00581a10* m_pQueue;         // +0x14, src: GUESS (confidence: low)
    char m_pad18[8];                  // src: GUESS (confidence: low)
    unsigned int m_uiPass;            // +0x20, src: GUESS (confidence: low)
    char m_pad24[0x5ff4 - 0x24];      // src: GUESS (confidence: low)
    Command_0057e8e0 m_kBall;         // +0x5ff4, src: GUESS (confidence: low)
    char m_pad6014[0x6030 - 0x6014];  // src: GUESS (confidence: low)
    Command_0057e8e0 m_kBox;          // +0x6030, src: GUESS (confidence: low)
};

void Drawer_0057e8e0::DrawLights(Scene_0057e8e0* pScene, Camera_0057e8e0* pCamera, void* pTarget, void* pDepth,
                                 bool bAll)
{
    Builder_0056dcc0* const pkBuilder = &pScene->m_kBuilder;
    if (!pkBuilder)
        return;
    char acFalloff[0x40];
    char acPosition[0x40];
    Vec4_00581a10 akPointColour[4];
    Vec4_00581a10 akPosition[3];
    char acWay[0x40];
    Vec4_00581a10 akSpecular[3];
    Vec4_00581a10 akAmbient[3];
    Vec4_00581a10 akDirection[3];
    Vec4_00581a10 akDiffuse[3];
    Vec4_00581a10 akSpotFalloff[4];
    Vec4_00581a10 akSpotAmbient[4];
    Vec4_00581a10 akSpotDiffuse[4];
    Vec4_00581a10 akSpotCone[4];
    Vec4_00581a10 akSpotDirection[4];
    Vec4_00581a10 akSpotPosition[4];
    int aiDirectional[3];
    int aiPoint[4];
    int aiSpot[4];
    Lights_0057e8e0 kLights;
    kLights.m_pkPointFalloff = (Vec4_0057e8e0*)acFalloff;
    kLights.m_pkPointColour = akPointColour;
    kLights.m_pkPointPosition = (Vec4_0057e8e0*)acPosition;
    kLights.m_pkPointWay = (Vec4_0057e8e0*)acWay;
    kLights.m_pkPosition = akPosition;
    kLights.m_pkAmbient = akAmbient;
    kLights.m_pkSpecular = akSpecular;
    kLights.m_pkDiffuse = akDiffuse;
    kLights.m_pkDirection = akDirection;
    kLights.m_pkSpotAmbient = akSpotAmbient;
    kLights.m_pkSpotFalloff = akSpotFalloff;
    kLights.m_pkSpotCone = akSpotCone;
    kLights.m_pkSpotDiffuse = akSpotDiffuse;
    kLights.m_pkSpotPosition = akSpotPosition;
    kLights.m_pkSpotDirection = akSpotDirection;
    kLights.m_iMaxPoints = 4;
    kLights.m_iMaxSpots = 4;
    kLights.m_piA = aiDirectional;
    kLights.m_piPointA = aiPoint;
    kLights.m_piSpotA = aiSpot;
    kLights.m_piB = aiDirectional;
    kLights.m_piSpotB = aiSpot;
    kLights.m_piPointB = aiPoint;
    kLights.m_iMaxDirectionals = 3;
    kLights.m_uiPoints = 0;
    kLights.m_uiDirectionals = 0;
    kLights.m_uiSpots = 0;
    const bool bSome = !bAll;
    pkBuilder->Collect(&kLights, 1, bSome);
    D3DXMATRIX kView;
    D3DXMATRIX kProjection;
    pCamera->GetMatrices(&kView, &kProjection);
    D3DXMATRIX kViewProjection;
    D3DXMatrixMultiply(&kViewProjection, &kView, &kProjection);
    m_pQueue->BeginBatch(pTarget, pDepth, 0, 0xa, (void*)0x10, "DrawLights", Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f),
                         0.0f, 0, 0, m_uiPass);
    for (unsigned int i = 0; i < kLights.m_uiPoints; ++i)
    {
        const float fRadius = std::min(100000.0f, kLights.m_pkPointFalloff[i].m_fW);
        D3DXMATRIX kScale;
        D3DXMatrixScaling(&kScale, fRadius, fRadius, fRadius);
        const Vec4_0057e8e0& kAt = kLights.m_pkPointPosition[i];
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, kAt.m_fX, kAt.m_fY, kAt.m_fZ);
        {
            D3DXMATRIX kWorld;
            D3DXMatrixMultiply(&kWorld, &kScale, &kMove);
            D3DXMATRIX kAll;
            D3DXMatrixMultiply(&kAll, &kWorld, &kViewProjection);
            DrawShapeInline(&m_kBall, &kAll, &kLights.m_pkPointColour[i]);
        }
        const Vec3_0057e8e0 kWay(kLights.m_pkPointWay[i]);
        const float fLengthSquared = kWay.m_fY*kWay.m_fY+kWay.m_fZ*kWay.m_fZ+kWay.m_fX*kWay.m_fX;
        if (fLengthSquared > 0.0f)
        {
            const float fSmall = kWay.GetLength() * 0.25f;
            const Vec3_0057e8e0 kFrom(kLights.m_pkPointPosition[i]);
            const Vec3_0057e8e0 kEnd = kFrom + kWay;
            const Vec3_0057e8e0 kFrom2(kLights.m_pkPointPosition[i]);
            const Vec3_0057e8e0 kStart = -kWay + kFrom2;
            D3DXMatrixScaling(&kScale, fSmall, fSmall, fSmall);
            D3DXMATRIX kMoveEnd;
            D3DXMatrixTranslation(&kMoveEnd, kEnd.m_fX, kEnd.m_fY, kEnd.m_fZ);
            D3DXMATRIX kMoveStart;
            D3DXMatrixTranslation(&kMoveStart, kStart.m_fX, kStart.m_fY, kStart.m_fZ);
            {
                D3DXMATRIX kWorldEnd;
                D3DXMatrixMultiply(&kWorldEnd, &kScale, &kMoveEnd);
                D3DXMATRIX kAllEnd;
                D3DXMatrixMultiply(&kAllEnd, &kWorldEnd, &kViewProjection);
                DrawShape(&m_kBall, &kAllEnd, &kLights.m_pkPointColour[i]);
            }
            {
                D3DXMATRIX kWorldStart;
                D3DXMatrixMultiply(&kWorldStart, &kScale, &kMoveStart);
                D3DXMATRIX kAllStart;
                D3DXMatrixMultiply(&kAllStart, &kWorldStart, &kViewProjection);
                DrawShape(&m_kBall, &kAllStart, &kLights.m_pkPointColour[i]);
            }
            {
                D3DXMATRIX kWorldMiddle;
                D3DXMatrixMultiply(&kWorldMiddle, &kScale, &kMove);
                D3DXMATRIX kAllMiddle;
                D3DXMatrixMultiply(&kAllMiddle, &kWorldMiddle, &kViewProjection);
                DrawShape(&m_kBall, &kAllMiddle, &kLights.m_pkPointColour[i]);
            }
        }
    }
    for (unsigned int i = 0; i < kLights.m_uiDirectionals; ++i)
    {
        D3DXMATRIX kShadow;
        MakeShadowMatrix_00581a10(&kLights.m_pkAmbient[i], &kLights.m_pkSpecular[i], &kLights.m_pkDiffuse[i],
                                  &kLights.m_pkDirection[i], &kShadow);
        D3DXMatrixInverse(&kShadow, 0, &kShadow);
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, 0.0f, 0.0f, 0.5f);
        D3DXMATRIX kBox;
        D3DXMatrixMultiply(&kBox, &kMove, &kShadow);
        D3DXMATRIX kBoxView;
        D3DXMatrixMultiply(&kBoxView, &kBox, &kViewProjection);
        DrawShapeInline(&m_kBox, &kBoxView, &kLights.m_pkPosition[i]);
    }
    for (unsigned int i = 0; i < kLights.m_uiSpots; ++i)
    {
        const float fNear = std::max(10.0f, kLights.m_pkSpotAmbient[i].m_af[0]);
        D3DXMATRIX kShadow;
        MakeSpotMatrix_0057c9b0(&kLights.m_pkSpotFalloff[i], &kLights.m_pkSpotCone[i], &kLights.m_pkSpotDiffuse[i],
                                &kLights.m_pkSpotDirection[i], fNear, &kShadow);
        D3DXMatrixInverse(&kShadow, 0, &kShadow);
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, 0.0f, 0.0f, 0.5f);
        D3DXMATRIX kBox;
        D3DXMatrixMultiply(&kBox, &kMove, &kShadow);
        D3DXMATRIX kBoxView;
        D3DXMatrixMultiply(&kBoxView, &kBox, &kViewProjection);
        DrawShapeInline2(&m_kBox, &kBoxView, &kLights.m_pkSpotPosition[i]);
    }
    m_pQueue->Commit();
}
