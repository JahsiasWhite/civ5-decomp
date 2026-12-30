// c5d-cflags: -/EHsc -/GL
// c5d-review: the helpers and the set's _Erase are __forceinline because the original has their bodies in Reset.
// Puts the plot picker back to its state before a game: nothing shown, no plot marked.
#include <new>
#include <set>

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

// std::set<unsigned int>::_Erase (recursive subtree delete), emitted on its own. The
// element type is a stand-in: any 4-byte element gives this node layout (_Isnil at +0x11).
// Its node delete is the FireWorks global operator delete, which the linker folded into
// FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
class Picker_00c4fed0;
// The functions told about a reset, and how many there are.
// src: GUESS (confidence: low) [0x00c4fcd0]
extern void (*g_apfnReset_005d30b0[])(Picker_00c4fed0*);
// src: GUESS (confidence: low) [0x01890304]
extern unsigned int g_uiReset_005d30b0;
// src: GUESS (confidence: low) [0x008483e0]
int GetFeatures_0055c5f0();

// A list whose links are numbers.
// src: GUESS (confidence: low)
class PooledList_005cce00
{
public:
    void Erase(unsigned int uiFirst, unsigned int uiLast);  // src: GUESS (confidence: low) [0x005cce00]
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(m_uiFirst, 0xfffffff); }

    int m_ai00[6];
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PooledList_0077d5c0
{
public:
    void Erase(unsigned int uiFirst, unsigned int uiLast);  // src: GUESS (confidence: low) [0x0077d5c0]
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(m_uiFirst, 0xfffffff); }

    int m_ai00[6];
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005d9350
{
public:
    void clear();  // src: GUESS (confidence: low) [0x005d9250]

    char m_ac00[0x58];
};

// A place in the world.
// src: GUESS (confidence: low)
struct Vec3_005d30b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005d30b0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// What is shown on one plot.
// src: GUESS (confidence: low)
struct Entry_005d30b0
{
    // src: GUESS (confidence: low)
    __forceinline Entry_005d30b0()
       : m_i000(0), m_uc005(0xff), m_uc006(0xff), m_uc007(0xff), m_uc009(0xff), m_uc00a(0xff), m_i00c(-1), m_i010(-1),
         m_i014(0), m_i01c(0)
    {
        m_b0 = 0;
        m_b1 = 0;
        m_b3 = 0;
        m_f180 = 0.0f;
    }

    int m_i000;  // src: GUESS (confidence: low)
    unsigned char m_uc004;  // src: GUESS (confidence: low)
    unsigned char m_uc005;  // src: GUESS (confidence: low)
    unsigned char m_uc006;  // src: GUESS (confidence: low)
    unsigned char m_uc007;  // src: GUESS (confidence: low)
    unsigned char m_uc008;  // src: GUESS (confidence: low)
    unsigned char m_uc009;  // src: GUESS (confidence: low)
    unsigned char m_uc00a;  // src: GUESS (confidence: low)
    int m_i00c;  // src: GUESS (confidence: low)
    int m_i010;  // src: GUESS (confidence: low)
    int m_i014;  // src: GUESS (confidence: low)
    int m_i018;
    int m_i01c;  // src: GUESS (confidence: low)
    Vec3_005d30b0 m_kAt;  // src: GUESS (confidence: low)
    char m_ac02c[0x180 - 0x2c];
    float m_f180;  // src: GUESS (confidence: low)
    unsigned char m_b0 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b3 : 1;  // src: GUESS (confidence: low)
};

// The library's own loop over the nodes; the original has its first level in line.
// src: LIB
template <>
__forceinline void std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>,
    FSTL_Tagged_Allocator<unsigned int, 0, 0>, false> >::_Erase(_Nodeptr pkRoot)
{
    for (_Nodeptr pkNode = pkRoot; !_Isnil(pkNode); pkRoot = pkNode)
    {
        _Erase(_Right(pkNode));
        pkNode = _Left(pkNode);
        this->_Alnod.deallocate(pkRoot, 1);
    }
}
// src: GUESS (confidence: low)
struct Set_005d30b0 : public std::set<unsigned int, std::less<unsigned int>,
    FSTL_Tagged_Allocator<unsigned int, 0, 0> >
{
    // The same as clear().
    // src: LIB
    __forceinline void Clear()
    {
        _Erase(_Root());
        _Root() = _Myhead;
        _Mysize = 0;
        _Lmost() = _Myhead;
        _Rmost() = _Myhead;
    }
};

// src: GUESS (confidence: low)
class Picker_00c4fed0
{
public:
    void Reset();  // src: GUESS (confidence: low) [0x005d30b0]

    int m_i000000;
    PooledList_005cce00 m_kLoose;         // +0x000004, src: GUESS (confidence: low)
    Set_005d30b0 m_kFirst;                // +0x000024, src: GUESS (confidence: low)
    Set_005d30b0 m_kSecond;               // +0x000030, src: GUESS (confidence: low)
    int m_ai00003c[2];
    int m_i000044;                        // src: GUESS (confidence: low)
    int m_i000048;                        // src: GUESS (confidence: low)
    Entry_005d30b0 m_akEntries[0x8000];   // +0x00004c, src: GUESS (confidence: low)
    Table_005d9350 m_kStates;             // +0xc4004c, src: GUESS (confidence: low)
    PooledList_0077d5c0 m_kFadesIn;       // +0xc400a4, src: GUESS (confidence: low)
    PooledList_0077d5c0 m_kFadesOut;      // +0xc400c4, src: GUESS (confidence: low)
    char m_acc400e4[0xc403f8 - 0xc400e4];
    int m_ic403f8;                        // src: GUESS (confidence: low)
    char m_acc403fc[0xc4042c - 0xc403fc];
    bool m_bc4042c;                       // src: GUESS (confidence: low)
};

// Tells every function in the table.
// src: GUESS (confidence: low)
__forceinline void Tell_005d30b0(Picker_00c4fed0* pk, unsigned int uiCount)
{
    for (unsigned int ui = 0; ui < uiCount; ++ui)
        g_apfnReset_005d30b0[ui](pk);
}
// src: GUESS (confidence: low) [0x005d30b0]
void Picker_00c4fed0::Reset()
{
    if (GetFeatures_0055c5f0())
        Tell_005d30b0(this, g_uiReset_005d30b0);
    unsigned int ui = 0;
    do
    {
        new ((void*)&m_akEntries[ui]) Entry_005d30b0();
        ++ui;
    } while (ui < 0x8000);
    m_kLoose.Clear();
    m_kFadesIn.Clear();
    m_kFadesOut.Clear();
    m_kStates.clear();
    m_i000044 = 0;
    m_i000048 = 0;
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_ic403f8 = 0;
    m_bc4042c = false;
}
