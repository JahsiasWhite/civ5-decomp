// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the depths that a far light sees into the shadow picture, first the solid pieces and then those that show through.

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};

// src: GUESS (confidence: low)
struct Colour_00580380
{
    // src: GUESS (confidence: low)
    __forceinline Colour_00580380(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_00580380(const Colour_00580380& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};

// src: GUESS (confidence: low)
struct ViewConstants_00580380
{
    D3DXMATRIX m_kViewProjection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00580380;
// src: GUESS (confidence: low)
class ConstantBuffer_00580380
{
public:
    // src: GUESS (confidence: low) [0x007e12d0]
    ViewConstants_00580380* MapView(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantType_00580380
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_00580380* Create(Queue_00580380* pkQueue);
};
// src: GUESS (confidence: low)
class Queue_00580380
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(int iTarget, int iDepth, unsigned int uiKind, unsigned int uiState, void* pkEffect,
                            void* pkTechnique, Colour_00580380 kColour, float fDepth, bool bA, bool bB,
                                unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Textures_00580380
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00580380* g_pkTextures_00580380;
// src: GUESS (confidence: low) [0x02c713f8]
extern ConstantType_00580380* g_pkViewConstants_00580380;

// src: GUESS (confidence: low)
class Drawer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00580380]
    void DrawShadowMap(void* pkSource, const D3DXMATRIX* pkMatrix);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pkSource, int iStates, int iFlags, int iA, int iB, int iC);

private:
    int m_iShadowMap;           // src: GUESS (confidence: low)
    int m_ai04[4];
    Queue_00580380* m_pkQueue;  // +0x14, src: GUESS (confidence: low)
};

void Drawer_00581a10::DrawShadowMap(void* pkSource, const D3DXMATRIX* pkMatrix)
{
    Queue_00580380* pkQueue = m_pkQueue;
    pkQueue->BeginBatch(m_iShadowMap, 0, 0, 0, (void*)6, (void*)"2DShadowMap",
                          Colour_00580380(1.0f, 1.0f, 1.0f, 1.0f), 1.0f, false, false, 0);
    {
        ConstantBuffer_00580380* pkBuffer = g_pkViewConstants_00580380->Create(m_pkQueue);
        ViewConstants_00580380* pkConstants = pkBuffer->MapView(0);
        pkConstants->m_kViewProjection = *pkMatrix;
        pkBuffer->Unmap(0);
        const unsigned short usId = pkBuffer->m_usId;
        g_pkTextures_00580380->ReleaseBuffer(usId);
    }
    DrawQuad(pkSource, 0xa0, 0xd, 0, 0, 0);
    m_pkQueue->Commit();
    Queue_00580380* pkSecond = m_pkQueue;
    pkSecond->BeginBatch(m_iShadowMap, 0, 0, 8, 0, (void*)"2DShadowMap_Trans",
                          Colour_00580380(1.0f, 1.0f, 1.0f, 1.0f), 1.0f, false, false, 0);
    {
        ConstantBuffer_00580380* pkBuffer = g_pkViewConstants_00580380->Create(m_pkQueue);
        ViewConstants_00580380* pkConstants = pkBuffer->MapView(0);
        pkConstants->m_kViewProjection = *pkMatrix;
        pkBuffer->Unmap(0);
        g_pkTextures_00580380->ReleaseBuffer(pkBuffer->m_usId);
    }
    DrawQuad(pkSource, 0x120, 0xd, 0, 0, 0);
    m_pkQueue->Commit();
}
