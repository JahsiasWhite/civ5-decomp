// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws what the flat mirrors of a scene show: marks the mirrors in the stencil, draws the scene once more for every one of
// them as seen from behind it, and at the end puts the depths of the mirrors back and weakens the picture in them.

// src: GUESS (confidence: low)
struct Plane_005804e0
{
    float m_af[4];
};
// src: GUESS (confidence: low)
class Camera_0057b5d0;
// src: GUESS (confidence: low)
struct Colour_005804e0
{
    // src: GUESS (confidence: low)
    __forceinline Colour_005804e0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Colour_005804e0(const Colour_005804e0& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};

// src: GUESS (confidence: low)
struct LightConstants_005804e0
{
    char m_ac000[0x380];
    float m_fDiffuse;  // +0x380, src: GUESS (confidence: low)
    float m_af384[3];
    float m_fAmbient;  // +0x390, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FogConstants_005804e0
{
    float m_fEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_005804e0
{
    char m_ac00[0x68];
    Plane_005804e0* m_akMirrors;  // +0x68, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetMirrors() const { return m_uiMirrors; }
    unsigned int m_uiMirrors;     // +0x6c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sky_005804e0;
// src: GUESS (confidence: low)
struct Scene_005845b0
{
    char m_ac000[0xc];
    Model_005804e0** m_ppkModels;  // +0x00c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetModels() const { return m_uiModels; }
    // src: GUESS (confidence: low)
    __forceinline const Model_005804e0* GetModel(unsigned int ui) const { return m_ppkModels[ui]; }
    unsigned int m_uiModels;       // +0x010, src: GUESS (confidence: low)
    char m_ac014[0xc];
    char m_acLights[0x864];        // +0x020, src: GUESS (confidence: low)
    float m_fDiffuse;              // +0x884, src: GUESS (confidence: low)
    float m_fAmbient;              // +0x888, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_005804e0;
// src: GUESS (confidence: low)
class ConstantBuffer_005804e0
{
public:
    // src: GUESS (confidence: low) [0x007e1290]
    LightConstants_005804e0* MapLights(int iArg);
    // src: GUESS (confidence: low) [0x007e1300]
    FogConstants_005804e0* MapFog(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantType_005804e0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_005804e0* Create(Queue_005804e0* pkQueue);
};
// src: GUESS (confidence: low)
class Queue_005804e0
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pkTarget, void* pkDepth, unsigned int uiKind, unsigned int uiState, void* pkEffect,
                            void* pkTechnique, Colour_005804e0 kColour, float fDepth, unsigned char ucA,
                            unsigned char ucStencil, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// The render record as the record builders fill it.
// src: GUESS (confidence: low)
struct Record_005804e0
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
class Textures_005804e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_005804e0** ppkRecord, unsigned int* puiHandle, short sType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005804e0* g_pkTextures_005804e0;
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_005804e0* g_pkLightConstants_005804e0;
// src: GUESS (confidence: low) [0x02c713dc]
extern ConstantType_005804e0* g_pkFogConstants_005804e0;

// src: GUESS (confidence: low)
struct State_005804e0
{
    int m_i00;
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_005845b0
{
public:
    // src: GUESS (confidence: low) [0x005804e0]
    void DrawFar_005804e0(void* pkTarget, void* pkDepth, Camera_0057b5d0* pkCamera, Scene_005845b0* pkScene);
    // src: GUESS (confidence: low) [0x0057e7c0]
    void DrawStencils_005804e0(void* pkTarget, void* pkDepth, Scene_005845b0* pkScene);
    // src: GUESS (confidence: low) [0x0057b5d0]
    void SetMirror_005804e0(Camera_0057b5d0* pkCamera, const Plane_005804e0* pkMirror);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawPass_005804e0(Scene_005845b0* pkScene, int iKind, int iStates, int iFlags, int iA, int iB);
    // src: GUESS (confidence: low) [0x0057ac70]
    void FillLights_005804e0(LightConstants_005804e0* pkConstants, const void* pkLights, int iMode);

private:
    char m_ac0000[0x14];
    Queue_005804e0* m_pkQueue;  // +0x0014, src: GUESS (confidence: low)
    char m_ac0018[0x8];
    unsigned int m_uiPass;  // +0x0020, src: GUESS (confidence: low)
    char m_ac0024[0x24];
    int m_iBox;  // +0x0048, src: GUESS (confidence: low)
    char m_ac004c[0x4];
    int m_iPlane;  // +0x0050, src: GUESS (confidence: low)
    char m_ac0054[0x18];
    State_005804e0* m_pkState;  // +0x006c, src: GUESS (confidence: low)
    char m_ac0070[0x18];
    unsigned int m_uiStateClear;  // +0x0088, src: GUESS (confidence: low)
    char m_ac008c[0x4];
    unsigned int m_uiStateDepth;  // +0x0090, src: GUESS (confidence: low)
    unsigned int m_uiStateDepthBlend;  // +0x0094, src: GUESS (confidence: low)
    unsigned int m_uiStateOpaque;  // +0x0098, src: GUESS (confidence: low)
    unsigned int m_uiStateBlend;  // +0x009c, src: GUESS (confidence: low)
    char m_ac00a0[0x4];
    unsigned int m_uiStateEqual;  // +0x00a4, src: GUESS (confidence: low)
    char m_ac00a8[0x24];
    unsigned int m_uiKindScale;  // +0x00cc, src: GUESS (confidence: low)
    unsigned int m_uiKindOpaque;  // +0x00d0, src: GUESS (confidence: low)
    char m_ac00d4[0x4];
    unsigned int m_uiKindBlend;  // +0x00d8, src: GUESS (confidence: low)
};

void Renderer_005845b0::DrawFar_005804e0(void* pkTarget, void* pkDepth, Camera_0057b5d0* pkCamera,
                                         Scene_005845b0* pkScene)
{
    unsigned int uiAll = 0;
    for (unsigned int ui = 0; ui < pkScene->GetModels(); ++ui)
        uiAll += pkScene->GetModel(ui)->GetMirrors();
    if (uiAll == 0)
        return;
    DrawStencils_005804e0(pkTarget, pkDepth, pkScene);
    m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, m_uiStateClear, 0, (void*)"PRDepthClear",
                          Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, m_uiPass);
    Record_005804e0* pkRecord;
    unsigned int uiHandle;
    g_pkTextures_005804e0->AcquireRecord(&pkRecord, &uiHandle, 0x21);
    pkRecord->m_i0c = 2;
    pkRecord->m_i04 = m_iPlane;
    pkRecord->m_i08 = m_iBox;
    pkRecord->m_uc7c = 0;
    pkRecord->m_sType = 0x21;
    m_pkQueue->PushEntry(uiHandle, m_pkState->m_iValue, 6);
    g_pkTextures_005804e0->ReleaseHandle(uiHandle);
    m_pkQueue->Commit();

    int iStencil = 1;
    for (unsigned int uiModel = 0; uiModel < pkScene->GetModels(); ++uiModel)
    {
        const Model_005804e0* pkModel = pkScene->m_ppkModels[uiModel];
        for (unsigned int ui = 0; ui < pkModel->GetMirrors(); ++ui)
        {
            m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, m_uiStateDepth, 0, (void*)"PRZPrime",
                                  Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, iStencil, m_uiPass);
            SetMirror_005804e0(pkCamera, &pkModel->m_akMirrors[ui]);
            DrawPass_005804e0(pkScene, 4, 1, 0x208, 0, 0);
            m_pkQueue->Commit();
            m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, m_uiStateDepthBlend, 0, (void*)"PRZPrime_XParent",
                                  Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, iStencil, m_uiPass);
            SetMirror_005804e0(pkCamera, &pkModel->m_akMirrors[ui]);
            DrawPass_005804e0(pkScene, 1, 1, 0x208, 0, 0);
            m_pkQueue->Commit();
            m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindOpaque, m_uiStateOpaque, 0, (void*)"PROpaqueBase",
                                  Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, iStencil, m_uiPass);
            {
                ConstantBuffer_005804e0* pkBuffer = g_pkLightConstants_005804e0->Create(m_pkQueue);
                LightConstants_005804e0* pkConstants = pkBuffer->MapLights(0);
                FillLights_005804e0(pkConstants, pkScene->m_acLights, 2);
                pkConstants->m_fDiffuse = pkScene->m_fDiffuse;
                pkConstants->m_fAmbient = pkScene->m_fAmbient;
                pkBuffer->Unmap(0);
                g_pkTextures_005804e0->ReleaseBuffer(pkBuffer->m_usId);
            }
            {
                ConstantBuffer_005804e0* pkBuffer = g_pkFogConstants_005804e0->Create(m_pkQueue);
                pkBuffer->MapFog(0)->m_fEnd = 0.0f;
                pkBuffer->Unmap(0);
                g_pkTextures_005804e0->ReleaseBuffer(pkBuffer->m_usId);
            }
            SetMirror_005804e0(pkCamera, &pkModel->m_akMirrors[ui]);
            DrawPass_005804e0(pkScene, 4, 0, 8, 0, 0);
            m_pkQueue->Commit();
            m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindBlend, m_uiStateBlend, 0, (void*)"PRTransparentPass",
                                  Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, iStencil, m_uiPass);
            {
                ConstantBuffer_005804e0* pkBuffer = g_pkLightConstants_005804e0->Create(m_pkQueue);
                LightConstants_005804e0* pkConstants = pkBuffer->MapLights(0);
                FillLights_005804e0(pkConstants, pkScene->m_acLights, 2);
                pkConstants->m_fDiffuse = pkScene->m_fDiffuse;
                pkConstants->m_fAmbient = pkScene->m_fAmbient;
                pkBuffer->Unmap(0);
                unsigned short usId = pkBuffer->m_usId;
                g_pkTextures_005804e0->ReleaseBuffer(usId);
            }
            {
                ConstantBuffer_005804e0* pkBuffer = g_pkFogConstants_005804e0->Create(m_pkQueue);
                pkBuffer->MapFog(0)->m_fEnd = 0.0f;
                pkBuffer->Unmap(0);
                const unsigned short usId = pkBuffer->m_usId;
                g_pkTextures_005804e0->ReleaseBuffer(usId);
            }
            SetMirror_005804e0(pkCamera, &pkModel->m_akMirrors[ui]);
            DrawPass_005804e0(pkScene, 1, 0, 8, 0, 0);
            m_pkQueue->Commit();
            ++iStencil;
        }
    }
    m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, 4, 0, (void*)"PRReflectionRewriteZ",
                          Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, m_uiPass);
    DrawPass_005804e0(pkScene, 8, 1, 0, 0, 0);
    m_pkQueue->Commit();
    m_pkQueue->BeginBatch(pkTarget, pkDepth, m_uiKindScale, m_uiStateEqual, 0, (void*)"PRReflectionScale",
                          Colour_005804e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0, m_uiPass);
    DrawPass_005804e0(pkScene, 8, 0x14, 0, 0, 0);
    m_pkQueue->Commit();
}
