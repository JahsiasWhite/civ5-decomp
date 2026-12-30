// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Follows a region's border edge by edge and splits it into runs that have the wanted flag on one side.
// c5d-review: noalias on EdgeHasFlags (only reads) and GrowSize (only changes its own vector); decides when values are stored and loaded again
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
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
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_005b48a0;
// src: GUESS (confidence: low)
struct Elem_005b4980;
// src: GUESS (confidence: low)
struct Elem_005b76c0;

// The temp heap's block functions.
// src: GUESS (confidence: low)
struct Allocator_005b7860
{
    // src: SDK
    static __forceinline void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                            unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
    // src: SDK
    static __forceinline void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FreeAligned_004959d0(pBlock);
    }
};
// A vector whose growing is done by the finished copy of the given element type.
// src: GUESS (confidence: low)
template <class T, class Grow>
class Vector_005b7860
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector_005b7860() { m_uiCurrMaxSize = 0; m_pData = 0; m_uiCurrSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline Vector_005b7860(const Vector_005b7860& RHS)
    {
        const unsigned int uiSize = RHS.m_uiCurrSize;
        const unsigned int uiMaxSize = RHS.m_uiCurrMaxSize;
        m_pData = 0;
        m_uiCurrSize = uiSize;
        m_uiCurrMaxSize = uiMaxSize;
        if (uiMaxSize)
            m_pData = Alloc(uiMaxSize);
        m_uiCurrSize = uiSize;
        memcpy((void*)m_pData, (void*)RHS.m_pData, sizeof(T) * uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)Allocator_005b7860::AllocAligned(uiCount * sizeof(T), __alignof(T), 0x33, 0);
            m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free() { Allocator_005b7860::FreeAligned((void*)m_pData); }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            ((Grow*)this)->GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
    T* m_pData;  // src: SDK
    unsigned int m_uiCurrSize;  // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];
// The place of a hex.
// src: GUESS (confidence: low)
struct Hex_005b7860
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7860() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7860(const Hex_005b7860& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7860 operator+(const HexVector_0060a330& k) const
    {
        Hex_005b7860 r;
        r.z = z + k.z;
        r.y = y + k.y;
        r.x = x + k.x;
        return r;
    }
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexEdge_004d0ca0
{
    Hex_005b7860 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline bool IsSame_005b7860(const HexEdge_004d0ca0& kA, const HexEdge_004d0ca0& kB)
{
    return kA.m_kHex.x == kB.m_kHex.x && kA.m_kHex.y == kB.m_kHex.y && kA.m_kHex.z == kB.m_kHex.z && kA.m_iDirection == kB.m_iDirection;
}
// The same edge, seen from the hex on its other side.
// src: GUESS (confidence: low)
static __forceinline HexEdge_004d0ca0 Opposite_005b7860(const HexEdge_004d0ca0& kEdge)
{
    HexEdge_004d0ca0 kResult;
    const HexVector_0060a330& kDirection = g_akHexDirections_0060a330[kEdge.m_iDirection % 6];
    kResult.m_kHex.z = kEdge.m_kHex.z + kDirection.z;
    kResult.m_kHex.y = kEdge.m_kHex.y + kDirection.y;
    kResult.m_kHex.x = kEdge.m_kHex.x + kDirection.x;
    kResult.m_iDirection = g_aucOppositeDirection_0094ee9c[kEdge.m_iDirection];
    return kResult;
}
// src: GUESS (confidence: low)
static __forceinline bool IsEither_005b7860(const HexEdge_004d0ca0& kA, const HexEdge_004d0ca0& kB)
{
    const Hex_005b7860 kHex = kA.m_kHex + g_akHexDirections_0060a330[kA.m_iDirection % 6];
    const int iDirection = g_aucOppositeDirection_0094ee9c[kA.m_iDirection];
    return IsSame_005b7860(kA, kB) || (kHex.x == kB.m_kHex.x && kHex.y == kB.m_kHex.y && kHex.z == kB.m_kHex.z && iDirection == kB.m_iDirection);
}
typedef Vector_005b7860<HexEdge_004d0ca0, FFastVector<Elem_005b48a0, true, 0x33, 0,
    TempHeapAllocator_0050cdf0> > EdgeRun_005b7860;
typedef Vector_005b7860<HexEdge_004d0ca0, FFastVector<Elem_005b4980, true, 0x32, 0,
    TempHeapAllocator_0050cdf0> > EdgeList_005b7860;
// A run of edges and the side of them that has the flag.
// src: GUESS (confidence: low)
struct Patch_005b7860
{
    // src: GUESS (confidence: low)
    __forceinline Patch_005b7860() {}
    // src: GUESS (confidence: low)
    __forceinline Patch_005b7860(const Patch_005b7860& kOther) : m_kEdges(kOther.m_kEdges), m_iSide(kOther.m_iSide) {}
    EdgeRun_005b7860 m_kEdges;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
typedef Vector_005b7860<Patch_005b7860, FFastVector<Elem_005b76c0, false, 0x33, 0,
    TempHeapAllocator_0050cdf0> > PatchList_005b7860;
// src: GUESS (confidence: low)
static __forceinline bool IsIn_005b7860(HexEdge_004d0ca0 kEdge, const EdgeList_005b7860& kList)
{
    const unsigned int uiCount = kList.m_uiCurrSize;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (IsEither_005b7860(kEdge, kList.m_pData[i]))
            return true;
    }
    return false;
}
// src: GUESS (confidence: low)
struct Pair_005b7860
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005b7860() { kFirst.m_kEdges.m_uiCurrSize = 0; kSecond.m_kEdges.m_uiCurrSize = 0; kFirst.m_iSide = 0; kSecond.m_iSide = 1; }
    Patch_005b7860 kFirst;  // src: GUESS (confidence: low)
    Patch_005b7860 kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0062c830
{
public:
    // src: GUESS (confidence: low) [0x0062dc80]
    bool Advance_0062dc80(const HexEdge_004d0ca0& kEdge, HexEdge_004d0ca0& kResult);
};
// src: GUESS (confidence: low) [0x00b9c09c]
extern Layer_0062c830 g_kLayer_00b9c09c;
// src: GUESS (confidence: low)
class Object_005b4de0
{
public:
    // src: GUESS (confidence: low) [0x005b5170]
    __declspec(noalias) bool EdgeHasFlags(HexEdge_004d0ca0 kEdge, const int& iSide, int iFlags);
    // src: GUESS (confidence: low) [0x005b7860]
    void FollowBorder_005b7860(const HexEdge_004d0ca0* pkStart, EdgeList_005b7860* pkDone,
                               PatchList_005b7860* pkPatches, int iFlags);
};

void Object_005b4de0::FollowBorder_005b7860(const HexEdge_004d0ca0* pkStart, EdgeList_005b7860* pkDone,
                                            PatchList_005b7860* pkPatches, int iFlags)
{
    Pair_005b7860 kPair;
    HexEdge_004d0ca0 kEdge = *pkStart;
    do
    {
        if (kEdge.m_iDirection % 6 >= 3)
            kEdge = Opposite_005b7860(kEdge);
        if (IsIn_005b7860(kEdge, *pkDone))
            goto Done;
        const bool bFirst = EdgeHasFlags(kEdge, 0, iFlags);
        const bool bSecond = EdgeHasFlags(kEdge, 1, iFlags);
        if (bFirst)
            kPair.kFirst.m_kEdges.push_back(kEdge);
        else if (kPair.kFirst.m_kEdges.m_uiCurrSize > 0)
        {
            pkPatches->push_back(kPair.kFirst);
            kPair.kFirst.m_kEdges.m_uiCurrSize = 0;
        }
        if (bSecond)
            kPair.kSecond.m_kEdges.push_back(kEdge);
        else if (kPair.kSecond.m_kEdges.m_uiCurrSize > 0)
        {
            pkPatches->push_back(kPair.kSecond);
            kPair.kSecond.m_kEdges.m_uiCurrSize = 0;
        }
        pkDone->push_back(kEdge);
    } while (g_kLayer_00b9c09c.Advance_0062dc80(kEdge, kEdge));
Done:
    if (kPair.kFirst.m_kEdges.m_uiCurrSize > 0)
        pkPatches->push_back(kPair.kFirst);
    if (kPair.kSecond.m_kEdges.m_uiCurrSize > 0)
        pkPatches->push_back(kPair.kSecond);
    kPair.kSecond.m_kEdges.Free();
    kPair.kFirst.m_kEdges.Free();
}
