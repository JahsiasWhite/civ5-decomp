// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the depths that a point light sees into the six sides of a cube picture, first the solid pieces and then those that
// show through.

// src: GUESS (confidence: low)
struct Vec3_0057fe00
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057fe00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057fe00 operator+(const Vec3_0057fe00& k) const { return Vec3_0057fe00(x + k.x, y + k.y,
            z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057fe00(const Vec3_0057fe00& k) : x(k.x), y(k.y), z(k.z) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec2_0057fe00
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0057fe00(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Vec4_0057f550
{
    float x;
    float y;
    float z;
    float w;
};

// src: LIB (d3dx9)
struct D3DXMATRIX;
extern "C"
{
// src: LIB (d3dx9) [0x0080e7cc]
D3DXMATRIX* __stdcall D3DXMatrixPerspectiveFovRH(D3DXMATRIX* pkOut, float fAngle, float fAspect, float fNear,
                                                 float fFar);
// src: LIB (d3dx9) [0x0080e790]
D3DXMATRIX* __stdcall D3DXMatrixLookAtRH(D3DXMATRIX* pkOut, const Vec3_0057fe00* pkEye, const Vec3_0057fe00* pkAt,
                                         const Vec3_0057fe00* pkUp);
// src: LIB (d3dx9) [0x0080e772]
D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* pkOut, float fX, float fY, float fZ);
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

    float m[4][4];
};

// src: GUESS (confidence: low)
struct Colour_0057fe00
{
    // src: GUESS (confidence: low)
    __forceinline Colour_0057fe00(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_0057fe00(const Colour_0057fe00& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};

// src: GUESS (confidence: low)
struct ViewConstants_0057fe00
{
    D3DXMATRIX m_kViewProjection;  // src: GUESS (confidence: low)
    float m_af40[4];
    D3DXMATRIX m_kInverseView;     // +0x50, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LightConstants_0057fe00
{
    char m_ac00[0xc0];
    float m_fNear;   // +0xc0, src: GUESS (confidence: low)
    float m_fScale;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0057fe00;
// src: GUESS (confidence: low)
class ConstantBuffer_0057fe00
{
public:
    // src: GUESS (confidence: low) [0x007e12d0]
    ViewConstants_0057fe00* MapView(int iArg);
    // src: GUESS (confidence: low) [0x007e1290]
    LightConstants_0057fe00* MapLights(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantType_0057fe00
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057fe00* Create(Queue_0057fe00* pkQueue);
};
// src: GUESS (confidence: low)
class Queue_0057fe00
{
public:
    // src: GUESS (confidence: low) [0x00833930]
    unsigned int BeginBatch(int iTarget, unsigned int uiSide, bool bOther, int iDepth, unsigned int uiKind,
                            unsigned int uiState, void* pkEffect, void* pkTechnique, Colour_0057fe00 kColour,
                                float fDepth,
                            bool bA, bool bB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Textures_0057fe00
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0057fe00* g_pkTextures_0057fe00;
// src: GUESS (confidence: low) [0x02c713f8]
extern ConstantType_0057fe00* g_pkViewConstants_0057fe00;
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_0057fe00* g_pkLightConstants_0057fe00;

// src: GUESS (confidence: low)
class Drawer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x0057fe00]
    void DrawShadowCube(const Vec4_0057f550* pkPosition, void* pkSource, float fNear, float fFar);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pkSource, int iStates, int iFlags, int iA, int iB, int iC);

private:
    // src: GUESS (confidence: low)
    __forceinline Queue_0057fe00& GetQueue() { return *m_pkQueue; }

    int m_i00;
    int m_iCube;                // +0x04, src: GUESS (confidence: low)
    int m_iCubeDepth;           // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    Queue_0057fe00* m_pkQueue;  // +0x14, src: GUESS (confidence: low)
};

void Drawer_00581a10::DrawShadowCube(const Vec4_0057f550* pkPosition, void* pkSource, float fNear, float fFar)
{
    D3DXMATRIX kProjection;
    D3DXMatrixPerspectiveFovRH(&kProjection, 1.5707964f, 1.0f, fNear, fFar);
    static const Vec3_0057fe00 s_akDirections[6] = {
        Vec3_0057fe00(1.0f, 0.0f, 0.0f), Vec3_0057fe00(-1.0f, 0.0f, 0.0f), Vec3_0057fe00(0.0f, 1.0f, 0.0f),
        Vec3_0057fe00(0.0f, -1.0f, 0.0f), Vec3_0057fe00(0.0f, 0.0f, 1.0f), Vec3_0057fe00(0.0f, 0.0f, -1.0f)
    };
    static const Vec3_0057fe00 s_akUps[6] = {
        Vec3_0057fe00(0.0f, 1.0f, 0.0f), Vec3_0057fe00(0.0f, 1.0f, 0.0f), Vec3_0057fe00(0.0f, 0.0f, 1.0f),
        Vec3_0057fe00(0.0f, 0.0f, -1.0f), Vec3_0057fe00(0.0f, 1.0f, 0.0f), Vec3_0057fe00(0.0f, 1.0f, 0.0f)
    };
    static const Vec2_0057fe00 s_akScales[6] = {
        Vec2_0057fe00(-1.0f, 1.0f), Vec2_0057fe00(-1.0f, 1.0f), Vec2_0057fe00(1.0f, -1.0f),
        Vec2_0057fe00(1.0f, -1.0f), Vec2_0057fe00(-1.0f, 1.0f), Vec2_0057fe00(-1.0f, 1.0f)
    };
    const float fScale = 1.0f / (fFar - fNear);
    for (unsigned int uiSide = 0; uiSide < 6; ++uiSide)
    {
        const Vec3_0057fe00 kFrom(pkPosition->x, pkPosition->y, pkPosition->z);
        const Vec3_0057fe00 kDirection = s_akDirections[uiSide];
        const Vec3_0057fe00 kAt = kDirection + kFrom;
        D3DXMATRIX kView;
        D3DXMatrixLookAtRH(&kView, &kFrom, &kAt, &s_akUps[uiSide]);
        D3DXMATRIX kFlip;
        D3DXMatrixScaling(&kFlip, s_akScales[uiSide].x, s_akScales[uiSide].y, 1.0f);
        kView = kView * kFlip;
        const D3DXMATRIX kBoth = kView * kProjection;
        D3DXMATRIX kInverseView;
        D3DXMatrixInverse(&kInverseView, 0, &kView);
        Queue_0057fe00* pkQueue = m_pkQueue;
        pkQueue->BeginBatch(m_iCube, uiSide, false, m_iCubeDepth, 0, 0, (void*)6, (void*)"CubeShadowMap",
                              Colour_0057fe00(1.0f, 1.0f, 1.0f, 1.0f), 1.0f, false, false, 0);
        {
            ConstantBuffer_0057fe00* pkBuffer = g_pkViewConstants_0057fe00->Create(m_pkQueue);
            ViewConstants_0057fe00* pkConstants = pkBuffer->MapView(0);
            pkConstants->m_kInverseView = kInverseView;
            pkConstants->m_kViewProjection = kBoth;
            pkBuffer->Unmap(0);
            const unsigned short usId = pkBuffer->m_usId;
            g_pkTextures_0057fe00->ReleaseBuffer(usId);
        }
        {
            ConstantBuffer_0057fe00* pkBuffer = g_pkLightConstants_0057fe00->Create(m_pkQueue);
            LightConstants_0057fe00* pkConstants = pkBuffer->MapLights(0);
            pkConstants->m_fNear = fNear;
            pkConstants->m_fScale = fScale;
            pkBuffer->Unmap(0);
            const unsigned short usId = pkBuffer->m_usId;
            g_pkTextures_0057fe00->ReleaseBuffer(usId);
        }
        DrawQuad(pkSource, 0xa0, 0xc, 0, 0, 0);
        m_pkQueue->Commit();
        Queue_0057fe00* pkSecond = m_pkQueue;
        pkSecond->BeginBatch(m_iCube, uiSide, false, m_iCubeDepth, 0, 8, 0, (void*)"CubeShadowMap_Trans",
                              Colour_0057fe00(1.0f, 1.0f, 1.0f, 1.0f), 1.0f, false, false, 0);
        {
            ConstantBuffer_0057fe00* pkBuffer = g_pkViewConstants_0057fe00->Create(m_pkQueue);
            ViewConstants_0057fe00* pkConstants = pkBuffer->MapView(0);
            pkConstants->m_kInverseView = kInverseView;
            pkConstants->m_kViewProjection = kBoth;
            pkBuffer->Unmap(0);
            g_pkTextures_0057fe00->ReleaseBuffer(pkBuffer->m_usId);
        }
        {
            ConstantBuffer_0057fe00* pkBuffer = g_pkLightConstants_0057fe00->Create(m_pkQueue);
            LightConstants_0057fe00* pkConstants = pkBuffer->MapLights(0);
            pkConstants->m_fNear = fNear;
            pkConstants->m_fScale = fScale;
            pkBuffer->Unmap(0);
            g_pkTextures_0057fe00->ReleaseBuffer(pkBuffer->m_usId);
        }
        DrawQuad(pkSource, 0x120, 0xc, 0, 0, 0);
        m_pkQueue->Commit();
    }
}
