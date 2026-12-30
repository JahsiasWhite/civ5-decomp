// c5d-cflags: -/EHsc -/GL
// Puts the decal of one of a model's meshes at its place on the map.
// c5d-review: noalias on the functions it calls stands in for the original compiler seeing that they do not change
// the list of points.

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: LIB (D3DX9) [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pA, const D3DXMATRIX* pB);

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
struct PointVector_004ded20
{
    // src: GUESS (confidence: low)
    __forceinline PointVector_004ded20() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~PointVector_004ded20()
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
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: GUESS (confidence: low)
struct VectorAllocator_004de220;
// src: GUESS (confidence: low)
struct Elem_004db5a0;
// src: GUESS (confidence: low)
struct Elem_004de220;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector;
typedef FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0> PointVector_004de220;
typedef FFastVector<Elem_004de220, true, 0x2b, 0x104, VectorAllocator_004de220> DecalVector_004de220;
// The points of the decal that is being made, kept from one call to the next.
// src: GUESS (confidence: low) [0x00b9c084]
extern DecalVector_004de220 g_kDecal_004ded20;

// src: GUESS (confidence: low)
struct Model_004de220;
// src: GUESS (confidence: low) [0x004de220]
__declspec(noalias) void PlaceMeshDecals_004de220(const Model_004de220* pModel, int iMesh, int* piHandles,
                                                  int iMaxHandles,
                                                  int* piNumHandles, const D3DXMATRIX* pkTransform,
                                                  unsigned char ucLayers, DecalVector_004de220& kDecal,
                                                  PointVector_004de220& kPoints);
// src: GUESS (confidence: low)
struct Mesh_004df540;
// src: GUESS (confidence: low)
class Looks_004df540
{
public:
    // src: GUESS (confidence: low) [0x004ded20]
    void SetLook(Mesh_004df540* pGroup, int iPart, int* piDecal, int* piPlace);
    char m_ac000[0x684];  // src: GUESS (confidence: low)
    D3DXMATRIX m_kWorld;  // +0x684, src: GUESS (confidence: low)
};

void Looks_004df540::SetLook(Mesh_004df540* pGroup, int iPart, int* piDecal, int* piPlace)
{
    PointVector_004ded20 kPoints;
    D3DXMATRIX kTransform;
    D3DXMatrixMultiply(&kTransform, (const D3DXMATRIX*)piPlace, &m_kWorld);
    int iDecals = 0;
    PlaceMeshDecals_004de220((const Model_004de220*)pGroup, iPart, piDecal, 1, &iDecals, &kTransform, 0xff,
                             g_kDecal_004ded20, (PointVector_004de220&)kPoints);
}
