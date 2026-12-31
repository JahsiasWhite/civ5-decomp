// c5d-cflags: -/EHsc
// Adds a model to a Granny asset when it has meshes, or a skeleton that the asset asks for.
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
// aligned allocator with its pool tag. Only what this file needs.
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
class Elem_0084ef50;
// src: GUESS (confidence: low)
typedef std::vector<Elem_0084ef50*, FSTL_Tagged_Allocator<Elem_0084ef50*, 0, 27, 4> > Models_00857960;

// The animation that a model starts with.
// src: GUESS (confidence: low)
struct Start_00857960
{
    // src: GUESS (confidence: low)
    __forceinline explicit Start_00857960(void* pvOwner)
        : m_pvOwner(pvOwner), m_i04(0), m_i08(0xfffffff), m_i0c(0xfffffff)
    {
    }

    void* m_pvOwner;  // src: GUESS (confidence: low)
    int m_i04;        // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
};
// FireWorks' vector.
// src: GUESS (confidence: low)
class Starts_00857960
{
public:
    // src: GUESS (confidence: low) [0x00854a60]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline Start_00857960* AddSlot()
    {
        const unsigned int uiSlot = m_uiCurrSize;
        if (uiSlot == m_uiCurrMaxSize)
            GrowSize(uiSlot + 1);
        Start_00857960* pkSlot = &m_pkData[uiSlot];
        m_uiCurrSize = uiSlot + 1;
        return pkSlot;
    }

    Start_00857960* m_pkData;       // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;     // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skeleton_00857960
{
    int m_i00;     // src: GUESS (confidence: low)
    int m_iBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_00857960
{
    int m_i00;                        // src: GUESS (confidence: low)
    Skeleton_00857960* m_pkSkeleton;  // src: GUESS (confidence: low)
    int m_ai08[17];                   // src: GUESS (confidence: low)
    int m_iMeshes;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Asset_00857960
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V0a();  // src: GUESS (confidence: low)
    virtual void V0b();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V0d();  // src: GUESS (confidence: low)
    virtual void V0e();  // src: GUESS (confidence: low)
    virtual void V0f();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V15();  // src: GUESS (confidence: low)
    virtual void V16();  // src: GUESS (confidence: low)
    virtual void V17();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnModelAdded(Model_00857960* pkModel);
    // src: GUESS (confidence: low) [0x00857960]
    void AddModel(Model_00857960* pkModel, int iFlags);

    int m_ai04[3];             // src: GUESS (confidence: low)
    Starts_00857960 m_kStarts;  // src: GUESS (confidence: low)
    int m_ai1c[9];             // src: GUESS (confidence: low)
    Models_00857960 m_kModels;  // src: GUESS (confidence: low)
    int m_ai50[28];            // src: GUESS (confidence: low)
    int m_iFlags;              // src: GUESS (confidence: low)
};

void Asset_00857960::AddModel(Model_00857960* pkModel, int iFlags)
{
    if (pkModel->m_iMeshes != 0 || ((m_iFlags & 1) && pkModel->m_pkSkeleton && pkModel->m_pkSkeleton->m_iBones != 0))
    {
        m_kModels.push_back((Elem_0084ef50*&)pkModel);
        new ((void*)m_kStarts.AddSlot()) Start_00857960(m_ai1c);
        if (iFlags & 0x20)
            OnModelAdded(pkModel);
    }
}
