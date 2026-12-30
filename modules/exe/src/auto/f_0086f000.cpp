// c5d-cflags: -/EHsc -/GL
// Fills the four tables that find sounds by their name's hash again from all packages: an entry of a package that is only a
// stand-in for another gives way.
#include <set>
#include <vector>

// src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
class FSTL_Tagged_Allocator
{
public:
    // src: GUESS (confidence: low)
    typedef T value_type;
    // src: GUESS (confidence: low)
    typedef T* pointer;
    // src: GUESS (confidence: low)
    typedef const T* const_pointer;
    // src: GUESS (confidence: low)
    typedef T& reference;
    // src: GUESS (confidence: low)
    typedef const T& const_reference;
    // src: GUESS (confidence: low)
    typedef size_t size_type;
    // src: GUESS (confidence: low)
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        // src: GUESS (confidence: low)
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    // src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}


// src: GUESS (confidence: low)
struct Elem_007874b0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_007874b0(unsigned int uiHash, unsigned int uiId)
    {
        m_aui[0] = uiHash;
        m_aui[1] = uiId;
    }
    // src: GUESS (confidence: low)
    bool operator<(const Elem_007874b0& kOther) const { return m_aui[0] < kOther.m_aui[0]; }

    // src: GUESS (confidence: low)
    unsigned int m_aui[2];
};
// src: GUESS (confidence: low)
typedef std::set<Elem_007874b0, std::less<Elem_007874b0>, FSTL_Tagged_Allocator<Elem_007874b0, 0, 12> > Set_0086f000;
// src: GUESS (confidence: low)
struct Sound_0086f000
{
    // src: GUESS (confidence: low)
    char m_ac00[0xa4];
    // src: GUESS (confidence: low)
    unsigned int m_uiHash;
    // src: GUESS (confidence: low)
    char m_aca8[8];
};
// src: GUESS (confidence: low)
struct Item_0086f000
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    // src: GUESS (confidence: low)
    char m_ac08[0x28];
    // src: GUESS (confidence: low)
    unsigned int m_uiHash;
};
// src: GUESS (confidence: low)
struct Group_0086f000
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    // src: GUESS (confidence: low)
    char m_ac04[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiHash;
};
// src: GUESS (confidence: low)
struct Package_0086f000
{
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
    // src: GUESS (confidence: low)
    std::vector<Sound_0086f000, FSTL_Tagged_Allocator<Sound_0086f000, 0, 12> > m_kSounds;
    // src: GUESS (confidence: low)
    Item_0086f000** m_ppkFirst;
    // src: GUESS (confidence: low)
    Item_0086f000** m_ppkSecond;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiSecond;
    // src: GUESS (confidence: low)
    Group_0086f000** m_ppkGroups;
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
    // src: GUESS (confidence: low)
    char m_ac2c[0x5c - 0x2c];
    // src: GUESS (confidence: low)
    bool m_bFixed;
};
// src: GUESS (confidence: low)
class Sounds_0086f000
{
public:
    // src: GUESS (confidence: low) [0x0086f000]
    void Index();
    // src: GUESS (confidence: low)
    __forceinline Package_0086f000* GetPackage(unsigned int ui) { return ui < m_kPackages.size() ? &m_kPackages[ui]
        : 0; }
    // src: GUESS (confidence: low)
    __forceinline void AddTo(Set_0086f000& kSet, unsigned int uiHash, unsigned int uiId,
                             const Package_0086f000& kPackage)
    {
        std::pair<Set_0086f000::iterator, bool> kResult = kSet.insert(Elem_007874b0(uiHash, uiId));
        if (!kResult.second && !kPackage.m_bFixed && kPackage.m_uiIndex != kResult.first->m_aui[1] >> 16)
            const_cast<Elem_007874b0&>(*kResult.first).m_aui[1] = uiId;
    }

    // src: GUESS (confidence: low)
    char m_ac0000[0x3fc0];
    // src: GUESS (confidence: low)
    std::vector<Package_0086f000, FSTL_Tagged_Allocator<Package_0086f000, 0, 12> > m_kPackages;
    // src: GUESS (confidence: low)
    char m_ac3fd0[0x20];
    // src: GUESS (confidence: low)
    Set_0086f000 m_kSounds;
    // src: GUESS (confidence: low)
    char m_ac3ffc[0x18];
    // src: GUESS (confidence: low)
    Set_0086f000 m_kFirst;
    // src: GUESS (confidence: low)
    Set_0086f000 m_kSecond;
    // src: GUESS (confidence: low)
    Set_0086f000 m_kGroups;
};

// src: GUESS (confidence: low)
void Sounds_0086f000::Index()
{
    m_kFirst.clear();
    m_kSecond.clear();
    m_kSounds.clear();
    m_kGroups.clear();
    for (unsigned int ui = 0; ui < m_kPackages.size(); ++ui)
    {
        Package_0086f000* pkPackage = GetPackage(ui);
        if (!pkPackage->m_kSounds.empty())
        {
            int iSound = 0;
            for (std::vector<Sound_0086f000, FSTL_Tagged_Allocator<Sound_0086f000, 0,
                 12> >::iterator it = pkPackage->m_kSounds.begin();
                 it != pkPackage->m_kSounds.end(); ++it, ++iSound)
                AddTo(m_kSounds, it->m_uiHash, pkPackage->m_uiIndex << 16 | (unsigned short)iSound, *pkPackage);
        }
        {
            unsigned int n = pkPackage->m_uiFirst;
            if (n != 0)
            {
                Item_0086f000** ppk = pkPackage->m_ppkFirst;
                do
                {
                    const Item_0086f000* pk = *ppk;
                    --n;
                    AddTo(m_kFirst, pk->m_uiHash, pk->m_uiId, *pkPackage);
                    ++ppk;
                } while (n != 0);
            }
        }
        {
            unsigned int n = pkPackage->m_uiSecond;
            if (n != 0)
            {
                Item_0086f000** ppk = pkPackage->m_ppkSecond;
                do
                {
                    const Item_0086f000* pk = *ppk;
                    --n;
                    AddTo(m_kSecond, pk->m_uiHash, pk->m_uiId, *pkPackage);
                    ++ppk;
                } while (n != 0);
            }
        }
        {
            unsigned int n = pkPackage->m_uiGroups;
            if (n != 0)
            {
                Group_0086f000** ppk = pkPackage->m_ppkGroups;
                do
                {
                    const Group_0086f000* pk = *ppk;
                    --n;
                    AddTo(m_kGroups, pk->m_uiHash, pk->m_uiId, *pkPackage);
                    ++ppk;
                } while (n != 0);
            }
        }
    }
}
