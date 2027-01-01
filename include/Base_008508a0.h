#pragma once

#include <hash_map>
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
// aligned allocator with its pool tag.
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
struct Value_0084fda0
{
    // src: GUESS (confidence: low)
    __int64 m_ai[1];
};

// src: GUESS (confidence: low)
struct Rec_00850120
{
    Rec_00850120& operator=(const Rec_00850120& kOther);
    ~Rec_00850120();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
typedef FSTL_Tagged_Allocator<Rec_00850120, 0, 0> Alloc_00850120;

// src: LIB [0x0084f990]
template <> void std::_Destroy_range<Alloc_00850120>(Rec_00850120*, Rec_00850120*, Alloc_00850120&,
                                                     std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x0084fd00]
template <> void stdext::_Hash<stdext::_Hmap_traits<int, Value_0084fda0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0084fda0>, 0, 34>, false> >::clear();
// src: LIB [0x005a7b20]
template <> void std::list<std::pair<const int, Value_0084fda0>, FSTL_Tagged_Allocator<std::pair<const int,
    Value_0084fda0>, 0, 34> >::_Tidy();
// src: GUESS (confidence: low)
struct Node_0091f6b0;
// src: GUESS (confidence: low)
class First_0084f660
{
public:
    // src: GUESS (confidence: low)
    First_0084f660() : m_iReferences(0) {}
    virtual ~First_0084f660() {}  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceB_0048c7e0
{
public:
    ~InterfaceB_0048c7e0() {}  // src: GUESS (confidence: low)
    virtual void v00();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0084f6b0
{
public:
    ~Third_0084f6b0() {}  // src: GUESS (confidence: low)
    virtual void v00();  // src: GUESS (confidence: low)
};
typedef std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > Ints_008508a0;
typedef std::vector<Rec_00850120, Alloc_00850120> Records_008508a0;
// src: GUESS (confidence: low)
struct Elem_008675a0
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct VecHolder_00867c30
{
    // src: GUESS (confidence: low)
    VecHolder_00867c30()
    {
        m_vec.reserve(0);
        m_iCount = 0;
    }

    // src: GUESS (confidence: low)
    std::vector<Elem_008675a0, FSTL_Tagged_Allocator<Elem_008675a0, 0, 36> > m_vec;
    // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0084f660 : public First_0084f660, public InterfaceB_0048c7e0, public Third_0084f6b0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    VecHolder_00867c30 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix4_008e2c40
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00848cd0]
void SetIdentity_008e2c40(Matrix4_008e2c40* matrix);

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_0084fda0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0084fda0>, 0, 34> > Objects_008508a0;

// src: GUESS (confidence: low)
class Base_008508a0
{
public:
    // src: GUESS (confidence: low) [0x008507b0]
    Base_008508a0(void* pvAsset, int iKinds);
    // src: GUESS (confidence: low) [0x008508a0]
    virtual ~Base_008508a0();
    // src: GUESS (confidence: low) [0x0084d7e0]
    virtual Node_0091f6b0* GetFreeChild(Node_0091f6b0* pkNode, unsigned char ucIndex);
    // src: GUESS (confidence: low) [0x00850270]
    void RemoveBlends(int iKind);
    // +0x04, src: GUESS (confidence: low)
    Objects_008508a0 m_kObjects;
    int m_i30;  // src: GUESS (confidence: low)
    short m_s34, m_s36;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    Object_0084f660 m_kSink;  // +0x3c, src: GUESS (confidence: low)
    Records_008508a0 m_kRecords;   // +0x60, src: GUESS (confidence: low)
    Ints_008508a0 m_kItems;        // +0x70, src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    short m_s84, m_s86;  // src: GUESS (confidence: low)
    int m_iTree;  // +0x88, src: GUESS (confidence: low)
    Matrix4_008e2c40 m_kMatrix;  // src: GUESS (confidence: low)
    float m_fcc, m_fd0;  // src: GUESS (confidence: low)
    unsigned char m_ucKinds;  // +0xd4, src: GUESS (confidence: low)
    bool m_bd5;  // src: GUESS (confidence: low)
};
