// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE -/GL
// Rebuilds the buffers of a terrain banner: from the blocks a job has filled, or from the shared plain ones.
#include <math.h>
#include <new>

// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    void Release(int i);  // src: GUESS (confidence: low) [0x00476b30]
};
// src: GUESS (confidence: low) [0x00004769c0]
extern "C" LockState_00829c50* GetTempHeap(void);

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer(int iStride, unsigned int uiCount, const void* pData, int iUsage, int iShared);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer(int iUsage, int iCount, const void* pData, int iUnknown, int iShared);
    void SetVertexBufferData(int iBuffer, const void* pData, int iBytes);  // src: GUESS (confidence: low) [0x00824e60]
    void SetIndexBufferData(int iBuffer, const void* pData, int iBytes);  // src: GUESS (confidence: low) [0x00825010]
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c11b98]
extern int g_handlesA_00c11b98[0x400];
// src: GUESS (confidence: low) [0x00c12b98]
extern int g_handlesB_00c12b98[0x400];
// src: GUESS (confidence: low) [0x00c13b98]
extern int g_aiSizesA_00536260[0x400];
// src: GUESS (confidence: low) [0x00c14b98]
extern int g_aiSizesB_00536260[0x400];
// src: GUESS (confidence: low) [0x00c15b98]
extern unsigned char g_activeA_00c15b98[0x400];
// src: GUESS (confidence: low) [0x00c15f98]
extern unsigned char g_activeB_00c15f98[0x400];

// src: GUESS (confidence: low)
class RefTable_00706290
{
public:
    int AddRef(int iHandle);  // src: GUESS (confidence: low) [0x004e3000]
};
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;

// src: GUESS (confidence: low) [0x00537210]
int CreateIndices_00537210(unsigned int uiWidth, unsigned int uiHeight, int iUsage, int* piCount);
// src: GUESS (confidence: low) [0x005396c0]
int CreateVertices_005396c0(unsigned int uiWidth, unsigned int uiHeight, int iStep);
// src: GUESS (confidence: low) [0x00536ec0]
int CreateCellIndices_00536ec0(unsigned int uiWidth, unsigned int uiHeight);

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x005330d0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(kElement);
        ++this->m_uiCurrSize;
    }

    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                     // src: SDK
};
// The buffers of one size of banner.
// src: GUESS (confidence: low)
struct Elem_005330d0
{
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertexBuffer;  // src: GUESS (confidence: low)
    int m_iIndexBuffer;  // src: GUESS (confidence: low)
    int m_iCellBuffer;  // src: GUESS (confidence: low)
};

// What the banners share.
// src: GUESS (confidence: low)
class Shared_00533af0
{
public:
    void GetBuffers(unsigned int uiWidth, unsigned int uiHeight, int* piVertexBuffer, int* piIndexBuffer,
                    int* piCellBuffer, int* piIndices);  // src: GUESS (confidence: low) [0x00533af0]

    char m_ac0000[0x70c];
    int m_iUsage;                                             // +0x070c, src: GUESS (confidence: low)
    char m_ac0710[0x111c - 0x710];
    FStaticVector<Elem_005330d0, 16, true, 0x2b, 261> m_kSizes;  // +0x111c, src: GUESS (confidence: low)
    char m_ac12ac[0x2424 - 0x12ac];
    float m_fLevel;                                           // +0x2424, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_005363d0
{
public:
    void MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture8, int iSet, bool bPart, unsigned int uiFirst,
                  int iWidth, int iHeight);  // src: GUESS (confidence: low) [0x005363d0]
};
// src: GUESS (confidence: low)
class Terrain_00536600
{
public:
    void SetLevel(unsigned int uiLevel);  // src: GUESS (confidence: low) [0x00536600]
};
// src: GUESS (confidence: low)
class Banner_0053bbf0
{
public:
    void Rebuild();  // src: GUESS (confidence: low) [0x00539b30]

    Shared_00533af0* m_pkShared;  // src: GUESS (confidence: low)
    char m_ac004[0xd4 - 4];
    unsigned int m_uiWidth;      // +0x0d4, src: GUESS (confidence: low)
    unsigned int m_uiHeight;     // +0x0d8, src: GUESS (confidence: low)
    char m_ac0dc[0xf4 - 0xdc];
    int m_iIndexBuffer;          // +0x0f4, src: GUESS (confidence: low)
    int m_iCellBuffer;           // +0x0f8, src: GUESS (confidence: low)
    char m_ac0fc[0x138 - 0xfc];
    unsigned int m_uiSets;       // +0x138, src: GUESS (confidence: low)
    char m_ac13c[0x154 - 0x13c];
    unsigned int m_uiMeshA;      // +0x154, src: GUESS (confidence: low)
    unsigned int m_uiMeshB;      // +0x158, src: GUESS (confidence: low)
    char m_ac15c[0x168 - 0x15c];
    int m_iVertexBuffer;         // +0x168, src: GUESS (confidence: low)
    int m_iVertices;             // +0x16c, src: GUESS (confidence: low)
    int m_iIndices;              // +0x170, src: GUESS (confidence: low)
    char m_ac174[0x190 - 0x174];
    int m_iTextureB0;            // +0x190, src: GUESS (confidence: low)
    int m_iTextureB8;            // +0x194, src: GUESS (confidence: low)
    int m_iTextureA0;            // +0x198, src: GUESS (confidence: low)
    int m_iTextureA8;            // +0x19c, src: GUESS (confidence: low)
    char m_ac1a0[0x318 - 0x1a0];
    void* m_pVertices;           // +0x318, src: GUESS (confidence: low)
    void* m_pIndices;            // +0x31c, src: GUESS (confidence: low)
};

// Takes a vertex and an index buffer that aren't in use and are large enough, or makes new ones, and fills them.
// src: GUESS (confidence: low) [0x00536260]
static void TakeBuffers_00536260(const void* pVertices, int iVertices, int* piVertexBuffer, int* piIndexBuffer,
                                 const void* pIndices, int iIndices)
{
    {
        int i = 0;
        while (g_handlesA_00c11b98[i] != 0)
        {
            if (!g_activeA_00c15b98[i] && g_aiSizesA_00536260[i] >= iVertices)
            {
                *piVertexBuffer = g_handlesA_00c11b98[i];
                g_activeA_00c15b98[i] = 1;
                g_pkTextures_0044d0f0->SetVertexBufferData(*piVertexBuffer, pVertices, 0);
                goto Indices;
            }
            ++i;
        }
        const int iBuffer = g_pkTextures_0044d0f0->CreateFilledVertexBuffer(0x10, iVertices, pVertices, 0, 1);
        g_handlesA_00c11b98[i] = iBuffer;
        g_activeA_00c15b98[i] = 1;
        *piVertexBuffer = iBuffer;
        g_aiSizesA_00536260[i] = iVertices;
    }
Indices:
    int i = 0;
    while (g_handlesB_00c12b98[i] != 0)
    {
        if (!g_activeB_00c15f98[i] && g_aiSizesB_00536260[i] >= iIndices)
        {
            *piIndexBuffer = g_handlesB_00c12b98[i];
            g_activeB_00c15f98[i] = 1;
            g_pkTextures_0044d0f0->SetIndexBufferData(*piIndexBuffer, pIndices, 0);
            return;
        }
        ++i;
    }
    const int iBuffer = g_pkTextures_0044d0f0->CreateFilledIndexBuffer(0, iIndices, pIndices, 0, 1);
    g_handlesB_00c12b98[i] = iBuffer;
    g_activeB_00c15f98[i] = 1;
    *piIndexBuffer = iBuffer;
    g_aiSizesB_00536260[i] = iIndices;
}

// src: GUESS (confidence: low) [0x00533af0]
void Shared_00533af0::GetBuffers(unsigned int uiWidth, unsigned int uiHeight, int* piVertexBuffer, int* piIndexBuffer,
                                 int* piCellBuffer, int* piIndices)
{
    unsigned int ui;
    for (ui = 0; ui < m_kSizes.m_uiCurrSize; ++ui)
    {
        if (m_kSizes.m_pData[ui].m_uiWidth == uiWidth && m_kSizes.m_pData[ui].m_uiHeight == uiHeight)
        {
            if (piIndexBuffer)
                *piIndexBuffer = m_kSizes.m_pData[ui].m_iIndexBuffer;
            if (piVertexBuffer)
                *piVertexBuffer = m_kSizes.m_pData[ui].m_iVertexBuffer;
            if (piCellBuffer)
                *piCellBuffer = m_kSizes.m_pData[ui].m_iCellBuffer;
            if (piIndices)
                *piIndices = m_kSizes.m_pData[ui].m_iIndices;
            break;
        }
    }
    if (ui == m_kSizes.m_uiCurrSize)
    {
        Elem_005330d0 kSize;
        kSize.m_iIndexBuffer = CreateIndices_00537210(uiWidth, uiHeight, m_iUsage, &kSize.m_iIndices);
        kSize.m_iVertexBuffer = CreateVertices_005396c0(uiWidth, uiHeight, 2);
        kSize.m_iCellBuffer = CreateCellIndices_00536ec0(uiWidth, uiHeight);
        if (piIndexBuffer)
            *piIndexBuffer = kSize.m_iIndexBuffer;
        if (piVertexBuffer)
            *piVertexBuffer = kSize.m_iVertexBuffer;
        if (piCellBuffer)
            *piCellBuffer = kSize.m_iCellBuffer;
        if (piIndices)
            *piIndices = kSize.m_iIndices;
        kSize.m_uiHeight = uiHeight;
        kSize.m_uiWidth = uiWidth;
        m_kSizes.push_back(kSize);
    }
}

