// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps the original calls and which it has in line.
// Adds to a vector of counted references.
#include <new>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(size_t uiSize);
// src: GUESS (confidence: low)
class RefObject_0061fe80
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefObject_0061fe80();
    int m_refCount;  // src: GUESS (confidence: low)
};
// A pointer that counts its object's users.
// src: GUESS (confidence: low)
struct Counted_004810e0
{
    // src: GUESS (confidence: low)
    __forceinline Counted_004810e0(const Counted_004810e0& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject)
            ++m_pkObject->m_refCount;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Counted_004810e0()
    {
        RefObject_0061fe80* pkObject = m_pkObject;
        if (pkObject && --pkObject->m_refCount <= 0)
            delete pkObject;
    }
    // src: GUESS (confidence: low)
    __forceinline Counted_004810e0& operator=(const Counted_004810e0& kOther)
    {
        if (m_pkObject != kOther.m_pkObject)
        {
            if (kOther.m_pkObject)
                ++kOther.m_pkObject->m_refCount;
            RefObject_0061fe80* pkObject = m_pkObject;
            if (pkObject && --pkObject->m_refCount <= 0)
                delete pkObject;
            m_pkObject = kOther.m_pkObject;
        }
        return *this;
    }
    RefObject_0061fe80* m_pkObject;  // src: GUESS (confidence: low)
};
// Room for a number of items, with the check std::allocator makes, never in line.
// src: LIB [0x00489600]
template <class T>
__declspec(noinline) T* AllocateArray_004810e0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <class T>
class Allocator_004810e0 : public std::allocator<T>
{
public:
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef Allocator_004810e0<U> other;  // src: LIB
    };
    // src: LIB
    Allocator_004810e0() {}
    // src: LIB
    template <class U>
    Allocator_004810e0(const Allocator_004810e0<U>&) {}
    // src: LIB
    __forceinline T* allocate(size_t uiCount) { return AllocateArray_004810e0(uiCount, (T*)0); }
    // Built elsewhere in the game, so this is only declared here.
    // src: LIB [0x00421570]
    void deallocate(T* pkBlock, size_t uiCount);
};
typedef Allocator_004810e0<Counted_004810e0> CountedAllocator_004810e0;
typedef std::vector<Counted_004810e0, CountedAllocator_004810e0> CountedVector_004810e0;
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x00475740]
template <> void CountedVector_004810e0::_Xlen();
// src: LIB [0x00481360]
template <> void std::_Destroy_range(Counted_004810e0* pkFirst, Counted_004810e0* pkLast,
    CountedAllocator_004810e0& kAllocator, std::_Nonscalar_ptr_iterator_tag);

// src: GUESS (confidence: low)
class Maker_00847350;
// src: GUESS (confidence: low)
template <class T>
class Ref_00847350
{
public:
    T* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Makers_00847350
{
public:
    // src: GUESS (confidence: low) [0x00480f90]
    void Add(const Ref_00847350<Maker_00847350>& kMaker);
    CountedVector_004810e0 m_kItems;  // src: GUESS (confidence: low)
};

void Makers_00847350::Add(const Ref_00847350<Maker_00847350>& kMaker)
{
    m_kItems.push_back((const Counted_004810e0&)kMaker);
}
