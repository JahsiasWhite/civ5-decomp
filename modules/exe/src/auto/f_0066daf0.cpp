// c5d-cflags: -/EHsc -/GL +/GS-
// Forgets all that a unit's model waits for and all it is linked to.
#include <map>
#include <set>
#include <vector>
#include <list>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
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
struct Elem_0066d030
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    ~Elem_0066d030();
};

typedef std::list<Elem_0066d030, FSTL_Tagged_Allocator<Elem_0066d030, 0, 0> > List_0066d030;
// Built in f_0066d030.cpp.
// src: LIB [0x0066d030]
template <> void List_0066d030::clear();

// src: GUESS (confidence: low)
struct Less_00499c00
{
    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const { return a < b; }
};

typedef std::set<int, Less_00499c00> Set_0067f390;
typedef std::_Tree<std::_Tset_traits<int, Less_00499c00, std::allocator<int>, false> > Tree_0067f390;
// Built in f_0067f390.cpp.
// src: LIB [0x0067f390]
template <> void Tree_0067f390::_Erase(_Nodeptr);

// src: GUESS (confidence: low)
struct V5f3cd0
{
    int m_aiData[1];  // src: GUESS (confidence: low)
};

typedef std::map<int, V5f3cd0> Map_005f39e0;
typedef std::_Tree<std::_Tmap_traits<int, V5f3cd0, std::less<int>, std::allocator<std::pair<int const, V5f3cd0> >,
    false> > Tree_005f39e0;
// src: LIB [0x005f39e0]
template <> void Tree_005f39e0::_Erase(_Nodeptr);

// src: GUESS (confidence: low)
struct Pair_0066daf0
{
    int m_iFirst;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    ~Pair_0066daf0() {}
    int m_iSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x0066daf0]
    void Clear();

    int m_ai000[0x25];  // src: GUESS (confidence: low)
    int m_i094;  // src: GUESS (confidence: low)
    int m_ai098[3];  // src: GUESS (confidence: low)
    std::vector<Pair_0066daf0> m_kPath;  // src: GUESS (confidence: low)
    int m_i0b4;  // src: GUESS (confidence: low)
    int m_i0b8;  // src: GUESS (confidence: low)
    int m_ai0bc[0x4a];  // src: GUESS (confidence: low)
    int m_i1e4;  // src: GUESS (confidence: low)
    std::list<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kTasks;  // src: GUESS (confidence: low)
    List_0066d030 m_kFirst;  // src: GUESS (confidence: low)
    List_0066d030 m_kSecond;  // src: GUESS (confidence: low)
    Set_0067f390 m_kIds;  // src: GUESS (confidence: low)
    int m_ai218[0x16];  // src: GUESS (confidence: low)
    Set_0067f390 m_kPutOff;  // src: GUESS (confidence: low)
    char m_ac27c[0x8b9];  // src: GUESS (confidence: low)
    bool m_bB35;  // src: GUESS (confidence: low)
    char m_acb36[2];  // src: GUESS (confidence: low)
    Map_005f39e0 m_kValues;  // src: GUESS (confidence: low)
};

void Object_006741c0::Clear()
{
    m_kPath.clear();
    m_i0b8 = 0;
    m_kFirst.clear();
    m_kSecond.clear();
    m_kIds.clear();
    m_kTasks.clear();
    m_i1e4 = -1;
    m_bB35 = false;
    m_kValues.clear();
    m_kPutOff.clear();
    m_i094 = -1;
}
