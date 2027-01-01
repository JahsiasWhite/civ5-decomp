// c5d-cflags: -/EHsc -/GL
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of the operands in an address.
// Puts the audio manager back to its first state: empties its lists and tables, frees every place and forgets the settings.
#include <map>
#include <vector>

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_00872330(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_00872330(int i)
{
    UseNumbers_00872330(i);
    UseNumbers_00872330(i);
    UseNumbers_00872330(i);
    UseNumbers_00872330(i);
    UseNumbers_00872330(i);
}

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];
// src: EXE [0x009ce471]
extern const char g_szText_009ce471[];

template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
// src: GUESS (confidence: low)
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
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
    FSTL_Tagged_Allocator() {}
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_i00;      // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_s08;    // src: GUESS (confidence: low)
        short m_s0a;    // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iMode);
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    ~SaveString_007975e0();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_00841b90
{
public:
    // src: GUESS (confidence: low) [0x00841b90]
    void Reset();
    int m_ai00[0x1a];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_008818b0
{
public:
    // src: GUESS (confidence: low) [0x008818b0]
    bool Reset();
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Options_0048fd70
{
public:
    // src: GUESS (confidence: low) [0x0048fea0]
    void Reset_0048fea0();
    int m_ai00[0xe];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_00872080
{
public:
    // src: GUESS (confidence: low) [0x0086c9e0]
    void ClearBlocks();
    // src: GUESS (confidence: low) [0x0086c920]
    void ClearDefines();
    // src: GUESS (confidence: low) [0x0086c980]
    void ClearScripts();
    // src: GUESS (confidence: low) [0x008714a0]
    void ClearSoundscapes();
    int m_ai00[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rec_0086f350
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Rec_0086f350();
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_00873550
{
    // src: GUESS (confidence: low)
    __forceinline Slots_00873550()
    {
        int i = 3;
        do
        {
            m_ai[i--] = 0;
        } while (i >= 0);
        m_ai[0] = 0;
    }
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00872330
{
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
    UseManyNumbers_00872330(0);
    UseManyNumbers_00872330(0);
    UseManyNumbers_00872330(0);
    UseManyNumbers_00872330(0);
    UseManyNumbers_00872330(0);
    UseManyNumbers_00872330(0);
        m_b00 = false;
        m_i04 = 0;
        m_i0c = 0;
        m_i10 = 0;
        m_i08 = 0;
        m_i14 = 0;
        m_i18 = 0;
        m_i1c = 0;
        m_i20 = 0;
    }
    bool m_b00;  // src: GUESS (confidence: low)
    int m_i04;   // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    int m_i0c;   // src: GUESS (confidence: low)
    int m_i10;   // src: GUESS (confidence: low)
    int m_i14;   // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
    int m_i1c;   // src: GUESS (confidence: low)
    int m_i20;   // src: GUESS (confidence: low)
};

typedef std::vector<Rec_0086f350> Records_00872330;
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 12, 4> > Numbers_00872330;
typedef std::vector<int, FSTL_Tagged_Allocator<int, 0, 12, 4> > Handles_00872330;
typedef std::vector<void*, FSTL_Tagged_Allocator<void*, 0, 12, 4> > Pointers_00872330;
typedef std::vector<SaveString_007975e0, FSTL_Tagged_Allocator<SaveString_007975e0, 0, 12, 4> > Texts_00872330;
typedef std::map<int, void*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, void*>, 0, 0, 0> > Map_00872330;
// src: LIB [0x0086f350]
template <> Records_00872330::iterator Records_00872330::erase(const_iterator, const_iterator);
// src: LIB [0x0086fb30]
template <> __declspec(noalias) void Numbers_00872330::_Insert_n(const_iterator, size_type, const unsigned int&);
// src: LIB [0x0086e220]
template <> Numbers_00872330::iterator Numbers_00872330::erase(const_iterator, const_iterator);
// src: LIB [0x004658b0]
template <> void std::_Destroy_range(SaveString_007975e0*, SaveString_007975e0*, FSTL_Tagged_Allocator<SaveString_007975e0, 0, 12, 4>&, std::_Nonscalar_ptr_iterator_tag);

// src: GUESS (confidence: low) [0x0087f730]
void ClearVariationMap_0087f730();

// src: GUESS (confidence: low)
class AudioManager_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00872330]
    void Reset();

    char m_ac0000[0x84];  // src: GUESS (confidence: low)
    Texts_00872330 m_kNames;  // src: GUESS (confidence: low)
    char m_ac0094[0x4];  // src: GUESS (confidence: low)
    int m_i98;  // src: GUESS (confidence: low)
    char m_ac009c[0x24];  // src: GUESS (confidence: low)
    bool m_bc0;  // src: GUESS (confidence: low)
    char m_ac00c1[0x3];  // src: GUESS (confidence: low)
    Settings_00841b90 m_kSettings;  // src: GUESS (confidence: low)
    char m_ac012c[0x8];  // src: GUESS (confidence: low)
    State_00872330 m_kState;  // src: GUESS (confidence: low)
    char m_ac0158[0x8a8];  // src: GUESS (confidence: low)
    int m_ia00;  // src: GUESS (confidence: low)
    bool m_ba04;  // src: GUESS (confidence: low)
    char m_ac0a05[0x3];  // src: GUESS (confidence: low)
    const char* m_szLoadFile;  // src: GUESS (confidence: low)
    int m_ia0c;  // src: GUESS (confidence: low)
    int m_ia10;  // src: GUESS (confidence: low)
    Slots_00873550 m_kSlots;  // src: GUESS (confidence: low)
    Numbers_00872330 m_kFree;  // src: GUESS (confidence: low)
    char m_ac0a34[0x4];  // src: GUESS (confidence: low)
    Pointers_00872330 m_kA38;  // src: GUESS (confidence: low)
    Handles_00872330 m_kA48;  // src: GUESS (confidence: low)
    int m_ia58;  // src: GUESS (confidence: low)
    char m_ac0a5c[0x20];  // src: GUESS (confidence: low)
    int m_ia7c;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    char m_ac0a84[0x3520];  // src: GUESS (confidence: low)
    State_008818b0 m_kHost;  // src: GUESS (confidence: low)
    int m_i3fc0;  // src: GUESS (confidence: low)
    Entry_00872080* m_pkFirst;  // src: GUESS (confidence: low)
    Entry_00872080* m_pkLast;  // src: GUESS (confidence: low)
    char m_ac3fcc[0x4];  // src: GUESS (confidence: low)
    Records_00872330 m_kRecords;  // src: GUESS (confidence: low)
    int m_i3fe0;  // src: GUESS (confidence: low)
    int m_i3fe4;  // src: GUESS (confidence: low)
    int m_i3fe8;  // src: GUESS (confidence: low)
    char m_ac3fec[0x4];  // src: GUESS (confidence: low)
    Map_00872330 m_kMap0;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap1;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap2;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap3;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap4;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap5;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap6;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap7;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap8;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap9;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap10;  // src: GUESS (confidence: low)
    Map_00872330 m_kMap11;  // src: GUESS (confidence: low)
    char m_ac4080[0x4];  // src: GUESS (confidence: low)
    Texts_00872330 m_kTexts;  // src: GUESS (confidence: low)
    char m_ac4094[0x4];  // src: GUESS (confidence: low)
    int m_i4098;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFile;  // src: GUESS (confidence: low)
    Options_0048fd70 m_kOptions;  // src: GUESS (confidence: low)
    char m_ac40d8[0x2c];  // src: GUESS (confidence: low)
    bool m_b4104;  // src: GUESS (confidence: low)
    bool m_b4105;  // src: GUESS (confidence: low)
    bool m_b4106;  // src: GUESS (confidence: low)
    bool m_b4107;  // src: GUESS (confidence: low)
    bool m_b4108;  // src: GUESS (confidence: low)
    char m_ac4109[0x3];  // src: GUESS (confidence: low)
    int m_i410c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00872330]
void AudioManager_00872a60::Reset()
{
    m_bc0 = false;
    m_b4105 = false;
    m_b4106 = false;
    m_b4107 = false;
    m_kSettings.Reset();
    m_kHost.Reset();
    m_ia00 = 0;
    m_i410c = 0;
    m_b4108 = false;
    for (Entry_00872080* pk = m_pkFirst; pk != m_pkLast; ++pk)
        pk->ClearBlocks();
    for (Entry_00872080* pk = m_pkFirst; pk != m_pkLast; ++pk)
        pk->ClearDefines();
    for (Entry_00872080* pk = m_pkFirst; pk != m_pkLast; ++pk)
        pk->ClearScripts();
    for (Entry_00872080* pk = m_pkFirst; pk != m_pkLast; ++pk)
        pk->ClearSoundscapes();
    m_kRecords.clear();
    m_b4104 = false;
    m_ia10 = 0;
    m_kSlots = Slots_00873550();
    m_kFree.resize(0x80);
    for (unsigned int ui = 0; ui < 0x80; ++ui)
        m_kFree[ui] = 0;
    m_ia0c = 0;
    m_szLoadFile = "audio-file-loads.csv";
    m_i3fe0 = 0;
    m_kMap0.clear();
    m_kMap1.clear();
    m_kMap2.clear();
    m_kMap3.clear();
    m_kMap4.clear();
    m_kMap5.clear();
    m_kMap6.clear();
    m_kMap7.clear();
    m_kMap8.clear();
    m_kMap9.clear();
    m_kMap10.clear();
    m_kMap11.clear();
    m_kTexts.clear();
    m_i4098 = 0;
    m_i3fe4 = 0;
    m_i3fe8 = 0;
    m_ba04 = true;
    m_kState.Reset();
    m_kA38.clear();
    m_kA48.clear();
    m_ia58 = 0;
    m_i98 = -1;
    m_ia7c = 0;
    m_fVolume = 1.0f;
    m_strFile.Assign(0, g_szText_009ce471, 0);
    m_kOptions.Reset_0048fea0();
    m_kNames.clear();
    ClearVariationMap_0087f730();
}
