// c5d-cflags: -/EHsc
// c5d-review: the comparator holds one byte that nothing sets, only because the original copies such a byte; its real type is unknown
// Constructor of a manager that is only a tree with pooled nodes, followed by a locked pool of blocks.
#include <set>
#include <vector>
#include <windows.h>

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
struct Elem_00842ac0
{
    // src: GUESS (confidence: low)
    int m_ai[1];

    bool operator<(const Elem_00842ac0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x00842ac0]
template <> void std::_Tree<std::_Tset_traits<Elem_00842ac0, std::less<Elem_00842ac0>,
    FSTL_Tagged_Allocator<Elem_00842ac0, 0, 4>, false> >::_Init();


// src: GUESS (confidence: low)
struct Elem_008430f0
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_008430f0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x008430f0]
template <> void std::_Tree<std::_Tset_traits<Elem_008430f0, std::less<Elem_008430f0>,
    FSTL_Tagged_Allocator<Elem_008430f0, 0, 33>, false> >::_Init();


// src: GUESS (confidence: low)
struct Elem_00842c20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: LIB [0x00842c20]
template <> void std::vector<Elem_00842c20, FSTL_Tagged_Allocator<Elem_00842c20, 0, 4> >::reserve(size_type);

// src: GUESS (confidence: low)
class CritSec_00813d30
{
public:
    // src: GUESS (confidence: low) [0x0045e0f0]
    CritSec_00813d30* Init();

    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
};
// src: GUESS (confidence: low)
struct Lock_00844730
{
    // src: GUESS (confidence: low)
    Lock_00844730() { m_kLock.Init(); }

    // src: GUESS (confidence: low)
    CritSec_00813d30 m_kLock;
};

// An std::vector's four words, so that this file doesn't build the vector's own helpers.
// src: GUESS (confidence: low)
struct VectorData_00844730
{
    // src: GUESS (confidence: low)
    VectorData_00844730() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};
// src: GUESS (confidence: low)
typedef std::vector<Elem_00842c20, FSTL_Tagged_Allocator<Elem_00842c20, 0, 4> > Blocks_00844730;

// src: GUESS (confidence: low)
struct Pool_00844730
{
    // src: GUESS (confidence: low)
    Pool_00844730() : m_iMax(0x4000) { reinterpret_cast<Blocks_00844730&>(m_vBlocks).reserve(0x40); }

    // src: GUESS (confidence: low)
    std::set<Elem_00842ac0, std::less<Elem_00842ac0>, FSTL_Tagged_Allocator<Elem_00842ac0, 0, 4> > m_kUsed;
    // src: GUESS (confidence: low)
    Lock_00844730 m_kLock;
    // src: GUESS (confidence: low)
    VectorData_00844730 m_vBlocks;
    // src: GUESS (confidence: low)
    int m_iMax;
};

// FireWorks' pooled STL allocator: each copy starts with an empty free stack of its own. Only what a tree's
// constructor needs; the pool code itself is in f_00842ba0.cpp.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTLBlockAllocatorMT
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
        typedef FSTLBlockAllocatorMT<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTLBlockAllocatorMT() : m_pFreeStack(0) {}
    // src: SDK
    FSTLBlockAllocatorMT(const FSTLBlockAllocatorMT&) : m_pFreeStack(0) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTLBlockAllocatorMT(const FSTLBlockAllocatorMT<U, uBlockCountU, pool_typeU, uAlignmentU>&) : m_pFreeStack(0) {}
    // src: SDK
    void deallocate(pointer pMemory, size_type)
    {
        *(void**)pMemory = m_pFreeStack;
        m_pFreeStack = pMemory;
    }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }

    // src: SDK
    void* m_pFreeStack;
};

// src: GUESS (confidence: low)
struct Elem_00842cc0
{
    // src: GUESS (confidence: low)
    int m_ai[3];

    bool operator<(const Elem_00842cc0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};
// src: GUESS (confidence: low)
struct Less_00842cc0
{
    // src: GUESS (confidence: low)
    Less_00842cc0() {}
    // src: GUESS (confidence: low)
    bool operator()(const Elem_00842cc0& kA, const Elem_00842cc0& kB) const { return kA.m_ai[0] < kB.m_ai[0]; }
    char m_cUnused;  // src: GUESS (confidence: low)
};
// A std::set's own traits under a short name of their own, so that the tree's decorated names stay short.
// src: GUESS (confidence: low)
struct Traits_00842cc0
    : public std::_Tset_traits<Elem_00842cc0, Less_00842cc0, FSTLBlockAllocatorMT<Elem_00842cc0, 16, 0>, false>
{
    // src: GUESS (confidence: low)
    typedef std::_Tset_traits<Elem_00842cc0, Less_00842cc0, FSTLBlockAllocatorMT<Elem_00842cc0, 16, 0>, false> Base;
    // src: GUESS (confidence: low)
    Traits_00842cc0(Less_00842cc0 kLess, FSTLBlockAllocatorMT<Elem_00842cc0, 16, 0> kAllocator) : Base(kLess, kAllocator) {}
};
// src: GUESS (confidence: low)
struct Set_00842cc0 : public std::_Tree<Traits_00842cc0>
{
    // src: GUESS (confidence: low)
    Set_00842cc0() : std::_Tree<Traits_00842cc0>(key_compare(), allocator_type()) {}
};
// Defined in f_00842ba0.cpp.
// src: LIB [0x00842ba0]
template <> std::_Tree<Traits_00842cc0>::_Nodeptr std::_Tree<Traits_00842cc0>::_Buynode();

// src: GUESS (confidence: low)
class Manager_00492910
{
public:
    // src: GUESS (confidence: low) [0x00842cc0]
    Manager_00492910();
private:
    // src: GUESS (confidence: low)
    Set_00842cc0 m_kEntries;
    Pool_00844730 m_kPool;  // src: GUESS (confidence: low)
};

Manager_00492910::Manager_00492910()
{
}
