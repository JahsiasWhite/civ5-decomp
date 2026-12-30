// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the effect system: its place, tables and jobs, the two areas in view (widened by one tile), and empty lists.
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
struct Value_005a5e20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_005a5e20, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005a5e20>, 0, 52> > ValueMap_005a9a80;

// The same layout as FireWorks' BaseVector (pointer, size, capacity). Its constructor works
// like FFastVector's: everything is zeroed first, then the store pointer is set again (there,
// from an empty allocation), which puts that store last.
// src: GUESS (confidence: low)
struct IdList_005a9a80
{
    IdList_005a9a80() : m_uiCount(0), m_uiCapacity(0), m_piIds(0) { m_piIds = 0; }

    // src: GUESS (confidence: low)
    int* m_piIds;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class Owner_005a9a80
{
public:
    // src: GUESS (confidence: low) [0x005a9a80]
    Owner_005a9a80();

private:
    // src: GUESS (confidence: low)
    ValueMap_005a9a80 m_kValues;        // +0x00
    // src: GUESS (confidence: low)
    IdList_005a9a80 m_kIds;             // +0x2c
    // src: GUESS (confidence: low)
    int m_i38;                          // +0x38
    // src: GUESS (confidence: low)
    int m_i3c;                          // +0x3c
};


// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();

    // src: GUESS (confidence: low)
    char m_ac00[0x14c];
};
// src: GUESS (confidence: low)
class Manager_005a3d30
{
public:
    // src: GUESS (confidence: low) [0x005a3d30]
    Manager_005a3d30();

    // src: GUESS (confidence: low)
    char m_ac0000[0x14948];
};
// src: GUESS (confidence: low)
struct Vec2_005a5ea0
{
    // src: GUESS (confidence: low)
    Vec2_005a5ea0(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// The jobs and what they find.
// src: GUESS (confidence: low)
class Jobs_005a5ea0 : public Manager_005a3d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline Jobs_005a5ea0() : m_i14948(0), m_i1494c(0), m_i14950(0), m_i14954(0), m_iMode(1), m_i17b5c(0),
        m_iFound(0) {}

    // src: GUESS (confidence: low)
    int m_i14948;
    // src: GUESS (confidence: low)
    int m_i1494c;
    // src: GUESS (confidence: low)
    int m_i14950;
    // src: GUESS (confidence: low)
    int m_i14954;
    // src: GUESS (confidence: low)
    char m_ac14958[0x3200];
    // src: GUESS (confidence: low)
    int m_iMode;
    // src: GUESS (confidence: low)
    int m_i17b5c;
    // src: GUESS (confidence: low)
    int m_iFound;
    // src: GUESS (confidence: low)
    int m_ai17b64[4];
};
// src: GUESS (confidence: low)
struct Box_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Box_005a5ea0(const Vec2_005a5ea0& kMin, const Vec2_005a5ea0& kMax) : m_kMin(kMin), m_kMax(kMax) {}

    // src: GUESS (confidence: low)
    Vec2_005a5ea0 m_kMin;
    // src: GUESS (confidence: low)
    Vec2_005a5ea0 m_kMax;
};
// The sizes that the areas come from (only the corners of the two areas are used here).
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();

    // src: GUESS (confidence: low)
    char m_ac000[0x730];
    // src: GUESS (confidence: low)
    float m_af730[2][3];
    // src: GUESS (confidence: low)
    float m_af748[6];
    // src: GUESS (confidence: low)
    float m_af760[2][3];
    // src: GUESS (confidence: low)
    char m_ac778[0xd4];
};
// src: GUESS (confidence: low)
struct Num_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Num_005a5ea0(float f) : m_f(f) {}

    // src: GUESS (confidence: low)
    float m_f;
};
// src: GUESS (confidence: low)
struct First_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline First_005a5ea0(const Der_004b9d30& k)
    {
        const float fMinX = k.m_af730[0][0] - 64.0f;
        const float fMinY = k.m_af730[0][1] - 64.0f;
        const float fMaxX = k.m_af760[0][0] + 64.0f;
        const float fMaxY = k.m_af760[0][1] + 64.0f;
        m_af[0] = fMinX;
        m_af[1] = fMinY;
        m_af[2] = fMaxX;
        m_af[3] = fMaxY;
    }

    // src: GUESS (confidence: low)
    float m_af[4];
};
// src: GUESS (confidence: low)
struct Second_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Second_005a5ea0(float fMinX, float fMinY, float fMaxX, float fMaxY) : m_f0(fMinX - 64.0f),
        m_f1(fMinY - 64.0f),
        m_f2(fMaxX + 64.0f), m_f3(fMaxY + 64.0f) {}

    // src: GUESS (confidence: low)
    float m_f0;
    // src: GUESS (confidence: low)
    float m_f1;
    // src: GUESS (confidence: low)
    Num_005a5ea0 m_f2;
    // src: GUESS (confidence: low)
    Num_005a5ea0 m_f3;
};
// src: GUESS (confidence: low)
struct Areas_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Areas_005a5ea0(const Der_004b9d30& k) : m_kA(k), m_kB(k.m_af730[1][0], k.m_af730[1][1],
            k.m_af760[1][0], k.m_af760[1][1]) {}

    // src: GUESS (confidence: low)
    First_005a5ea0 m_kA;
    // src: GUESS (confidence: low)
    Second_005a5ea0 m_kB;
};
// src: GUESS (confidence: low)
struct Items_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Items_005a5ea0() { m_uiSize = 0; m_uiCapacity = 0; m_p = 0; }

    // src: GUESS (confidence: low)
    void* m_p;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
struct Head_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Head_005a5ea0() : m_iFirstFree(0xfffffff), m_iFree(0) {}

    // src: GUESS (confidence: low)
    int m_iFirstFree;
    // src: GUESS (confidence: low)
    int m_iFree;
};
// src: GUESS (confidence: low)
struct Pool_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline Pool_005a5ea0() {}

    // src: GUESS (confidence: low)
    Head_005a5ea0 m_kHead;
    // src: GUESS (confidence: low)
    Items_005a5ea0 m_kItems;
};
// src: GUESS (confidence: low)
class EntryList_005a3e30
{
public:
    // src: GUESS (confidence: low) [0x005a3e30]
    EntryList_005a3e30(unsigned int uiCount, int iValue);

    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct List_005a5ea0
{
    // src: GUESS (confidence: low)
    __forceinline List_005a5ea0() : m_iCount(0), m_iFirst(0xfffffff), m_iLast(0xfffffff) {}

    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iLast;
};
// src: GUESS (confidence: low)
struct Record5_008f5920
{
    // src: GUESS (confidence: low) [0x0085b050]
    Record5_008f5920();

    // src: GUESS (confidence: low)
    int m_ai00[5];
};
// src: GUESS (confidence: low)
struct Record6_005a5ea0 : public Record5_008f5920
{
    // src: GUESS (confidence: low)
    __forceinline Record6_005a5ea0() : m_i14(0) {}

    // src: GUESS (confidence: low)
    int m_i14;
};
// src: GUESS (confidence: low)
typedef void (*Callback_0059dc20)();
// src: GUESS (confidence: low)
struct EngineUtility_0085b020
{
    // src: GUESS (confidence: low) [0x0085b020]
    void DoTurn();
};
// src: GUESS (confidence: low) [0x0085b020]
void DoNothing_0085b020();
// src: GUESS (confidence: low)
class System_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x005a5ea0]
    System_0059dc20();

    // src: GUESS (confidence: low)
    Callback_0059dc20 m_pfnCallback;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    Object_004c2890 m_kPlace;
    // src: GUESS (confidence: low)
    Owner_005a9a80 m_kNames;
    // src: GUESS (confidence: low)
    Jobs_005a5ea0 m_kJobs;
    // src: GUESS (confidence: low)
    Areas_005a5ea0 m_kAreas;
    // src: GUESS (confidence: low)
    IdList_005a9a80 m_kIds;
    // src: GUESS (confidence: low)
    ValueMap_005a9a80 m_kValues;
    // src: GUESS (confidence: low)
    Pool_005a5ea0 m_kPool;
    // src: GUESS (confidence: low)
    EntryList_005a3e30 m_kLists;
    // src: GUESS (confidence: low)
    Pool_005a5ea0 m_kSecondPool;
    // src: GUESS (confidence: low)
    List_005a5ea0 m_kList;
    // src: GUESS (confidence: low)
    Pool_005a5ea0 m_kThirdPool;
    // src: GUESS (confidence: low)
    List_005a5ea0 m_kSecondList;
    // src: GUESS (confidence: low)
    Record6_005a5ea0 m_kRecord;
    // src: GUESS (confidence: low)
    int m_i17de4;
    // src: GUESS (confidence: low)
    int m_i17de8;
    // src: GUESS (confidence: low)
    int m_i17dec;
    // src: GUESS (confidence: low)
    int m_i17df0;
    // src: GUESS (confidence: low)
    int m_i17df4;
    // src: GUESS (confidence: low)
    float m_f17df8;
    // src: GUESS (confidence: low)
    float m_f17dfc;
    // src: GUESS (confidence: low)
    float m_f17e00;
    // src: GUESS (confidence: low)
    float m_f17e04;
};

System_0059dc20::System_0059dc20()
    : m_pfnCallback(&DoNothing_0085b020), m_i04(0), m_i08(0), m_i0c(0), m_kAreas(Der_004b9d30()), m_kLists(1,
            (int)&m_kPool),
      m_i17de4(0), m_i17de8(1), m_i17dec(128), m_i17df0(128), m_i17df4(128), m_f17df8(0.0f), m_f17dfc(0.0f),
          m_f17e00(10.116732f),
      m_f17e04(1.0f)
{
}
