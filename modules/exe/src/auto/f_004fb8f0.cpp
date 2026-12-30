// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the drawing of the overlay for a unit's movement: its shader, one square with two textures, the two events
// that change it, and the matrix that turns a place into a place in the texture.
// src: GUESS (confidence: low)
#include <string.h>
struct D3DXMATRIX_004fb8f0
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            // src: GUESS (confidence: low)
            float _11, _12, _13, _14;
            // src: GUESS (confidence: low)
            float _21, _22, _23, _24;
            // src: GUESS (confidence: low)
            float _31, _32, _33, _34;
            // src: GUESS (confidence: low)
            float _41, _42, _43, _44;
        };
        // src: GUESS (confidence: low)
        float m[4][4];
    };
};
// src: GUESS (confidence: low)
extern "C" D3DXMATRIX_004fb8f0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004fb8f0* pOut,
                                                             const D3DXMATRIX_004fb8f0* pM1,
                                                                 const D3DXMATRIX_004fb8f0* pM2);
// src: GUESS (confidence: low)
extern "C" D3DXMATRIX_004fb8f0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004fb8f0* pOut, float x, float y, float z);
// src: GUESS (confidence: low)
extern "C" D3DXMATRIX_004fb8f0* __stdcall D3DXMatrixScaling(D3DXMATRIX_004fb8f0* pOut, float sx, float sy, float sz);
// src: GUESS (confidence: low)
inline D3DXMATRIX_004fb8f0* D3DXMatrixIdentity(D3DXMATRIX_004fb8f0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}
// src: GUESS (confidence: low)
class Shader_004fb8f0
{
public:
    // src: GUESS (confidence: low) [0x007e51a0]
    Shader_004fb8f0();
    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);

    // src: GUESS (confidence: low)
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Record_004fb8f0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    int m_ai10[2];
    // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];
    // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24];
    // src: GUESS (confidence: low)
    unsigned char m_ucTextures;
};
// src: GUESS (confidence: low)
struct Vec3_004fb8f0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004fb8f0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004fb8f0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec2_004fb8f0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_004fb8f0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_004fb8f0(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vertex_004fb8f0
{
    // src: GUESS (confidence: low)
    Vec3_004fb8f0 m_kPosition;
    // src: GUESS (confidence: low)
    int m_ai0c[3];
    // src: GUESS (confidence: low)
    int m_iColour;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    Vec2_004fb8f0 m_kTexture;
};
// src: GUESS (confidence: low)
class Renderer_004fb8f0
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, int i2, int i3);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iCount, int i2, int i3);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_004fb8f0** ppkRecord, unsigned int* puiHandle, int iFlags);
    // src: GUESS (confidence: low) [0x00824d80]
    Vertex_004fb8f0* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iBytes);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004fb8f0* g_pkRenderer_004fb8f0;
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iUnknown);
// src: GUESS (confidence: low) [0x004fb800]
void PostNetSession_004fb800(int iValue);
// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int iValue);
// src: GUESS (confidence: low)
class __single_inheritance Lines_004fbe20;
// src: GUESS (confidence: low)
struct Delegate_004fb8f0
{
    // src: GUESS (confidence: low)
    void* m_pUnused;
    // src: GUESS (confidence: low)
    Lines_004fbe20* m_pObject;
    // src: GUESS (confidence: low)
    void (Lines_004fbe20::*m_pMethod)();
};
// src: GUESS (confidence: low)
class Lines_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fb8f0]
    void Create();
    // src: GUESS (confidence: low) [0x004fb100]
    void OnEvent_004fb100();
    // src: GUESS (confidence: low) [0x004faff0]
    void OnEvent_004faff0();
    // src: GUESS (confidence: low) [0x004fb180]
    void LoadSettings();
    // src: GUESS (confidence: low)
    __forceinline void Listen(void (*pPost)(int), void (Lines_004fbe20::*pMethod)())
    {
        Delegate_004fb8f0 kDelegate;
        kDelegate.m_pMethod = pMethod;
        kDelegate.m_pObject = this;
        pPost((int)&kDelegate);
    }

    // src: GUESS (confidence: low)
    Shader_004fb8f0* m_pkShader;
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    unsigned int m_uiRecord;
    // src: GUESS (confidence: low)
    char m_ac010[0x2f4];
    // src: GUESS (confidence: low)
    D3DXMATRIX_004fb8f0 m_kToTexture;
};

// src: GUESS (confidence: low)
void Lines_004fbe20::Create()
{
    m_pkShader = new (1, ".\\App\\Graphics\\MovementOverlay.cpp", 0x31, 0x2a, 0) Shader_004fb8f0;
    m_iVertices = g_pkRenderer_004fb8f0->CreateVertexBuffer(5, 4, 0, 0);
    m_iIndices = g_pkRenderer_004fb8f0->CreateIndexBuffer(1, 6, 0, 0);
    Record_004fb8f0* pkRecord;
    g_pkRenderer_004fb8f0->AcquireRecord(&pkRecord, &m_uiRecord, 0x43);
    pkRecord->m_iVertices = m_iVertices;
    pkRecord->m_iIndices = m_iIndices;
    pkRecord->m_iTriangles = 2;
    pkRecord->m_ausSamplers[0] = 5;
    pkRecord->m_ausTextures[0] = LoadTexture_008477c0("Assets\\Overlays\\GUI_UnitSelectRingGlow01.dds", 0x20000, 0);
    pkRecord->m_ausSamplers[1] = 5;
    pkRecord->m_ausTextures[1] = LoadTexture_008477c0("Assets\\Overlays\\GUI_UnitSelectRing01.dds", 0x20000, 0);
    pkRecord->m_ucTextures = 2;
    Vertex_004fb8f0* pkVertices = g_pkRenderer_004fb8f0->LockVertexBuffer(m_iVertices, 0);
    memset(pkVertices[0].m_ai0c, 0, 12);
    pkVertices[0].m_i1c = 0;
    pkVertices[0].m_kPosition = Vec3_004fb8f0(-5.0f / 3.0f, 4.0f / 3.0f, -1.0f / 6.0f);
    pkVertices[1].m_kPosition = Vec3_004fb8f0(1.0f / 3.0f, 4.0f / 3.0f, -5.0f / 3.0f);
    pkVertices[2].m_kPosition = Vec3_004fb8f0(5.0f / 3.0f, -4.0f / 3.0f, 1.0f / 6.0f);
    pkVertices[3].m_kPosition = Vec3_004fb8f0(-1.0f / 3.0f, -4.0f / 3.0f, 5.0f / 3.0f);
    pkVertices[0].m_iColour = -1;
    pkVertices[1].m_iColour = -1;
    pkVertices[2].m_iColour = -1;
    pkVertices[3].m_iColour = -1;
    pkVertices[0].m_kTexture = Vec2_004fb8f0(0.0f, 0.0f);
    pkVertices[1].m_kTexture = Vec2_004fb8f0(1.0f, 0.0f);
    pkVertices[2].m_kTexture = Vec2_004fb8f0(1.0f, 1.0f);
    pkVertices[3].m_kTexture = Vec2_004fb8f0(0.0f, 1.0f);
    g_pkRenderer_004fb8f0->UnlockVertexBuffer(m_iVertices, 0, 0);
    int* piIndices = g_pkRenderer_004fb8f0->LockIndexBuffer(m_iIndices, 0);
    piIndices[0] = 0;
    piIndices[1] = 1;
    piIndices[2] = 2;
    piIndices[3] = 0;
    piIndices[4] = 2;
    piIndices[5] = 3;
    g_pkRenderer_004fb8f0->UnlockIndexBuffer(m_iIndices, 0, 0);
    Listen(PostNetSession_004fb800, &Lines_004fbe20::OnEvent_004fb100);
    Listen(PostNetSession_004e14d0, &Lines_004fbe20::OnEvent_004faff0);
    LoadSettings();
    D3DXMatrixIdentity(&m_kToTexture);
    D3DXMATRIX_004fb8f0 kStep;
    D3DXMatrixMultiply(&m_kToTexture, &m_kToTexture, D3DXMatrixTranslation(&kStep, -0.5f, -0.5f, 0.0f));
    D3DXMatrixMultiply(&m_kToTexture, &m_kToTexture, D3DXMatrixScaling(&kStep, 1.0f, 1.1547344f, 1.0f));
    D3DXMatrixMultiply(&m_kToTexture, &m_kToTexture, D3DXMatrixTranslation(&kStep, 0.5f, 0.5f, 0.0f));
}
