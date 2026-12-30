// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the forest: for each view of the map, starts a batch, fills in the shader's constants (the view's matrices,
// the light and the fog), and queues every group of trees in the list.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_00598920
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00598920(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_00598920
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00598920(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Vec4_0079dd50
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};

// src: SDK [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pOut, const Matrix_00532a60* pM1,
                                                         const Matrix_00532a60* pM2);

// src: GUESS (confidence: low)
struct Constants_00598920
{
    // src: GUESS (confidence: low)
    Matrix_00532a60 m_kView;
    // src: GUESS (confidence: low)
    Matrix_00532a60 m_kProjection;
    // src: GUESS (confidence: low)
    Vec4_0079dd50 m_k80;
    // src: GUESS (confidence: low)
    Vec2_00598920 m_kSize;
    // src: GUESS (confidence: low)
    float m_af98[2];
    // src: GUESS (confidence: low)
    float m_fA0;
    // src: GUESS (confidence: low)
    float m_afA4[3];
    // src: GUESS (confidence: low)
    Vec3_00598920 m_kLight;
    // src: GUESS (confidence: low)
    float m_fBc;
    // src: GUESS (confidence: low)
    float m_fEyeX;
    // src: GUESS (confidence: low)
    float m_fEyeY;
    // src: GUESS (confidence: low)
    float m_fEyeZ;
    // src: GUESS (confidence: low)
    float m_fCc;
    // src: GUESS (confidence: low)
    Vec4_0079dd50 m_kFogColour;
    // src: GUESS (confidence: low)
    Vec4_0079dd50 m_kFog;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiKind, unsigned int uiState, void* pFlags, void* pTechnique,
                            BatchVec4_008337a0 kClear, float fDepth, bool bA, bool bB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    int Enqueue(int iBatch);
};

// src: GUESS (confidence: low)
class ConstantBuffer_00598920
{
public:
    // src: GUESS (confidence: low) [0x007e1430]
    Constants_00598920* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    // src: GUESS (confidence: low)
    char m_ac00[0xa];
    // src: GUESS (confidence: low)
    unsigned short m_usId;
};

// src: GUESS (confidence: low)
class ConstantType_00598920
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_00598920* Create(DrawBatchQueue_008337a0* pQueue);
};

// src: GUESS (confidence: low)
struct TextureRecord_00598920
{
    // src: GUESS (confidence: low)
    char m_ac000[0x28c];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
};

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    TextureRecord_00598920* GetRecord(unsigned int uiTexture);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x70d];
    // src: GUESS (confidence: low)
    bool m_b70d;
};

// src: GUESS (confidence: low)
struct EntryTable_0059b7c0
{
    // src: GUESS (confidence: low)
    void* m_pEntries;
};

// src: GUESS (confidence: low)
class Batch_0059b7c0
{
public:
    // src: GUESS (confidence: low) [0x0059b7c0]
    void Submit(DrawBatchQueue_008337a0* pQueue, EntryTable_0059b7c0* pTable, int iFlags);
    // src: GUESS (confidence: low)
    char m_ac00[0x84];
};

// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_pending_00c16550;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x02c71398]
extern ConstantType_00598920* g_pConstants_00598920;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c26f40]
extern Matrix_00532a60 g_akShadowViews_00c26f40[4];
// src: GUESS (confidence: low) [0x00c27040]
extern Matrix_00532a60 g_kShadowCamera_00c27040;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vec4_0079dd50 g_k271f0_0079dd50;
// src: GUESS (confidence: low) [0x00c27200]
extern Vec4_0079dd50 g_kFogColour_0079dd50;
// src: GUESS (confidence: low) [0x00c27210]
extern Vec4_0079dd50 g_kFog_0079dd50;
// src: GUESS (confidence: low) [0x00c112bc]
extern Vec3_00598920 g_kLight_00c112bc;

// src: GUESS (confidence: low)
struct Item_00598920
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    Batch_0059b7c0 m_kBatch;
};

// src: GUESS (confidence: low)
struct List_00598920
{
    // src: GUESS (confidence: low)
    enum { ANCHOR = 0x0fffffff };
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiPos, List_00598920* pkList) : m_pkList(pkList), m_uiPos(uiPos) {}
        // src: GUESS (confidence: low)
        __forceinline iterator& operator++()
        {
            if (m_uiPos == ANCHOR)
                m_uiPos = m_pkList->m_uiFirst;
            else
                m_uiPos = m_pkList->m_pkItems[m_uiPos].m_uiNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const iterator& k) const { return m_uiPos != k.m_uiPos; }
        // src: GUESS (confidence: low)
        __forceinline Batch_0059b7c0& operator*() const { return m_pkList->m_pkItems[m_uiPos].m_kBatch; }
        // src: GUESS (confidence: low)
        __forceinline Batch_0059b7c0* operator->() const { return &m_pkList->m_pkItems[m_uiPos].m_kBatch; }
        // src: GUESS (confidence: low)
        List_00598920* m_pkList;
        // src: GUESS (confidence: low)
        unsigned int m_uiPos;
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(ANCHOR, this); }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiItems;
    // src: GUESS (confidence: low)
    Item_00598920* m_pkItems;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
};

// src: GUESS (confidence: low)
class Layout_00598cf0
{
    // src: GUESS (confidence: low) [0x00598920]
    void BuildWith(int iTarget, int iShadow);
public:
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;
    // src: GUESS (confidence: low)
    char m_ac004[0x74];
    // src: GUESS (confidence: low)
    List_00598920 m_kItems;
    // src: GUESS (confidence: low)
    char m_ac094[0xa0];
    // src: GUESS (confidence: low)
    float m_f134;
    // src: GUESS (confidence: low)
    int m_i138;
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    char m_ac13d[0x7b];
    // src: GUESS (confidence: low)
    EntryTable_0059b7c0 m_kTable;
};

// src: GUESS (confidence: low)
__forceinline Matrix_00532a60 operator*(const Matrix_00532a60& kA,
                                        const Matrix_00532a60& kB) { Matrix_00532a60 kOut; D3DXMatrixMultiply(&kOut,
                                                &kA, &kB); return kOut; }

// src: GUESS (confidence: low)
void Layout_00598cf0::BuildWith(int iTarget, int iShadow)
{
    Vec2_00598920 kSize((float)(unsigned int)g_iWidth_00583610, (float)(unsigned int)g_iHeight_00583610);
    if (iTarget != 0)
    {
        const TextureRecord_00598920* pkRecord = g_pkTextures_0044d0f0->GetRecord(iTarget);
        if (pkRecord == 0)
            return;
        kSize = Vec2_00598920((float)pkRecord->m_uiWidth, (float)pkRecord->m_uiHeight);
    }
    if (!m_bReady)
        return;
    const bool bOwn = g_pEngineOwner_0076c1c0->m_b70d;
    int iPass = 1;
    if (bOwn && g_pending_00c16550 == 2)
        iPass = 0;
    if ((unsigned char)iShadow)
        iPass = 2;
    for (unsigned int i = 0; i < g_uiViews_00532a60; ++i)
    {
        const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)iTarget, 8, 4, 0, (void*)"Forest",
                                                           BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false,
                                                               false, 0);
        ConstantBuffer_00598920* pkBuffer = g_pConstants_00598920->Create(m_pkQueue);
        Constants_00598920* pkConstants = pkBuffer->Map(0);
        pkConstants->m_kSize = kSize;
        pkConstants->m_fA0 = m_f134;
        if ((unsigned char)iShadow)
            pkConstants->m_kView = g_akShadowViews_00c26f40[i] * g_kShadowCamera_00c27040;
        else
            pkConstants->m_kView = g_akViews_00532a60[i] * g_kCamera_00532a60;
        pkConstants->m_kProjection = g_akProjections_00532a60[i];
        pkConstants->m_k80 = g_k271f0_0079dd50;
        pkConstants->m_kLight = Vec3_00598920(g_kLight_00c112bc.x, g_kLight_00c112bc.y, g_kLight_00c112bc.z);
        pkConstants->m_fEyeX = g_akInverses_00532a60[i].m_aaf[3][0];
        pkConstants->m_fEyeY = g_akInverses_00532a60[i].m_aaf[3][1];
        pkConstants->m_fEyeZ = g_akInverses_00532a60[i].m_aaf[3][2];
        pkConstants->m_kFogColour = g_kFogColour_0079dd50;
        const float fHeight = g_akInverses_00532a60[i].m_aaf[3][2];
        pkConstants->m_kFog.x = -g_kFog_0079dd50.x;
        pkConstants->m_kFog.y = expf(-(fHeight * g_kFog_0079dd50.x)) * (-1.0f / g_kFog_0079dd50.x) * g_kFog_0079dd50.y;
        pkConstants->m_kFog.z = 0.0f;
        pkConstants->m_kFog.w = g_kFog_0079dd50.w;
        pkBuffer->Unmap(0);
        for (List_00598920::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
            it->Submit(m_pkQueue, &m_kTable, iPass);
        m_pkQueue->Commit();
        g_pkTextures_0044d0f0->ReleaseBuffer(pkBuffer->m_usId);
        m_pkQueue->Enqueue(uiBatch);
    }
}
