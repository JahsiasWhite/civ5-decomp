// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the sound of one kind that a map view plays, or starts it, and makes it at least as loud as a plot of the map calls for.
#include <map>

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
struct Vector3_00786b60
{
    // src: GUESS (confidence: low)
    Vector3_00786b60() {}
    // src: GUESS (confidence: low)
    Vector3_00786b60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// How loud a sound is in each speaker.
// src: GUESS (confidence: medium)
struct Volumes_0078abb0
{
    // src: GUESS (confidence: low)
    Volumes_0078abb0() : m_iCount(0) {}
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (int i = 0; i < 8; ++i)
        {
            m_aiSpeakers[i] = i;
            m_afVolumes[i] = 0.0f;
        }
        m_iCount = 8;
    }

    int m_aiSpeakers[8];  // src: GUESS (confidence: low)
    float m_afVolumes[8];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// What the player gives for a sound that it plays.
// src: GUESS (confidence: low)
struct Playing_0078abb0
{
    // src: GUESS (confidence: low)
    Playing_0078abb0() : m_i(-1) {}
    // src: GUESS (confidence: low)
    Playing_0078abb0(const Playing_0078abb0& o) : m_i(o.m_i) {}

    int m_i;  // src: GUESS (confidence: low)
};
// A sound that plays.
// src: GUESS (confidence: low)
struct Sound_00786b60
{
    // src: GUESS (confidence: low)
    Sound_00786b60(int iKind) : m_iKind(iKind)
    {
        m_bHeard = true;
        m_bCleared = false;
        m_bKeep = false;
    }
    // src: GUESS (confidence: low)
    Sound_00786b60(const Sound_00786b60& o) : m_kPlaying(o.m_kPlaying), m_kVolumes(o.m_kVolumes), m_iKind(o.m_iKind),
        m_ucFlags(o.m_ucFlags) {}

    Playing_0078abb0 m_kPlaying;  // src: GUESS (confidence: low)
    Volumes_0078abb0 m_kVolumes;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    union
    {
        struct
        {
            bool m_bHeard : 1;  // src: GUESS (confidence: low)
            bool m_bCleared : 1;  // src: GUESS (confidence: low)
            bool m_bKeep : 1;  // src: GUESS (confidence: low)
        };
        unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
struct Request_007907b0
{
    // src: GUESS (confidence: low)
    Request_007907b0(int iSound, const Vector3_00786b60& kPosition = Vector3_00786b60(-1.0f, -1.0f, -1.0f))
    {
        m_fVolume = -1.0f;
        m_iSound = iSound;
        m_i08 = 0;
        m_kPosition = kPosition;
        m_bLooping = false;
    }

    int m_iSound;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    Vector3_00786b60 m_kPosition;  // src: GUESS (confidence: low)
    bool m_bLooping;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0078abb0
{
public:
    // src: GUESS (confidence: low) [0x007907b0]
    void Play(Playing_0078abb0* pkPlaying, const Request_007907b0& kRequest);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Player_0078abb0 g_kPlayer_0078abb0;

// The tree's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_0078abb0 : public std::_Tmap_traits<int, Sound_00786b60, std::less<int>,
    FSTL_Tagged_Allocator<std::pair<const int, Sound_00786b60>, 0, 12>, false>
{
    // src: LIB
    Traits_0078abb0(key_compare kLess, allocator_type kAllocator) : std::_Tmap_traits<int, Sound_00786b60,
        std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, Sound_00786b60>, 0, 12>, false>(kLess, kAllocator) {}
};
// src: LIB
typedef std::_Tree<Traits_0078abb0> Sounds_0078abb0;
// Built here, before the function that calls it: the original's code shows that the compiler knew what it does.
// src: LIB [0x00788690]
template Sounds_0078abb0::iterator Sounds_0078abb0::find(const int&);
// Built in its own file.
// src: LIB [0x0078a5d0]
template <> std::pair<Sounds_0078abb0::iterator, bool> Sounds_0078abb0::insert(const value_type&);

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kPlacement_0078abb0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A hex of the map.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;
    int m_ai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToHex(Position_006d50c0 kPos) const
    {
        kPos.m_iX -= kPos.m_iY >> 1;
        const HexVector_004c0190 kHex = m_kFromGrid.Transform(HexVector_004c0190(kPos.m_iX, kPos.m_iY));
        return HexVector_004c0190(kHex.m_iA, kHex.m_iB);
    }
    HexMatrix_004c0190 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: low)
    int m_ai80[7];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_006c5c90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_006c5c90 : public Vector3_006c5c90
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90(const Vector3_006c5c90& k, float fW)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
        m_fW = fW;
    }
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_006c5c90
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    void Project(Vector4_006c5c90* pkPlace, const Vector4_006c5c90* pkHex) const;
    // src: GUESS (confidence: low)
    __forceinline void ProjectHex(Vector4_006c5c90* pkPlace, const HexVector_004c0190& kHex) const
    {
        Vector3_006c5c90 k;
        k.m_fX = (float)kHex.m_iA;
        k.m_fY = (float)kHex.m_iB;
        k.m_fZ = (float)kHex.m_iC;
        const Vector4_006c5c90 kFrom(k, 1.0f);
        Project(pkPlace, &kFrom);
    }
};
// src: GUESS (confidence: low) [0x00c16574]
extern const View_006c5c90* g_pkView_006c5c90;

// src: GUESS (confidence: low)
class View_0078dac0
{
public:
    // src: GUESS (confidence: low) [0x00786b60]
    bool AddVolumes(Sound_00786b60* pkSound, const Vector3_00786b60& kPosition);
    // src: GUESS (confidence: low) [0x0078abb0]
    Sound_00786b60* PlayAt(int iKind, int iX, int iY, bool bKeep);

    int m_ai000[0x241];  // src: GUESS (confidence: low)
    Sounds_0078abb0 m_kSounds;  // +0x904, src: GUESS (confidence: medium)
};

Sound_00786b60* View_0078dac0::PlayAt(int iKind, int iX, int iY, bool bKeep)
{
    Sounds_0078abb0::iterator itSound = m_kSounds.find(iKind);
    if (itSound == m_kSounds.end())
    {
        Sound_00786b60 kNew(iKind);
        g_kPlayer_0078abb0.Play(&kNew.m_kPlaying, Request_007907b0(iKind));
        itSound = m_kSounds.insert(Sounds_0078abb0::value_type(iKind, kNew)).first;
    }
    Sound_00786b60* pkSound = &itSound->second;
    if (pkSound)
    {
        if (!pkSound->m_bCleared)
        {
            pkSound->m_bCleared = true;
            pkSound->m_kVolumes.Clear();
        }
        pkSound->m_bKeep |= bKeep;
        Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kPlacement_0078abb0);
        Vector4_006c5c90 kPlace;
        const HexVector_004c0190 kHex = kGrid.ToHex(Position_006d50c0(iX, iY));
        g_pkView_006c5c90->ProjectHex(&kPlace, kHex);
        kPlace.m_fZ = 0.0f;
        pkSound->m_bHeard |= AddVolumes(pkSound, Vector3_00786b60(kPlace.m_fX, kPlace.m_fY, kPlace.m_fZ));
    }
    return pkSound;
}
