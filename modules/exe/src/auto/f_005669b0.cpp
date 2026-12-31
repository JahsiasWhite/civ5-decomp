// c5d-cflags: -/EHsc -/GL
// std::set::insert (VC9 <xtree>) for the set that remembers copies of meshes and materials: finds the place for the new
// element and links it in there, unless an equal one is there already.
#include <set>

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
struct Elem_005669b0
{
    // The original copies the four fields one at a time rather than as one 16-byte block.
    Elem_005669b0(const Elem_005669b0& kOther)
        : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_ic(kOther.m_ic)
    {
    }

    bool operator<(const Elem_005669b0& kOther) const { return m_i0 < kOther.m_i0; }

    // src: GUESS (confidence: low)
    unsigned int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
    // src: GUESS (confidence: low)
    int m_ic;
};

// The set's settings under a short name.
// src: LIB
struct Traits_005669b0 : public std::_Tset_traits<Elem_005669b0, std::less<Elem_005669b0>,
    FSTL_Tagged_Allocator<Elem_005669b0, 0, 46>, false>
{
    // src: LIB
    Traits_005669b0(key_compare kLess, allocator_type kAllocator) : std::_Tset_traits<Elem_005669b0,
        std::less<Elem_005669b0>, FSTL_Tagged_Allocator<Elem_005669b0, 0, 46>, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_005669b0> Tree_005669b0;

// Built in its own file.
// src: LIB [0x005656f0]
template <> Tree_005669b0::iterator Tree_005669b0::_Insert(bool, _Nodeptr, const value_type&);

// src: LIB [0x005669b0]
template std::pair<Tree_005669b0::iterator, bool> Tree_005669b0::insert(const value_type&);
