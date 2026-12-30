// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 264-byte elements that clean up after themselves, with storage from FireWorks' tagged
// allocator in pool 27. The element type is a stand-in of the right size, and the library's own helpers for it are only
// declared here; they stand in files of their own.
// c5d-review: noalias on the element's copy constructor and on the two library helpers that get the local copy: the original compiler knew that they don't keep its address.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct Counted_00857cd0
{
    // src: GUESS (confidence: low)
    virtual ~Counted_00857cd0();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetReferences() const { return m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Drop() { --m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline bool IsUnused() const { return m_iReferences <= 0; }
    int m_iReferences;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline void ReleaseIt(Counted_00857cd0* pk) { if (pk) pk->Release(); }
// src: GUESS (confidence: low)
static __forceinline void ReleaseR(Counted_00857cd0*& pk) { if (pk) pk->Release(); }
// src: GUESS (confidence: low)
struct Rec_00857cd0
{
    // src: GUESS (confidence: low)
    __declspec(noalias) Rec_00857cd0(const Rec_00857cd0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Rec_00857cd0()
    {
        if (m_pkCounted)
            m_pkCounted->Release();
    }
    int m_ai[65];  // src: GUESS (confidence: low)
    Counted_00857cd0* m_pkCounted;  // src: GUESS (confidence: low)
};
typedef FSTL_Tagged_Allocator<Rec_00857cd0, 0, 27> Alloc_00857cd0;
typedef std::vector<Rec_00857cd0, Alloc_00857cd0> Vector_00857cd0;

namespace std
{
// src: LIB [0x00783150]
template <> void _Destroy_range<Alloc_00857cd0>(Rec_00857cd0*, Rec_00857cd0*, Alloc_00857cd0&,
                                                _Nonscalar_ptr_iterator_tag);
// src: LIB [0x00783110]
template <> Rec_00857cd0* _Uninit_copy<Rec_00857cd0*, Rec_00857cd0*, Alloc_00857cd0>(Rec_00857cd0*,
        Rec_00857cd0*, Rec_00857cd0*, Alloc_00857cd0&,
    _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
// src: LIB [0x00877120]
template <> __declspec(noalias) Rec_00857cd0* Vector_00857cd0::_Ufill(Rec_00857cd0*, size_type, const Rec_00857cd0&);
// src: LIB [0x00782fd0]
template <> __declspec(noalias) void fill<Rec_00857cd0*, Rec_00857cd0>(Rec_00857cd0*, Rec_00857cd0*,
        const Rec_00857cd0&);
// src: LIB [0x004da4f0]
template <> void Vector_00857cd0::_Xlen();
}
namespace stdext
{
// src: LIB [0x00783000]
template <> Rec_00857cd0* _Unchecked_move_backward<Rec_00857cd0*, Rec_00857cd0*>(Rec_00857cd0*, Rec_00857cd0*,
        Rec_00857cd0*);
}

// src: LIB [0x00857cd0]
template void Vector_00857cd0::_Insert_n(const_iterator, size_type, const Rec_00857cd0&);
