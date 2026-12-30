// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: SetSize is declared noalias, so that the compiler keeps the block of the list in a register across later calls.
// Fills a road's mesh: finds the area it covers, packs its points as half floats around the middle of that area, and
// makes the buffers and the record that the renderer draws.
#include <float.h>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class TempHeap;
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// FireWorks' containers; only what this file needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00663100]
    __declspec(noalias) void SetSize(unsigned int uiSize);
};
// src: GUESS (confidence: low)
struct Vec3_00663400
{
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00663400
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00663400() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00663400(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00663400(const Vec2_00663400& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00663400 operator+(Vec2_00663400 k) const { return Vec2_00663400(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00663400 operator*(float f) const { return Vec2_00663400(x * f, y * f); }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Half_00663400;
// src: SDK [0x0080e78a]
extern "C" Half_00663400* __stdcall D3DXFloat32To16Array(Half_00663400* pOut, const float* pIn, unsigned int n);
// src: GUESS (confidence: low)
struct Half_00663400
{
    // src: GUESS (confidence: low)
    __forceinline Half_00663400() {}
    // src: GUESS (confidence: low)
    __forceinline Half_00663400(float f) { D3DXFloat32To16Array(this, &f, 1); }
    unsigned short value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Half2_00663400
{
    // src: GUESS (confidence: low)
    __forceinline Half2_00663400() {}
    // src: GUESS (confidence: low)
    __forceinline Half2_00663400(const float* pf) { D3DXFloat32To16Array(&x, pf, 2); }
    Half_00663400 x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Half4_00663400
{
    // src: GUESS (confidence: low)
    __forceinline Half4_00663400() {}
    // src: GUESS (confidence: low)
    __forceinline Half4_00663400(const Half_00663400& kX, const Half_00663400& kY, const Half_00663400& kZ,
                                 const Half_00663400& kW) : x(kX), y(kY), z(kZ), w(kW) {}
    Half_00663400 x, y, z, w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00662130
{
    Vec3_00663400 m_kPosition;  // src: GUESS (confidence: low)
    Vec3_00663400 m_kNormal;  // src: GUESS (confidence: low)
    float m_afTexture[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00661fb0
{
    Half4_00663400 m_kPosition;  // src: GUESS (confidence: low)
    Half4_00663400 m_kNormal;  // src: GUESS (confidence: low)
    Half2_00663400 m_kTexture;  // src: GUESS (confidence: low)
};
// A list in the memory that is only for the moment.
// src: GUESS (confidence: low)
struct Vertices_00663400 : public FFastVector<Elem_00661fb0, true, 0x40, 0, TempHeapAllocator_0050cdf0>
{
    // src: GUESS (confidence: low)
    __forceinline Vertices_00663400() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Vertices_00663400()
    {
        Elem_00661fb0* pBlock = m_pData;
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};
// src: GUESS (confidence: low)
struct Matrix_00663400
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e76c]
extern "C" Matrix_00663400* __stdcall D3DXMatrixTranslation(Matrix_00663400* pOut, float x, float y, float z);
// The element of f_00663290.cpp.
// src: GUESS (confidence: low)
struct Elem_00663290
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiMesh;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    Vec2_00663400 m_kLow;  // src: GUESS (confidence: low)
    Vec2_00663400 m_kHigh;  // src: GUESS (confidence: low)
    Matrix_00663400 m_kMatrix;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Look_00663400
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];  // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24];  // src: GUESS (confidence: low)
    unsigned char m_ucBlend;  // src: GUESS (confidence: low)
    unsigned char m_uc7d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sKind);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer(int iType, unsigned int uiVertices, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer(int iType, int iIndices, const void* pData, int iA, int iB);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Class_00430770;
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
// src: GUESS (confidence: low)
struct Shapes_00663400
{
    int m_ai000[15];  // src: GUESS (confidence: low)
    int m_iThird;    // src: GUESS (confidence: low), +0x3c
    int m_ai040[13];  // src: GUESS (confidence: low)
    int m_iFourth;   // src: GUESS (confidence: low), +0x74
    int m_ai078[14];  // src: GUESS (confidence: low)
    int m_iFifth;    // src: GUESS (confidence: low), +0xb0
};
#define SHAPE_00663400 (*(Shapes_00663400*)&g_kObject_02c56678)
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c16438]
extern unsigned short g_usTexture_00c16438;
// src: GUESS (confidence: low) [0x00c2685c]
extern unsigned short g_usTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low) [0x00c16410]
extern unsigned short g_usTexture_00c16410;
#define MIN_00663400(a, b) ((a) < (b) ? (a) : (b))
#define MAX_00663400(a, b) ((a) > (b) ? (a) : (b))

// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663400]
    void Fill_00663400(Elem_00663290* pkMesh, const Point_00662130* pkPoints, unsigned int uiPoints,
                       const unsigned short* pusIndices,
                       unsigned int uiTriangles, const Look_00663400* pkLook);
};

void Meshes_00663320::Fill_00663400(Elem_00663290* pkMesh, const Point_00662130* pkPoints, unsigned int uiPoints,
                                    const unsigned short* pusIndices, unsigned int uiTriangles,
                                        const Look_00663400* pkLook)
{
    Vertices_00663400 kVertices;
    kVertices.SetSize(uiPoints);
    pkMesh->m_kLow.x = FLT_MAX;
    pkMesh->m_kLow.y = FLT_MAX;
    pkMesh->m_kHigh.x = -FLT_MAX;
    pkMesh->m_kHigh.y = -FLT_MAX;
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
    {
        pkMesh->m_kLow.x = MIN_00663400(pkMesh->m_kLow.x, pkPoints[ui].m_kPosition.x);
        pkMesh->m_kLow.y = MIN_00663400(pkMesh->m_kLow.y, pkPoints[ui].m_kPosition.y);
        pkMesh->m_kHigh.x = MAX_00663400(pkMesh->m_kHigh.x, pkPoints[ui].m_kPosition.x);
        pkMesh->m_kHigh.y = MAX_00663400(pkMesh->m_kHigh.y, pkPoints[ui].m_kPosition.y);
    }
    const Vec2_00663400 kMiddle = (pkMesh->m_kLow + pkMesh->m_kHigh) * 0.5f;
    for (unsigned int ui = 0; ui < uiPoints; ++ui)
    {
        const Point_00662130& kPoint = pkPoints[ui];
        kVertices.m_pData[ui].m_kPosition = Half4_00663400(Half_00663400(kPoint.m_kPosition.x - kMiddle.x),
                                                           Half_00663400(kPoint.m_kPosition.y - kMiddle.y),
                                            Half_00663400(kPoint.m_kPosition.z), Half_00663400(0.0f));
        kVertices.m_pData[ui].m_kNormal = Half4_00663400(Half_00663400(kPoint.m_kNormal.x),
                                                         Half_00663400(kPoint.m_kNormal.y),
                                                             Half_00663400(kPoint.m_kNormal.z), Half_00663400(0.0f));
        kVertices.m_pData[ui].m_kTexture = Half2_00663400(kPoint.m_afTexture);
    }
    D3DXMatrixTranslation(&pkMesh->m_kMatrix, kMiddle.x, kMiddle.y, 0.0f);
    pkMesh->m_iVertices = g_pkTextures_0044d0f0->CreateFilledVertexBuffer(2, uiPoints, kVertices.m_pData, 0, 0);
    pkMesh->m_iIndices = g_pkTextures_0044d0f0->CreateFilledIndexBuffer(1, uiTriangles * 3, pusIndices, 0, 0);
    UnkRecord80_0313de88* pkRecord;
    ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord(&pkRecord, &pkMesh->m_uiMesh, 3);
    pkRecord->m_ucBlend = 10;
    pkRecord->m_uc7d = 0;
    pkRecord->m_ausTextures[0] = pkLook->m_iFirst;
    pkRecord->m_ausSamplers[0] = 2;
    pkRecord->m_ausTextures[1] = pkLook->m_iSecond;
    pkRecord->m_ausSamplers[1] = 2;
    pkRecord->m_ausTextures[2] = SHAPE_00663400.m_iThird;
    pkRecord->m_ausSamplers[2] = 2;
    pkRecord->m_ausTextures[3] = SHAPE_00663400.m_iFourth;
    pkRecord->m_ausSamplers[3] = 2;
    pkRecord->m_ausTextures[4] = SHAPE_00663400.m_iFifth;
    pkRecord->m_ausSamplers[4] = 2;
    pkRecord->m_ausTextures[5] = g_usTexture_00c26864;
    pkRecord->m_ausSamplers[5] = 0;
    pkRecord->m_ausTextures[6] = g_usTexture_00c16438;
    pkRecord->m_ausSamplers[6] = 5;
    pkRecord->m_ausTextures[7] = g_usTexture_00c2685c;
    pkRecord->m_ausSamplers[7] = 0;
    pkRecord->m_ausTextures[8] = g_usTexture_00c26860;
    pkRecord->m_ausSamplers[8] = 0;
    pkRecord->m_ausTextures[9] = g_usTexture_00c16410;
    pkRecord->m_ausSamplers[9] = 5;
    for (unsigned int ui = 10; ui < 16; ++ui)
    {
        pkRecord->m_ausSamplers[ui] = 0;
        pkRecord->m_ausTextures[ui] = 0;
    }
    pkRecord->m_iVertices = pkMesh->m_iVertices;
    pkRecord->m_iIndices = pkMesh->m_iIndices;
    pkRecord->m_uiTriangles = uiTriangles;
    pkRecord->m_i10 = 0;
}
