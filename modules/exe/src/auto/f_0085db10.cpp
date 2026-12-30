// c5d-cflags: -/EHsc -/GL
// Ends the library of effects: gives back every entry, list and buffer it holds.
#include <hash_map>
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

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
struct Entry_00860c90
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Entry_00860c90();

    // src: GUESS (confidence: low)
    char* m_pcData;
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    bool m_bLoaded;
};
// src: GUESS (confidence: low)
struct Mark_0085db10
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Mark_0085db10();

    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Effect_0085db10
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Effect_0085db10();

    // src: GUESS (confidence: low)
    int m_ai00[5];
};
// src: GUESS (confidence: low)
struct Item_005a1010
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~Item_005a1010();

    // src: GUESS (confidence: low)
    unsigned int m_aui[13];
};
// src: GUESS (confidence: low)
struct NullMultiListNodePolicy
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy : public NullMultiListNodePolicy
{
    // src: GUESS (confidence: low)
    T data;
};
// src: GUESS (confidence: low)
template <class T> class FFastVector
{
public:
    __forceinline void clear()
    {
        Destruct(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    __forceinline static void Destruct(T* pData, unsigned int uiCount)
    {
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            pData[ui].~T();
    }

    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        m_uiFirstEmpty = ANCHOR_NODE_INDEX;
        m_vec.clear();
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    FFastVector<T> m_vec;
};
// src: GUESS (confidence: low)
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: GUESS (confidence: low)
    T_ALLOCATOR m_kAllocator;
};
// src: GUESS (confidence: low)
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: GUESS (confidence: low)
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }

protected:
    // src: GUESS (confidence: low)
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Item_005a1010>, false> Alloc_005a1010;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_005a1010>, Alloc_005a1010,
    FCustomList_Tail_Member<Alloc_005a1010> > List_005a1010;
// src: GUESS (confidence: low) [0x005a1010]
template <> void List_005a1010::UnLink(unsigned int uiFrom, unsigned int uiTo);
// src: GUESS (confidence: low)
struct Value_0085d790
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_0085d790, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0085d790>, 0, 24> > Handles_0085d790;
// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<int, Value_0085d790, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0085d790>, 0, 24>, false> > HashBase_0085d790;
// src: GUESS (confidence: low)
template <> void HashBase_0085d790::clear();
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Entry_00860c90, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Entry_00860c90>, 0, 24> > Entries_0085db10;
// src: GUESS (confidence: low)
struct Player_007f94b0;
// src: GUESS (confidence: low) [0x007f94b0]
void DestroyPlayer_007f94b0(Player_007f94b0** ppPlayer);
// src: GUESS (confidence: low)
class Heap_008699d0
{
public:
    // src: GUESS (confidence: low) [0x008699d0]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_iHeap;
    // src: GUESS (confidence: low)
    void* m_pMemory;
};
// src: GUESS (confidence: low)
class Buffer_0085e770
{
public:
    // src: GUESS (confidence: low) [0x00860510]
    void Clear();

    // src: GUESS (confidence: low)
    int m_ai00[0x42];
};
// src: GUESS (confidence: low)
class Renderer_0085db10
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iState);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0085db10* g_pkRenderer_0085db10;
// src: GUESS (confidence: low)
class Loader_00860c90
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Destroy(void* pvItem);
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual void ClearCells();
    // src: GUESS (confidence: low) [0x00860bd0]
    void Clear(Entry_00860c90* pkEntry);
};
// src: GUESS (confidence: low)
class Library_0085c220 : public Loader_00860c90
{
public:
    // src: GUESS (confidence: low) [0x0085c220]
    void Clear();
    // src: GUESS (confidence: low) [0x0085db10]
    void Shut();

    // src: GUESS (confidence: low)
    int m_ai04[3];
    // src: GUESS (confidence: low)
    Player_007f94b0* m_pkPlayer;
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int* m_piBuffers;
    // src: GUESS (confidence: low)
    Heap_008699d0 m_kHeap;
    // src: GUESS (confidence: low)
    int m_ai24[4];
    // src: GUESS (confidence: low)
    Buffer_0085e770 m_kBuffer;
    // src: GUESS (confidence: low)
    FFastAllocator<MultiListNodePolicy<Mark_0085db10>, false> m_kMarks;
    // src: GUESS (confidence: low)
    int m_ai150[3];
    // src: GUESS (confidence: low)
    FFastAllocator<MultiListNodePolicy<Effect_0085db10>, false> m_kEffects;
    // src: GUESS (confidence: low)
    int m_ai170[3];
    // src: GUESS (confidence: low)
    List_005a1010 m_kItems;
    // src: GUESS (confidence: low)
    Handles_0085d790 m_kHandles;
    // src: GUESS (confidence: low)
    Entries_0085db10 m_kEntries;
    // src: GUESS (confidence: low)
    int m_ai1f4[7];
    // src: GUESS (confidence: low)
    unsigned int m_uiBuffers;
};

// src: GUESS (confidence: low)
void Library_0085c220::Shut()
{
    if (m_pkPlayer != 0)
    {
        Clear();
        const Entries_0085db10::iterator itEnd = m_kEntries.end();
        for (Entries_0085db10::iterator it = m_kEntries.begin(); it != itEnd; ++it)
            Loader_00860c90::Clear(&it->second);
        m_kEntries.clear();
        m_kHandles.clear();
        ClearCells();
        m_kItems.clear();
        m_kMarks.clear();
        m_kEffects.clear();
        m_kItems.m_kAllocator.clear();
        DestroyPlayer_007f94b0(&m_pkPlayer);
        m_pkPlayer = 0;
        m_kHeap.Destroy();
        g_pkRenderer_0085db10->ReleaseState(m_iState);
        m_iState = 0;
        for (unsigned int ui = 0; ui < m_uiBuffers; ++ui)
            g_pkRenderer_0085db10->ReleaseBuffer(m_piBuffers[ui]);
        FStringFree(m_piBuffers);
        m_piBuffers = 0;
        m_kBuffer.Clear();
    }
}
