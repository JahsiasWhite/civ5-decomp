// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps the original calls and which it has in line. The exported
// caller only stands in for the real one (0x0048adf0), so the linker picks the calling convention. The list's reserve is
// written out here because the compiler keeps two pointers for the library's copy loop, where the original keeps one.
// Fills the list of the curves that a timed trigger can follow.
#include <malloc.h>
#include <stdlib.h>
#include <vector>
#include "FSmallObjectAllocator.h"

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);

// Room for a number of items from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: low) [0x0046fc10]
template <class T>
__declspec(noinline) T* AllocateArray_0048aeb0(size_t uiCount)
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
__declspec(noinline) void FreeArray_0048aeb0(T* pkBlock)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        _aligned_free(pkBlock);
}
// The same two in place.
// src: GUESS (confidence: low)
template <class T>
__forceinline T* AllocateArrayInline_0048aeb0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, 4);
}
// src: GUESS (confidence: low)
template <class T>
__forceinline void FreeArrayInline_0048aeb0(T* pkBlock)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        _aligned_free(pkBlock);
}
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class AlignedAllocator_0048aeb0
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
        typedef AlignedAllocator_0048aeb0<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    AlignedAllocator_0048aeb0() {}
    // src: GUESS (confidence: low)
    template <class U>
    AlignedAllocator_0048aeb0(const AlignedAllocator_0048aeb0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline pointer allocate(size_type uiCount) { return AllocateArray_0048aeb0<T>(uiCount); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(pointer pkBlock, size_type) { FreeArray_0048aeb0<T>(pkBlock); }
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};

// Memory from the small-block pools, or from the C library when they have none for the size.
// src: GUESS (confidence: medium)
__forceinline void* FMalloc_0048aeb0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock = NULL;
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
        pBlock = pkAllocator->Allocate(uiSize);
    if (!pBlock)
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: medium)
struct NewTag_0048aeb0 {};
// src: GUESS (confidence: medium)
__forceinline void* operator new(size_t, void* pPlace, NewTag_0048aeb0) { return pPlace; }
#define NEW_0048aeb0(T) new (FMalloc_0048aeb0(sizeof(T)), NewTag_0048aeb0()) T

// What becomes of a time on its way from 0 to 1.
// src: GUESS (confidence: low) [0x00a1b708]
class Curve_0048aeb0
{
public:
    virtual const void* GetKind() const = 0;    // src: GUESS (confidence: low)
    virtual bool EqualsKey(const int* piKey);   // src: GUESS (confidence: low) [0x00486310]
    virtual ~Curve_0048aeb0();                  // src: GUESS (confidence: low)
    virtual float GetValue(float fTime) const = 0;  // src: GUESS (confidence: low)
};
// A curve that is 1 from the start.
// src: GUESS (confidence: low) [0x00a1b71c]
class ConstantCurve_0048aeb0 : public Curve_0048aeb0
{
public:
    virtual const void* GetKind() const;        // src: GUESS (confidence: low) [0x0048aca0]
    virtual float GetValue(float fTime) const;  // src: GUESS (confidence: low) [0x004921d0]
};
// A curve that is a straight line.
// src: GUESS (confidence: low) [0x00a1b72c]
class LinearCurve_0048aeb0 : public Curve_0048aeb0
{
public:
    virtual const void* GetKind() const;        // src: GUESS (confidence: low) [0x0048ad10]
    virtual float GetValue(float fTime) const;  // src: GUESS (confidence: low) [0x004921e0]
};
// One point of a curve.
// src: GUESS (confidence: low)
struct CurvePoint_0048aeb0
{
    float m_fTime;   // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
typedef std::vector<CurvePoint_0048aeb0, AlignedAllocator_0048aeb0<CurvePoint_0048aeb0> > Points_0048aeb0;
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x00475740]
template <> void Points_0048aeb0::_Xlen();
// A curve through points.
// src: GUESS (confidence: low) [0x00a1b73c]
class Curve_00491fc0 : public Curve_0048aeb0, public Points_0048aeb0
{
public:
    virtual const void* GetKind() const;        // src: GUESS (confidence: low) [0x0048ad80]
    virtual float GetValue(float fTime) const;  // src: GUESS (confidence: low) [0x00491e50]
    // Adds a point at its place.
    // src: GUESS (confidence: medium) [0x00491df0]
    void Add(float fTime, float fValue);

};
typedef std::vector<Curve_0048aeb0*, AlignedAllocator_0048aeb0<Curve_0048aeb0*> > CurveList_0048aeb0;
// src: LIB [0x00475740]
template <> void CurveList_0048aeb0::_Xlen();
// The library's reserve, with the copy written out: one pointer and the distance to the old places.
// src: LIB [0x0048b420]
template <>
void CurveList_0048aeb0::reserve(size_type uiCount)
{
    if (uiCount > max_size())
        _Xlen();
    else if (capacity() < uiCount)
    {
        pointer ppkNew = AllocateArrayInline_0048aeb0<value_type>(uiCount);
        const pointer ppkLast = _Mylast;
        const pointer ppkFirst = _Myfirst;
        pointer ppkTo = ppkNew;
        if (ppkFirst != ppkLast)
        {
            const int iBytes = (int)ppkFirst - (int)ppkNew;
            do
            {
                new ((void*)ppkTo) value_type(*(pointer)(iBytes + (int)ppkTo));
                ++ppkTo;
            } while ((pointer)(iBytes + (int)ppkTo) != ppkLast);
        }
        const size_type uiSize = size();
        if (_Myfirst != 0)
            FreeArrayInline_0048aeb0(_Myfirst);
        _Myend = ppkNew + uiCount;
        _Mylast = ppkNew + uiSize;
        _Myfirst = ppkNew;
    }
}

// The curves.
// src: GUESS (confidence: low)
class CurveTable_0048aeb0
{
public:
    virtual ~CurveTable_0048aeb0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium) [0x0048aeb0]
    void AddCurves();

    CurveList_0048aeb0 m_kCurves;  // src: GUESS (confidence: medium)
};

void CurveTable_0048aeb0::AddCurves()
{
    m_kCurves.reserve(4);
    m_kCurves.push_back(NEW_0048aeb0(ConstantCurve_0048aeb0));
    m_kCurves.push_back(NEW_0048aeb0(LinearCurve_0048aeb0));

    Curve_00491fc0* pkCurve = NEW_0048aeb0(Curve_00491fc0);
    pkCurve->Add(0.0f, 0.0f);
    pkCurve->Add(0.25f, 0.25f);
    pkCurve->Add(1.0f, 1.0f);
    m_kCurves.push_back(pkCurve);

    pkCurve = NEW_0048aeb0(Curve_00491fc0);
    pkCurve->Add(0.0f, 0.0f);
    pkCurve->Add(0.25f, 0.12f);
    pkCurve->Add(0.75f, 0.88f);
    pkCurve->Add(1.0f, 1.0f);
    m_kCurves.push_back(pkCurve);
}

// src: GUESS (confidence: low)
__declspec(dllexport) CurveTable_0048aeb0* Caller_0048aeb0(CurveTable_0048aeb0* pkTable)
{
    pkTable->AddCurves();
    return pkTable;
}
