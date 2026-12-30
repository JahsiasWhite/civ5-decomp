// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Draws the meshes that lie in each view of the map: starts a batch, fills in the shader's constants (the view's
// matrices, the light and the fog), then queues every mesh with its own matrix.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_00662230
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_00662230
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e73c]
extern "C" Matrix_00532a60* __stdcall D3DXMatrixMultiply(Matrix_00532a60* pOut, const Matrix_00532a60* pM1,
                                                         const Matrix_00532a60* pM2);
// What the shader reads.
// src: GUESS (confidence: low)
struct Constants_00662230
{
    Matrix_00532a60 m_k000;  // src: GUESS (confidence: low)
    Matrix_00532a60 m_k040;  // src: GUESS (confidence: low)
    Matrix_00532a60 m_k080;  // src: GUESS (confidence: low)
    Vector4_00662230 m_k0c0;  // src: GUESS (confidence: low)
    Matrix_00532a60 m_k0d0;  // src: GUESS (confidence: low)
    Vector4_00662230 m_kHaze;  // src: GUESS (confidence: low)
    Vector4_00662230 m_k120;  // src: GUESS (confidence: low)
    float m_af130[4];  // src: GUESS (confidence: low)
    float m_f140;  // src: GUESS (confidence: low)
    int m_ai144[3];  // src: GUESS (confidence: low)
    float m_f150;  // src: GUESS (confidence: low)
    int m_ai154[3];  // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x00832e00]
    void Push_00662230(int iMesh, int iMaterial, short sLayer);
};
// src: GUESS (confidence: low)
class ConstantBuffer_00662230
{
public:
    // src: GUESS (confidence: low) [0x007e1340]
    Constants_00662230* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantType_00662230
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_00662230* Create(DrawBatchQueue_008337a0* pkQueue);
};
// src: GUESS (confidence: low)
class Places_00662230
{
public:
    // src: GUESS (confidence: low) [0x007e1420]
    Matrix_00532a60* Lock(DrawBatchQueue_008337a0* pkQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Material_00662230
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    ConstantType_00662230* m_pkConstants;  // src: GUESS (confidence: low)
    Places_00662230* m_pkPlaces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low)
struct Rows_004c4c60
{
    float m_af[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrices_004c4c60
{
    Matrix_00532a60 m_ak[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c26d40]
extern Matrices_004c4c60 g_kScreens_00c26d40;
// src: GUESS (confidence: low) [0x00c27110]
extern Rows_004c4c60 g_kThird_00c27110;
// src: GUESS (confidence: low) [0x00c27140]
extern Rows_004c4c60 g_kFourth_00c27140;
// src: GUESS (confidence: low) [0x00c271f0]
extern Vector4_00662230 g_k271f0_00662230;
// src: GUESS (confidence: low) [0x00c27200]
extern Vector4_00662230 g_kFogColour_00662230;
// src: GUESS (confidence: low) [0x00c27210]
extern Vector4_00662230 g_kFog_00662230;
// src: EXE [0x0096dc44]
extern const char g_szDynamicGeometry_00662230[];

// src: GUESS (confidence: low)
__forceinline Matrix_00532a60 Multiply_00662230(const Matrix_00532a60& kA, const Matrix_00532a60& kB)
{
    Matrix_00532a60 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// The fog's numbers for the height of the view's eye.
// src: GUESS (confidence: low)
__forceinline void SetHaze_00662230(Vector4_00662230& kHaze, const Matrix_00532a60& kInverse)
{
    const float fHeight = kInverse.m_aaf[3][2];
    kHaze.x = -g_kFog_00662230.x;
    const float& fDensity = g_kFog_00662230.x;
    kHaze.y = expf(-(fHeight * fDensity)) * (-1.0f / fDensity) * g_kFog_00662230.y;
    kHaze.z = 0.0f;
    kHaze.w = g_kFog_00662230.w;
}

// src: GUESS (confidence: low)
struct Rect_00662230
{
    // src: GUESS (confidence: low)
    __forceinline bool Overlaps(const Rect_00662230& k) const
    {
        return k.m_fMaxX >= m_fMinX && m_fMaxX >= k.m_fMinX && k.m_fMaxY >= m_fMinY && m_fMaxY >= k.m_fMinY;
    }
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00662230
{
    bool m_bDeleted;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    Rect_00662230 m_kArea;  // src: GUESS (confidence: low)
    Matrix_00532a60 m_kPlace;  // src: GUESS (confidence: low)
    int m_ai68[6];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetMesh() const { return m_iMesh; }
};
// src: GUESS (confidence: low)
struct List_00662230
{
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int uiPos) const { return uiPos < m_uiCurrSize && !m_pData[uiPos].m_bDeleted; }
    // src: GUESS (confidence: low)
    Elem_00662230& At(unsigned int uiPos) { return m_pData[uiPos]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Elem_00662230* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void SetIdentity_00662230(Matrix_00532a60* pk)
{
    pk->m_aaf[0][1] = pk->m_aaf[0][2] = pk->m_aaf[0][3] = pk->m_aaf[1][0] = pk->m_aaf[1][2] = pk->m_aaf[1][3] =
        pk->m_aaf[2][0] = pk->m_aaf[2][1] = pk->m_aaf[2][3] = pk->m_aaf[3][0] = pk->m_aaf[3][1] = pk->m_aaf[3][2] = 0.0f;
    pk->m_aaf[0][0] = pk->m_aaf[1][1] = pk->m_aaf[2][2] = pk->m_aaf[3][3] = 1.0f;
}

// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00662230]
    void Draw_00662230(int iTarget);
    char m_ac000[0x150];  // src: GUESS (confidence: low)
    List_00662230 m_kMeshes;  // src: GUESS (confidence: low)
    Material_00662230* m_pkMaterial;  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // src: GUESS (confidence: low)
    float m_f16c;  // src: GUESS (confidence: low)
    float m_f170;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00662230]
void Meshes_00663320::Draw_00662230(int iTarget)
{
    const unsigned int uiViews = g_uiViews_00532a60;
    for (unsigned int i = 0; i < uiViews; ++i)
    {
        const Vec3_00662230& kLow = ((const Vec3_00662230*)g_kThird_00c27110.m_af)[i];
        const Vec3_00662230& kHigh = ((const Vec3_00662230*)g_kFourth_00c27140.m_af)[i];
        Rect_00662230 kView;
        kView.m_fMaxX = (kHigh.x > kLow.x ? kHigh.x : kLow.x);
        kView.m_fMaxY = (kHigh.y > kLow.y ? kHigh.y : kLow.y);
        kView.m_fMinX = (kLow.x > kHigh.x ? kHigh.x : kLow.x);
        kView.m_fMinY = (kLow.y > kHigh.y ? kHigh.y : kLow.y);
        bool bEmpty = true;
        const unsigned int uiMeshes = m_kMeshes.size();
        for (unsigned int j = 0; j < uiMeshes; ++j)
        {
            if (m_kMeshes.IsUsed(j) && m_kMeshes.At(j).GetMesh() != 0 && kView.Overlaps(m_kMeshes.At(j).m_kArea))
                bEmpty = false;
        }
        if (bEmpty)
            continue;
        const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)iTarget, 0, 4, 0, (void*)g_szDynamicGeometry_00662230,
                                                           BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false,
                                                               false, 0);
        const Matrix_00532a60& kV = g_akViews_00532a60[i];
        const Matrix_00532a60 kAll = Multiply_00662230(kV, g_kCamera_00532a60);
        ConstantBuffer_00662230* pkBuffer = m_pkMaterial->m_pkConstants->Create(m_pkQueue);
        Constants_00662230* pk = pkBuffer->Map(0);
        pk->m_k040 = kV;
        pk->m_k0d0 = g_akInverses_00532a60[i];
        pk->m_k000 = kAll;
        pk->m_k080 = g_akProjections_00532a60[i];
        pk->m_k0c0 = g_k271f0_00662230;
        SetHaze_00662230(pk->m_kHaze, g_akInverses_00532a60[i]);
        pk->m_k120 = g_kFogColour_00662230;
        pk->m_af130[0] = g_akInverses_00532a60[i].m_aaf[3][0];
        pk->m_af130[1] = g_akInverses_00532a60[i].m_aaf[3][1];
        pk->m_af130[2] = g_akInverses_00532a60[i].m_aaf[3][2];
        pk->m_f140 = m_f16c;
        pk->m_f150 = m_f170;
        pkBuffer->Unmap(0);
        SetIdentity_00662230(m_pkMaterial->m_pkPlaces->Lock(m_pkQueue));
        for (unsigned int j = 0; j < uiMeshes; ++j)
        {
            if (m_kMeshes.IsUsed(j) && m_kMeshes.At(j).GetMesh() != 0 && kView.Overlaps(m_kMeshes.At(j).m_kArea))
            {
                Matrix_00532a60* pkPlace = m_pkMaterial->m_pkPlaces->Lock(m_pkQueue);
                *pkPlace = m_kMeshes.At(j).m_kPlace;
                m_pkMaterial->m_pkPlaces->Unlock();
                m_pkQueue->Push_00662230(m_kMeshes.At(j).m_iMesh, m_pkMaterial->m_iMaterial, 0);
            }
        }
        m_pkQueue->Commit();
        g_pkTextures_0044d0f0->ReleaseBuffer(pkBuffer->m_usId);
        m_pkQueue->Enqueue(uiBatch);
    }
}
