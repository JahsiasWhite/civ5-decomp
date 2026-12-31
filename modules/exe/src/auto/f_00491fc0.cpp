// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps the original calls and which it has in line.
// #pragma comment keeps a small stand-in for the real caller.
// Adds a point to a curve whose points stay sorted by time.
#include <malloc.h>
#include <algorithm>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
extern "C"
{
    // src: SDK [0x0045dbe0]
    void* FSBAAllocate(size_t uiSize);
}
// Room for a number of items from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: low) [0x0048b6b0]
template <class T>
__declspec(noinline) T* AllocateArray_00491fc0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
    if (pBlock == 0)
        pBlock = _aligned_malloc(uiSize, 4);
    return (T*)pBlock;
}
// Gives back room for items.
// src: GUESS (confidence: low) [0x0048c4d0]
template <class T>
__declspec(noinline) void FreeArray_00491fc0(T* pkBlock)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        _aligned_free(pkBlock);
}
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class AlignedAllocator_00491fc0
{
public:
    typedef T value_type;               // src: LIB
    typedef T* pointer;                 // src: LIB
    typedef const T* const_pointer;     // src: LIB
    typedef T& reference;               // src: LIB
    typedef const T& const_reference;   // src: LIB
    typedef size_t size_type;           // src: LIB
    typedef ptrdiff_t difference_type;  // src: LIB
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef AlignedAllocator_00491fc0<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    AlignedAllocator_00491fc0() {}
    // src: GUESS (confidence: low)
    template <class U>
    AlignedAllocator_00491fc0(const AlignedAllocator_00491fc0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline pointer allocate(size_type uiCount) { return AllocateArray_00491fc0<T>(uiCount); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(pointer pkBlock, size_type)
    {
        FreeArray_00491fc0(pkBlock);
    }
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
// One point of a curve.
// src: GUESS (confidence: low)
struct CurvePoint_00491fc0
{
    // src: GUESS (confidence: low)
    __forceinline CurvePoint_00491fc0(float fTime, float fValue) : m_fTime(fTime), m_fValue(fValue) {}
    // src: GUESS (confidence: low)
    bool operator<(float fTime) const { return m_fTime < fTime; }

    float m_fTime;   // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
typedef std::vector<CurvePoint_00491fc0, AlignedAllocator_00491fc0<CurvePoint_00491fc0> > Points_00491fc0;

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void Points_00491fc0::_Xlen();
// A curve.
// src: GUESS (confidence: low)
class Curve_00491fc0
{
public:
    // Adds a point at its place.
    // src: GUESS (confidence: medium) [0x00491df0]
    __declspec(noinline) void Add(float fTime, float fValue)
    {
        m_kPoints.insert(std::lower_bound(m_kPoints.begin(), m_kPoints.end(), fTime),
            CurvePoint_00491fc0(fTime, fValue));
    }
    int m_i00;                  // src: GUESS (confidence: low)
    Points_00491fc0 m_kPoints;  // src: GUESS (confidence: medium)
};
// Stands in for the function that fills the curves.
// src: GUESS (confidence: low)
void Fill_00491fc0(Curve_00491fc0* pkCurve, const float* pfPoints)
{
    pkCurve->Add(pfPoints[0], pfPoints[1]);
    pkCurve->Add(pfPoints[2], pfPoints[3]);
}
#pragma comment(linker, "/include:?Fill_00491fc0@@YAXPAVCurve_00491fc0@@PBM@Z")
