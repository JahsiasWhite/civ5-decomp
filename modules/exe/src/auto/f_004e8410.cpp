// c5d-cflags: -/EHsc -/GL
// Puts the decals of a model's meshes on the terrain at its place.
// c5d-review: noalias on the functions it calls stands in for the original compiler seeing that they do not change
// the list of points.

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct FTempHeap;
// src: GUESS (confidence: low) [0x004769c0]
extern "C" __declspec(noalias) FTempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// A list of points in the temporary heap.
// src: GUESS (confidence: low)
struct PointVector_004e84c0
{
    // src: GUESS (confidence: low)
    __forceinline PointVector_004e84c0() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~PointVector_004e84c0()
    {
        Free((int*)m_pData, m_uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(int* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            ;
        FreeAligned((void*)pElements);
    }
    // src: GUESS (confidence: low)
    static __forceinline void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
struct TempHeapAllocator_0050cdf0;
// src: GUESS (confidence: low)
struct Elem_004db5a0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector;
typedef FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0> PointVector_004e81e0;
// src: GUESS (confidence: low)
struct Elem_004e7d90;
struct VectorAllocator_004e7d90;
typedef FFastVector<Elem_004e7d90, true, 0x2b, 0x104, VectorAllocator_004e7d90> DecalVector_004e8410;
// src: GUESS (confidence: low) [0x00b9c084]
extern DecalVector_004e8410 g_kCorners_004e8410;
struct Model_004e7d90
{
    char m_ac000[0xce0];  // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;  // +0xce0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e7d90]
__declspec(noalias) void PlaceMeshDecals_004e7d90(const Model_004e7d90* pkModel, int iMesh, int* piDecals, int iMax, int* piCount,
                              const D3DXMATRIX* pkPlace, unsigned char ucLayers, DecalVector_004e8410& kCorners,
                              PointVector_004e81e0& kPoints);
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8410]
    void AddToScene();
    char m_ac00[0x18];         // src: GUESS (confidence: low)
    unsigned char m_ucLayers;  // +0x18, src: GUESS (confidence: low)
    char m_ac19[0x1b];         // src: GUESS (confidence: low)
    Model_004e7d90* m_pkBase;  // +0x34, src: GUESS (confidence: low)
    char m_ac38[0x34];         // src: GUESS (confidence: low)
    int m_aiDecals[8];         // +0x6c, src: GUESS (confidence: low)
    unsigned int m_uiDecals;   // +0x8c, src: GUESS (confidence: low)
    D3DXMATRIX m_kPlace;       // +0x90, src: GUESS (confidence: low)
};

void Holder_004e8dd0::AddToScene()
{
    if (!m_pkBase)
        return;
    PointVector_004e84c0 kPoints;
    unsigned char ucLayers = m_ucLayers;
    for (unsigned int uiMesh = 0; uiMesh < m_pkBase->m_uiMeshes; ++uiMesh)
        PlaceMeshDecals_004e7d90(m_pkBase, uiMesh, m_aiDecals, 8, (int*)&m_uiDecals, &m_kPlace, ucLayers,
                                 g_kCorners_004e8410, (PointVector_004e81e0&)kPoints);
}
