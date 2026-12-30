// c5d-cflags: -/EHsc
// Releases the pictures of three lists, and every other thing they were part of once.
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
struct Item_00847bb0;
// The element f_00512310.cpp has in these sets.
// src: GUESS (confidence: low)
struct Elem_00511660
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[1];  // src: GUESS (confidence: low)

    bool operator<(const Elem_00511660& kOther) const { return m_aui[0] < kOther.m_aui[0]; }
};
// src: GUESS (confidence: low)
typedef std::set<Elem_00511660, std::less<Elem_00511660>, FSTL_Tagged_Allocator<Elem_00511660, 0, 9> > ItemSet_005123d0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tset_traits<Elem_00511660, std::less<Elem_00511660>, FSTL_Tagged_Allocator<Elem_00511660, 0,
    9>, false> > ItemTree_005123d0;

// Functions of their own.
// src: LIB [0x005118e0]
template <> void ItemTree_005123d0::_Init();
// src: LIB [0x00512310]
template <> ItemTree_005123d0::_Pairib ItemTree_005123d0::insert(const value_type& kValue);
// src: LIB [0x00497550]
template <> ItemTree_005123d0::iterator ItemTree_005123d0::erase(const_iterator kFirst, const_iterator kLast);

// src: GUESS (confidence: low) [0x00847c50]
void ReleaseAll_00847c50(const std::set<Item_00847bb0*>& kItems);

// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
class Part_007a9020
{
public:
    // src: GUESS (confidence: low) [0x005123d0]
    void Close();

private:
    unsigned int m_uiItems;        // src: GUESS (confidence: low)
    Item_00847bb0* m_apkA[64];     // src: GUESS (confidence: low)
    Item_00847bb0* m_apkB[64];     // src: GUESS (confidence: low)
    Item_00847bb0* m_apkC[64];     // src: GUESS (confidence: low)
    char m_ac304[0x51d];           // src: GUESS (confidence: low)
    bool m_bOpen;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005123d0]
void Part_007a9020::Close()
{
    if (m_bOpen)
    {
        ItemSet_005123d0 kItems;
        for (unsigned int i = 0; i < m_uiItems; ++i)
        {
            if (m_apkA[i])
            {
                kItems.insert((const Elem_00511660&)m_apkA[i]);
                g_kCache_03fcf180.Release((int)m_apkA[i]);
            }
            if (m_apkC[i])
            {
                kItems.insert((const Elem_00511660&)m_apkC[i]);
                g_kCache_03fcf180.Release((int)m_apkC[i]);
            }
            if (m_apkB[i])
            {
                kItems.insert((const Elem_00511660&)m_apkB[i]);
                g_kCache_03fcf180.Release((int)m_apkB[i]);
            }
        }
        ReleaseAll_00847c50((const std::set<Item_00847bb0*>&)kItems);
        m_bOpen = false;
    }
}
