// c5d-cflags: -/EHsc -/GL
// Takes every entry with the given number and name out of the list, and every link to that number out of the map.
#include <functional>
#include <map>
#include <vector>
#include <string.h>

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
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = 0>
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
struct V680c30
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Elem_00853eb0
{
public:
    // src: GUESS (confidence: low) [0x00852a20]
    Elem_00853eb0& operator=(const Elem_00853eb0& kOther);
    // src: GUESS (confidence: low)
    ~Elem_00853eb0();

    int m_iId;  // src: GUESS (confidence: low)
    char m_ac004[0x80];  // src: GUESS (confidence: low)
    char m_szName[0x84];  // src: GUESS (confidence: low), +0x84
};
// src: LIB [0x00855790]
template <> void std::_Destroy_range(Elem_00853eb0*, Elem_00853eb0*, std::allocator<Elem_00853eb0>&,
                                     std::_Nonscalar_ptr_iterator_tag);
typedef std::vector<Elem_00853eb0> Entries_00857a30;
typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0> >
    Links_00857a30;

// src: GUESS (confidence: low)
class Object_00858dd0
{
public:
    // src: GUESS (confidence: low) [0x00857a30]
    virtual bool Remove_00857a30(int iId, const char* szName);

    char m_ac04[0x4c];  // src: GUESS (confidence: low)
    Entries_00857a30 m_kEntries;  // src: GUESS (confidence: low), +0x50
    char m_ac60[0x10];  // src: GUESS (confidence: low)
    Links_00857a30 m_kLinks;      // src: GUESS (confidence: low), +0x70
};

bool Object_00858dd0::Remove_00857a30(int iId, const char* szName)
{
    bool bRemoved = false;
    Entries_00857a30::iterator it = m_kEntries.begin();
    while (it != m_kEntries.end())
    {
        if (_stricmp(it->m_szName, szName) == 0 && iId == it->m_iId)
        {
            it = m_kEntries.erase(it);
            bRemoved = true;
        }
        else
            ++it;
    }
    Links_00857a30::iterator itLink = m_kLinks.begin();
    while (itLink != m_kLinks.end())
    {
        if (itLink->second.m_ai[0] == iId)
            itLink = m_kLinks.erase(itLink);
        else
            ++itLink;
    }
    return bRemoved;
}
