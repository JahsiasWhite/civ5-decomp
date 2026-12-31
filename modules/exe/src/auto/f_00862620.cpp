// c5d-cflags: -/EHsc -/GL
// Destructor of an object with a hash map and a block, on top of two base classes.
#include <hash_map>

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
struct Value_00862620
{
    // src: GUESS (confidence: low)
    ~Value_00862620();
    int m_ai[11];  // src: GUESS (confidence: low)
};
// Compiled elsewhere, so it is only declared here.
// src: GUESS (confidence: low) [0x00862440]
template <> void std::list<std::pair<const int, Value_00862620>, FSTL_Tagged_Allocator<std::pair<const int,
    Value_00862620>, 0, 34> >::clear();
// src: GUESS (confidence: low)
class Base_0048bbe0
{
public:
    virtual void Slot00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0048bbe0]
    ~Base_0048bbe0();
    int m_ai04[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IA_0048d380
{
public:
    // src: GUESS (confidence: low)
    ~IA_0048d380() {}
    virtual void Slot00();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00862620
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Block_00862620
{
public:
    // src: GUESS (confidence: low)
    ~Block_00862620()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            (m_pkData + i)->~Entry_00862620();
        FireFreeAligned(m_pkData);
    }
    Entry_00862620* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008626c0 : public Base_0048bbe0, public IA_0048d380
{
public:
    // src: GUESS (confidence: low) [0x00862620]
    virtual ~Object_008626c0();
    virtual void Slot00();  // src: GUESS (confidence: low)
private:
    stdext::hash_map<int, Value_00862620, stdext::hash_compare<int, std::less<int> >,
        FSTL_Tagged_Allocator<std::pair<const int, Value_00862620>, 0, 34> > m_kValues;  // src: GUESS (confidence: low)
    Block_00862620 m_kBlock;  // src: GUESS (confidence: low)
};

Object_008626c0::~Object_008626c0()
{
}
