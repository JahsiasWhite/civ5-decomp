// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the turn's sound player with nothing to play, and the names of the four advisors' sounds.
#include <deque>
#include <functional>
#include <set>
#include <xtree>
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
struct Elem_00787440
{
    int m_ai[21];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const Elem_00787440& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};
// src: GUESS (confidence: low)
struct Elem_00788930
{
    int m_ai[1];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const Elem_00788930& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};
// src: GUESS (confidence: low)
struct Elem_0086d690
{
    int m_ai[1];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const Elem_0086d690& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};
// src: GUESS (confidence: low)
struct Elem_0078a390
{
    int m_i0;  // src: GUESS (confidence: low)
};
typedef std::set<Elem_00787440, std::less<Elem_00787440>, FSTL_Tagged_Allocator<Elem_00787440, 0, 12> > SetA_0078dcc0;
typedef std::set<Elem_00788930> SetB_0078dcc0;
typedef std::set<Elem_0086d690, std::less<Elem_0086d690>, FSTL_Tagged_Allocator<Elem_0086d690, 0, 12> > SetC_0078dcc0;
typedef std::deque<Elem_0078a390, FSTL_Tagged_Allocator<Elem_0078a390, 0, 12> > Queue_0078dcc0;
// src: LIB [0x00787440]
template <> void std::_Tree<std::_Tset_traits<Elem_00787440, std::less<Elem_00787440>,
    FSTL_Tagged_Allocator<Elem_00787440, 0, 12>, false> >::_Init();
// src: LIB [0x00788930]
template <> void std::_Tree<std::_Tset_traits<Elem_00788930, std::less<Elem_00788930>, std::allocator<Elem_00788930>,
    false> >::_Init();
// src: LIB [0x0086d690]
template <> void std::_Tree<std::_Tset_traits<Elem_0086d690, std::less<Elem_0086d690>,
    FSTL_Tagged_Allocator<Elem_0086d690, 0, 12>, false> >::_Init();
// src: LIB [0x0078a390]
template <> Queue_0078dcc0::deque();

// src: GUESS (confidence: low)
template <class T> struct List_0078dcc0
{
    // src: GUESS (confidence: low)
    __forceinline List_0078dcc0()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pkData = 0;
    }

    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0078dcc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0078dcc0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0078dcc0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0078dcc0()
    {
        m_i04 = 0;
        m_i00 = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Three_0078dcc0
{
    // src: GUESS (confidence: low)
    __forceinline Three_0078dcc0()
    {
        m_i04 = 0;
        m_i00 = 0;
        m_i08 = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_0078f5a0
{
public:
    // src: GUESS (confidence: low) [0x0078f5a0]
    Sounds_0078f5a0();

    char m_ac00[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();

    char m_ac000[0x84c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0078dcc0
{
public:
    // src: GUESS (confidence: low) [0x0078dcc0]
    Player_0078dcc0();

    int m_i00;  // src: GUESS (confidence: low)
    Sounds_0078f5a0 m_k04;  // src: GUESS (confidence: low)
    int m_i54;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
    float m_f5c;  // src: GUESS (confidence: low)
    Der_004b9d30 m_k60;  // src: GUESS (confidence: low)
    bool m_b8ac;  // src: GUESS (confidence: low)
    Vec3_0078dcc0 m_k8b0;  // src: GUESS (confidence: low)
    Vec3_0078dcc0 m_k8bc;  // src: GUESS (confidence: low)
    Pair_0078dcc0 m_k8c8;  // src: GUESS (confidence: low)
    Vec3_0078dcc0 m_k8d0;  // src: GUESS (confidence: low)
    int m_i8dc;  // src: GUESS (confidence: low)
    Three_0078dcc0 m_k8e0;  // src: GUESS (confidence: low)
    int m_ai8ec[5];  // src: GUESS (confidence: low)
    int m_i900;  // src: GUESS (confidence: low)
    SetA_0078dcc0 m_k904;  // src: GUESS (confidence: low)
    int m_i910;  // src: GUESS (confidence: low)
    int m_i914;  // src: GUESS (confidence: low)
    int m_i918;  // src: GUESS (confidence: low)
    int m_i91c;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_k920;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_k92c;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_k938;  // src: GUESS (confidence: low)
    SetB_0078dcc0 m_k944;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_k950;  // src: GUESS (confidence: low)
    const char* m_aszAdvisorSounds[4];  // src: GUESS (confidence: low), +0x95c
    int m_i96c;  // src: GUESS (confidence: low)
    bool m_b970;  // src: GUESS (confidence: low)
    int m_ai974[65];  // src: GUESS (confidence: low)
    int m_ia78;  // src: GUESS (confidence: low)
    int m_ia7c;  // src: GUESS (confidence: low)
    float m_fa80;  // src: GUESS (confidence: low)
    int m_ia84;  // src: GUESS (confidence: low)
    SetC_0078dcc0 m_ka88;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_ka94;  // src: GUESS (confidence: low)
    Queue_0078dcc0 m_kaa0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_aiQ[(0x28 - sizeof(Queue_0078dcc0)) / 4];
    int m_iac8;  // src: GUESS (confidence: low)
    List_0078dcc0<int> m_kacc;  // src: GUESS (confidence: low)
};

Player_0078dcc0::Player_0078dcc0()
    : m_i00(0x20), m_i54(0), m_i58(-1), m_f5c(0.0f), m_b8ac(false), m_i8dc(0), m_i900(1), m_i910(-1),
      m_i914(-1), m_i918(-1), m_i91c(0), m_i96c(-1), m_b970(false), m_ia78(-1), m_ia7c(-1), m_fa80(-1.0f), m_iac8(-1)
{
    m_aszAdvisorSounds[0] = "AS2D_IF_MILITARY_ADVISOR_STING";
    m_aszAdvisorSounds[3] = "AS2D_IF_SCIENCE_ADVISOR_STING";
    m_aszAdvisorSounds[1] = "AS2D_IF_ECONOMIC_ADVISOR_STING";
    m_aszAdvisorSounds[2] = "AS2D_IF_FOREIGN_ADVISOR_STING";
}
