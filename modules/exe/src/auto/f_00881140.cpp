// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the called functions stands for what the original build knew about them: they don't
// touch the memory this function keeps in registers.
// Remembers that a kind of buffer is wanted. One that is there already stays, but can lose its flag.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
__declspec(noalias) void FireFreeAligned(void* pBlock);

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
struct Elem_0086f410
{
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    bool m_bKeep;
};

typedef std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> > Vector_0086f410;
// Defined in f_0086f410.cpp.
// src: LIB [0x0086f410]
template <> __declspec(noalias) void Vector_0086f410::_Insert_n(const_iterator, size_type, const Elem_0086f410&);
// src: GUESS (confidence: low)
class Texture_00881320
{
public:
    // src: GUESS (confidence: low) [0x00881140]
    __declspec(noalias) void Prepare(int iKind, bool bKeep);
private:
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    Vector_0086f410 m_kKinds;  // +0x40, src: GUESS (confidence: low)
};
void Texture_00881320::Prepare(int iKind, bool bKeep)
{
    for (Vector_0086f410::iterator it = m_kKinds.begin(); it != m_kKinds.end(); ++it)
    {
        if (it->m_iKind == iKind)
        {
            if (!bKeep)
                it->m_bKeep = false;
            return;
        }
    }
    Elem_0086f410 kElem;
    kElem.m_bKeep = bKeep;
    kElem.m_iKind = iKind;
    m_kKinds.push_back(kElem);
}
