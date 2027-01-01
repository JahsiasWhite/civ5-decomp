// c5d-cflags: -/EHsc -/GL
// Constructor of the strategic view's plot picker: empty lists, sets and tables, and nothing shown on any plot.
#include <hash_map>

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

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x005cc5b0]
void GetSelf_005d3440();

// A set of 4-byte values; f_005cd4c0.cpp has the library's name of its _Init.
// src: GUESS (confidence: low)
class Set_005d3440
{
public:
    // src: GUESS (confidence: low)
    __forceinline Set_005d3440() { Init(); }
    void Init();  // src: GUESS (confidence: low) [0x005cd4c0]
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// Stand-ins for the values of the two hash maps, declared the same way in f_005d2fb0.cpp and f_005d3030.cpp.
// src: GUESS (confidence: low)
struct Value_005d2fb0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};
// src: GUESS (confidence: low)
struct Value_005d3030
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};
// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<int, Value_005d2fb0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005d2fb0>, 0, 21>, false> > StateTable_005d3440;
// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<int, Value_005d3030, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005d3030>, 0, 21>, false> > OtherTable_005d3440;
// src: GUESS (confidence: low)
struct States_005d3440 : public StateTable_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline States_005d3440() : StateTable_005d3440(key_compare(), allocator_type()) {}
};
// src: GUESS (confidence: low)
struct Others_005d3440 : public OtherTable_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Others_005d3440() : OtherTable_005d3440(key_compare(), allocator_type()) {}
};
// A place in the world.
// src: GUESS (confidence: low)
struct Vec3_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005d3440() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005d3440
{
    char m_ac00[0x44];  // src: GUESS (confidence: low)
};
// What is shown on one plot.
// src: GUESS (confidence: low)
struct Entry_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Entry_005d3440()
       : m_i000(0), m_uc005(0xff), m_uc006(0xff), m_uc007(0xff), m_uc009(0xff), m_uc00a(0xff), m_i00c(-1), m_i010(-1),
         m_i014(0), m_i01c(0)
    {
        ArrayForEach_0056b480((char*)m_akParts, sizeof(Part_005d3440), 5, (void (__thiscall*)(void*))GetSelf_005d3440);
        m_f180 = 0.0f;
        m_b0 = 0;
        m_b1 = 0;
        m_b3 = 0;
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
    int m_i018;  // src: GUESS (confidence: low)
    int m_i01c;  // src: GUESS (confidence: low)
    Vec3_005d3440 m_kAt;  // src: GUESS (confidence: low)
    Part_005d3440 m_akParts[5];  // src: GUESS (confidence: low)
    float m_f180;  // src: GUESS (confidence: low)
    unsigned char m_b0 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b3 : 1;  // src: GUESS (confidence: low)
};
// The picture that follows the mouse: an entry whose parts are left alone.
// src: GUESS (confidence: low)
struct Single_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Single_005d3440()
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
    int m_i018;  // src: GUESS (confidence: low)
    int m_i01c;  // src: GUESS (confidence: low)
    Vec3_005d3440 m_kAt;  // src: GUESS (confidence: low)
    Part_005d3440 m_akParts[5];  // src: GUESS (confidence: low)
    float m_f180;  // src: GUESS (confidence: low)
    unsigned char m_b0 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b1 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_b3 : 1;  // src: GUESS (confidence: low)
};
// A list whose links are numbers.
// src: GUESS (confidence: low)
struct List_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline List_005d3440()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PooledList_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline PooledList_005d3440() : m_uiFree(0xfffffff), m_i04(0), m_i14(0), m_uiFirst(0xfffffff),
        m_uiLast(0xfffffff) {}
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    List_005d3440 m_kList;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Triple_005d3440() : m_s0(0), m_s2(0), m_s4(0) {}
    short m_s0;  // src: GUESS (confidence: low)
    short m_s2;  // src: GUESS (confidence: low)
    short m_s4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005d3440
{
    // src: GUESS (confidence: low)
    __forceinline Size_005d3440() { m_iHeight = 0; m_iWidth = 0; }
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picker_00c4fed0
{
public:
    Picker_00c4fed0();  // src: GUESS (confidence: low) [0x005d3440]

    int m_i000000;                          // src: GUESS (confidence: low)
    PooledList_005d3440 m_kLoose;           // +0x000004, src: GUESS (confidence: low)
    Set_005d3440 m_kFirst;                  // +0x000024, src: GUESS (confidence: low)
    Set_005d3440 m_kSecond;                 // +0x000030, src: GUESS (confidence: low)
    Size_005d3440 m_kSize;                  // +0x00003c, src: GUESS (confidence: low)
    int m_i000044;                          // src: GUESS (confidence: low)
    int m_i000048;                          // src: GUESS (confidence: low)
    Entry_005d3440 m_akEntries[0x8000];     // +0x00004c, src: GUESS (confidence: low)
    States_005d3440 m_kStates;              // +0xc4004c, src: GUESS (confidence: low)
    Others_005d3440 m_kOthers;              // +0xc40078, src: GUESS (confidence: low)
    PooledList_005d3440 m_kFadesIn;         // +0xc400a4, src: GUESS (confidence: low)
    PooledList_005d3440 m_kFadesOut;        // +0xc400c4, src: GUESS (confidence: low)
    short m_sc400e4;                        // src: GUESS (confidence: low)
    Triple_005d3440 m_akTriples[64];        // +0xc400e6, src: GUESS (confidence: low)
    bool m_bc40266;                         // src: GUESS (confidence: low)
    Single_005d3440 m_kSingle;              // +0xc40268, src: GUESS (confidence: low)
    int m_aic403f0[2];                      // src: GUESS (confidence: low)
    int m_ic403f8;                          // src: GUESS (confidence: low)
    int m_aic403fc[12];                     // src: GUESS (confidence: low)
    bool m_bc4042c;                         // src: GUESS (confidence: low)
    bool m_bc4042d;                         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005d3440]
Picker_00c4fed0::Picker_00c4fed0()
    : m_i000000(8), m_i000044(0), m_i000048(0), m_bc40266(false), m_bc4042c(false), m_bc4042d(false)
{
    m_ic403f8 = 0;
}
