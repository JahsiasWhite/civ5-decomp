// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on the vectors' growing step stands for what the original compiler saw by itself: that it doesn't keep the
// address of the pointer that it is given.
// Reads the sounds, the 2D and 3D sound scripts and the soundscapes of the active mods from the game's database into a
// package of their own, then stops the sound, builds the sound cache again and lets the sound carry on.
#include <map>
#include <string.h>
#include <utility>
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"

// The program holds most of these texts more than once.
// src: EXE [0x009a2d8c]
extern const char g_szReloadModdedAudio_009a2d8c[];
// src: EXE [0x009a2da0]
extern const char g_szSelectSounds_009a2da0[];
// src: EXE [0x009a2e84]
extern const char g_szSelect2DSounds_009a2e84[];
// src: EXE [0x009a2ea4]
extern const char g_szFile_009a2ea4[];
// src: EXE [0x009a2ec4]
extern const char g_szScriptID_009a2ec4[];
// src: EXE [0x009a2ed0]
extern const char g_szSoundID_009a2ed0[];
// src: EXE [0x009a2ed8]
extern const char g_szSoundType_009a2ed8[];
// src: EXE [0x009a2ee4]
extern const char g_szMinVolume_009a2ee4[];
// src: EXE [0x009a2ef0]
extern const char g_szMaxVolume_009a2ef0[];
// src: EXE [0x009a2efc]
extern const char g_szLooping_009a2efc[];
// src: EXE [0x009a2f04]
extern const char g_szDryLevel_009a2f04[];
// src: EXE [0x009a2f10]
extern const char g_szWetLevel_009a2f10[];
// src: EXE [0x009a2f1c]
extern const char g_szStartFromRandomPosition_009a2f1c[];
// src: EXE [0x009a2f34]
extern const char g_szDontPlayMoreThan_009a2f34[];
// src: EXE [0x009a2f48]
extern const char g_szOnlyTriggerOnUnitRuns_009a2f48[];
// src: EXE [0x009a2f60]
extern const char g_szPercentChanceOfPlaying_009a2f60[];
// src: EXE [0x009a2f78]
extern const char g_szDontPlayThisSoundEver_009a2f78[];
// src: EXE [0x009a2f90]
extern const char g_szDontTriggerDuplicates_009a2f90[];
// src: EXE [0x009a2fa8]
extern const char g_szDontTriggerDuplicatesOnUnits_009a2fa8[];
// src: EXE [0x009a2fc8]
extern const char g_szMinTimeMustNotPlayAgain_009a2fc8[];
// src: EXE [0x009a2fe0]
extern const char g_szMaxTimeMustNotPlayAgain_009a2fe0[];
// src: EXE [0x009a2ff8]
extern const char g_szIsMusic_009a2ff8[];
// src: EXE [0x009a3000]
extern const char g_szMinTimeDelay_009a3000[];
// src: EXE [0x009a3010]
extern const char g_szMaxTimeDelay_009a3010[];
// src: EXE [0x009a3020]
extern const char g_szTaperSoundtrackVolume_009a3020[];
// src: EXE [0x009a3038]
extern const char g_szPitchChangeDown_009a3038[];
// src: EXE [0x009a3048]
extern const char g_szPitchChangeUp_009a3048[];
// src: EXE [0x009a3058]
extern const char g_szPriority_009a3058[];
// src: EXE [0x009a3064]
extern const char g_szPriority_009a3064[];
// src: EXE [0x009a3070]
extern const char g_szPriority_009a3070[];
// src: EXE [0x009a307c]
extern const char g_szPriority_009a307c[];
// src: EXE [0x009a3088]
extern const char g_szMinRightPan_009a3088[];
// src: EXE [0x009a3094]
extern const char g_szMaxRightPan_009a3094[];
// src: EXE [0x009a30a0]
extern const char g_szMinLeftPan_009a30a0[];
// src: EXE [0x009a30ac]
extern const char g_szMaxLeftPan_009a30ac[];
// src: EXE [0x009a30b8]
extern const char g_szFile_009a30b8[];
// src: EXE [0x009a30d8]
extern const char g_szSelect3DSounds_009a30d8[];
// src: EXE [0x009a30f8]
extern const char g_szFile_009a30f8[];
// src: EXE [0x009a3118]
extern const char g_szScriptID_009a3118[];
// src: EXE [0x009a3124]
extern const char g_szSoundID_009a3124[];
// src: EXE [0x009a312c]
extern const char g_szSoundType_009a312c[];
// src: EXE [0x009a3138]
extern const char g_szMinVolume_009a3138[];
// src: EXE [0x009a3144]
extern const char g_szMaxVolume_009a3144[];
// src: EXE [0x009a3150]
extern const char g_szLooping_009a3150[];
// src: EXE [0x009a3158]
extern const char g_szDryLevel_009a3158[];
// src: EXE [0x009a3164]
extern const char g_szWetLevel_009a3164[];
// src: EXE [0x009a3170]
extern const char g_szStartFromRandomPosition_009a3170[];
// src: EXE [0x009a3188]
extern const char g_szDontPlayMoreThan_009a3188[];
// src: EXE [0x009a319c]
extern const char g_szOnlyTriggerOnUnitRuns_009a319c[];
// src: EXE [0x009a31b4]
extern const char g_szPercentChanceOfPlaying_009a31b4[];
// src: EXE [0x009a31cc]
extern const char g_szDontPlayThisSoundEver_009a31cc[];
// src: EXE [0x009a31e4]
extern const char g_szDontTriggerDuplicates_009a31e4[];
// src: EXE [0x009a31fc]
extern const char g_szDontTriggerDuplicatesOnUnits_009a31fc[];
// src: EXE [0x009a321c]
extern const char g_szMinTimeMustNotPlayAgain_009a321c[];
// src: EXE [0x009a3234]
extern const char g_szMaxTimeMustNotPlayAgain_009a3234[];
// src: EXE [0x009a324c]
extern const char g_szIsMusic_009a324c[];
// src: EXE [0x009a3254]
extern const char g_szMinTimeDelay_009a3254[];
// src: EXE [0x009a3264]
extern const char g_szMaxTimeDelay_009a3264[];
// src: EXE [0x009a3274]
extern const char g_szTaperSoundtrackVolume_009a3274[];
// src: EXE [0x009a328c]
extern const char g_szPitchChangeDown_009a328c[];
// src: EXE [0x009a329c]
extern const char g_szPitchChangeUp_009a329c[];
// src: EXE [0x009a32ac]
extern const char g_szPriority_009a32ac[];
// src: EXE [0x009a32b8]
extern const char g_szPriority_009a32b8[];
// src: EXE [0x009a32c4]
extern const char g_szPriority_009a32c4[];
// src: EXE [0x009a32d0]
extern const char g_szPriority_009a32d0[];
// src: EXE [0x009a32dc]
extern const char g_szStartPosition_009a32dc[];
// src: EXE [0x009a32ec]
extern const char g_szEndPosition_009a32ec[];
// src: EXE [0x009a32f8]
extern const char g_szChannel_009a32f8[];
// src: EXE [0x009a3300]
extern const char g_szMinVelocity_009a3300[];
// src: EXE [0x009a330c]
extern const char g_szMaxVelocity_009a330c[];
// src: EXE [0x009a3318]
extern const char g_szDistanceFromListener_009a3318[];
// src: EXE [0x009a3330]
extern const char g_szMinDistance_009a3330[];
// src: EXE [0x009a333c]
extern const char g_szCutoffDistance_009a333c[];
// src: EXE [0x009a334c]
extern const char g_szFile_009a334c[];
// src: EXE [0x009a336c]
extern const char g_szSelectSoundScapes_009a336c[];
// src: EXE [0x009a3390]
extern const char g_szSelectElements_009a3390[];
// src: EXE [0x009a33e8]
extern const char g_szSelectElementScripts_009a33e8[];
// src: EXE [0x009a3474]
extern const char g_szFile_009a3474[];
// src: EXE [0x009a3494]
extern const char g_szScriptID_009a3494[];
// src: EXE [0x009a34a0]
extern const char g_szMinVolume_009a34a0[];
// src: EXE [0x009a34ac]
extern const char g_szMaxVolume_009a34ac[];
// src: EXE [0x009a34b8]
extern const char g_szMinGridDistance_009a34b8[];
// src: EXE [0x009a34c8]
extern const char g_szMaxGridDistance_009a34c8[];
// src: EXE [0x009a34d8]
extern const char g_szPriority_009a34d8[];
// src: EXE [0x009a34e4]
extern const char g_szSoundScapeIndex_009a34e4[];
// src: EXE [0x009a34f4]
extern const char g_szScriptType_009a34f4[];
// src: EXE [0x009a3500]
extern const char g_szMinTimeMustNotPlayAgain_009a3500[];
// src: EXE [0x009a3518]
extern const char g_szMaxTimeMustNotPlayAgain_009a3518[];
// src: EXE [0x009a3530]
extern const char g_szIsBed_009a3530[];
// src: EXE [0x009a3538]
extern const char g_szFile_009a3538[];
// src: EXE [0x009a3558]
extern const char g_szStopAudioandRebuildCache_009a3558[];
// src: EXE [0x009a3578]
extern const char g_szStopAll_009a3578[];
// src: EXE [0x009a3580]
extern const char g_szUpdate_009a3580[];
// src: EXE [0x009a3588]
extern const char g_szUnCacheAllSounds_009a3588[];
// src: EXE [0x009a359c]
extern const char g_szRebuildLibraryReferences_009a359c[];
// src: EXE [0x009a35b8]
extern const char g_szPostHotloadAudio_009a35b8[];

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: SDK [0x0045e0a0]
void* operator new[](size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::vector needs.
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
struct StringHeader_00783f00
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_00783f00
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00783f00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_00783f00(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Set(szText);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00783f00() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        StringHeader_00783f00* pkHeader = (StringHeader_00783f00*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const StringHeader_00783f00*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A short text's room, in the object that holds the text.
// src: GUESS (confidence: low)
struct FixedBuffer_00783f00
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_00783f00(String_00783f00& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x80;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Release();
        kText.m_pszData = m_acText;
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counts_0087b090
{
    // src: GUESS (confidence: low)
    __forceinline Counts_0087b090()
    {
        int i = 3;
        do
        {
            m_ai[i] = 0;
        } while (--i >= 0);
    }
    int m_ai[4];  // src: GUESS (confidence: low)
};
// All counts, with what the first one starts at.
// src: GUESS (confidence: low)
struct StartCounts_0087b090 : public Counts_0087b090
{
    // src: GUESS (confidence: low)
    __forceinline explicit StartCounts_0087b090(int iFirst) { m_ai[0] = iFirst; }
};
// A sound file: its name, how it is loaded and the sound that it is for.
// src: GUESS (confidence: low)
struct State_00876640
{
    // src: GUESS (confidence: low)
    __forceinline State_00876640() : m_kBuffer(m_kFile) { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline ~State_00876640() {}
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_iLoadType = -1;
        m_kCounts = StartCounts_0087b090(0);
        m_uiSound = 0;
        m_pkSound = 0;
        m_bOneVariation = false;
        m_bDontCache = false;
        m_kFile.Reserve(0);
    }
    String_00783f00 m_kFile;  // src: GUESS (confidence: low)
    FixedBuffer_00783f00 m_kBuffer;  // src: GUESS (confidence: low)
    int m_iLoadType;  // +0x90, src: GUESS (confidence: low)
    Counts_0087b090 m_kCounts;  // src: GUESS (confidence: low)
    unsigned int m_uiSound;  // +0xa4, src: GUESS (confidence: low)
    String_00783f00* m_pkSound;  // src: GUESS (confidence: low)
    bool m_bOneVariation;  // +0xac, src: GUESS (confidence: low)
    bool m_bDontCache;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0087ba00
{
public:
    // src: GUESS (confidence: low) [0x00783e80]
    void push_back(const State_00876640& kRecord);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pkLast - m_pkFirst; }
    int m_i00;  // src: GUESS (confidence: low)
    State_00876640* m_pkFirst;  // src: GUESS (confidence: low)
    State_00876640* m_pkLast;  // src: GUESS (confidence: low)
    State_00876640* m_pkEnd;  // src: GUESS (confidence: low)
};
// What a sound file that is loaded has.
// src: GUESS (confidence: low)
struct Item_00783a10
{
    // src: GUESS (confidence: low) [0x00876020]
    Item_00783a10();
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_00783a10();
    int m_ai00[17];  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00783a10]
template <> void std::vector<Item_00783a10>::resize(size_type, Item_00783a10);
// src: LIB [0x007830a0]
template <> std::vector<Item_00783a10>::iterator std::vector<Item_00783a10>::erase(const_iterator, const_iterator);
// When a sound played last, and how loud.
// src: GUESS (confidence: low)
struct Elem_0086f410
{
    int m_i00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> > Plays_00783f00;
// src: LIB [0x0086f410]
template <> void Plays_00783f00::_Insert_n(const_iterator, size_type, const Elem_0086f410&);

// What the 2D and the 3D sounds have in common.
// src: GUESS (confidence: low)
class Settings_008761b0
{
public:
    virtual void V00();
    virtual void V04();
    virtual ~Settings_008761b0();
    unsigned int m_uiId;  // +0x04, src: GUESS (confidence: low)
    int m_iSound;  // +0x08, src: GUESS (confidence: low)
    signed char m_cSoundType;  // +0x0c, src: GUESS (confidence: low)
    signed char m_cMinVolume;  // src: GUESS (confidence: low)
    signed char m_cMaxVolume;  // src: GUESS (confidence: low)
    char m_cPitchChangeDown;  // src: GUESS (confidence: low)
    char m_cPitchChangeUp;  // +0x10, src: GUESS (confidence: low)
    char m_cPriority;  // src: GUESS (confidence: low)
    float m_fDryLevel;  // +0x14, src: GUESS (confidence: low)
    float m_fWetLevel;  // +0x18, src: GUESS (confidence: low)
    char m_cPercentChanceOfPlaying;  // +0x1c, src: GUESS (confidence: low)
    signed char m_cDontPlayMoreThan;  // src: GUESS (confidence: low)
    bool m_bDontTriggerDuplicates : 1;  // +0x1e, src: GUESS (confidence: low)
    bool m_bDontTriggerDuplicatesOnUnits : 1;  // src: GUESS (confidence: low)
    bool m_bIsMusic : 1;  // src: GUESS (confidence: low)
    bool m_bOnlyTriggerOnUnitRuns : 1;  // src: GUESS (confidence: low)
    bool m_bLooping : 1;  // src: GUESS (confidence: low)
    bool m_bUnknown20 : 1;  // src: GUESS (confidence: low)
    bool m_bDontPlayThisSoundEver : 1;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void SetStartFromRandomPosition(bool bValue) { m_bStartFromRandomPosition = bValue; }
    bool m_bStartFromRandomPosition : 1;  // src: GUESS (confidence: low)
    bool m_bUnknown1f : 1;  // src: GUESS (confidence: low)
    int m_iMinTimeDelay;  // +0x20, src: GUESS (confidence: low)
    int m_iMaxTimeDelay;  // +0x24, src: GUESS (confidence: low)
    int m_iMinTimeMustNotPlayAgain;  // +0x28, src: GUESS (confidence: low)
    int m_iMaxTimeMustNotPlayAgain;  // +0x2c, src: GUESS (confidence: low)
    unsigned int m_uiScript;  // +0x30, src: GUESS (confidence: low)
    float m_fTaperSoundtrackVolume;  // +0x34, src: GUESS (confidence: low)
    const char* m_szError;  // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SoundDef_0087c030 : public Settings_008761b0
{
public:
    // src: GUESS (confidence: low) [0x0087c030]
    SoundDef_0087c030();
    int m_iMinLeftPan;  // +0x3c, src: GUESS (confidence: low)
    int m_iMaxLeftPan;  // +0x40, src: GUESS (confidence: low)
    int m_iMinRightPan;  // +0x44, src: GUESS (confidence: low)
    int m_iMaxRightPan;  // +0x48, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SoundDef_0087bff0 : public Settings_008761b0
{
public:
    // src: GUESS (confidence: low) [0x0087bff0]
    SoundDef_0087bff0();
    int m_iStartPosition;  // +0x3c, src: GUESS (confidence: low)
    int m_iEndPosition;  // +0x40, src: GUESS (confidence: low)
    int m_iMinVelocity;  // +0x44, src: GUESS (confidence: low)
    int m_iMaxVelocity;  // +0x48, src: GUESS (confidence: low)
    float m_fDistanceFromListener;  // +0x4c, src: GUESS (confidence: low)
    float m_fMinDistance;  // +0x50, src: GUESS (confidence: low)
    float m_fCutoffDistance;  // +0x54, src: GUESS (confidence: low)
    int m_iChannel;  // +0x58, src: GUESS (confidence: low)
};
// One kind of sound of a soundscape: the scripts that it takes its sounds from.
// src: GUESS (confidence: low)
struct SoundscapeElement_00783f00
{
    int m_aiScripts[8];  // src: GUESS (confidence: low)
    int m_iMinTimeMustNotPlayAgain;  // +0x20, src: GUESS (confidence: low)
    int m_iMaxTimeMustNotPlayAgain;  // +0x24, src: GUESS (confidence: low)
    int m_iScripts;  // +0x28, src: GUESS (confidence: low)
    int m_iScriptType;  // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Soundscape_00783f00
{
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    int m_iMinVolume;  // src: GUESS (confidence: low)
    int m_iMaxVolume;  // src: GUESS (confidence: low)
    float m_fMinGridDistance;  // src: GUESS (confidence: low)
    float m_fMaxGridDistance;  // src: GUESS (confidence: low)
    unsigned int m_uiScript;  // src: GUESS (confidence: low)
    float m_fPriority;  // src: GUESS (confidence: low)
    SoundscapeElement_00783f00 m_akElements[8];  // +0x1c, src: GUESS (confidence: low)
};
// src: LIB [0x00644cc0]
template <> __declspec(noalias) void std::vector<SoundDef_0087c030*>::_Insert_n(const_iterator, size_type, SoundDef_0087c030* const&);
// src: LIB [0x00644cc0]
template <> __declspec(noalias) void std::vector<SoundDef_0087bff0*>::_Insert_n(const_iterator, size_type, SoundDef_0087bff0* const&);
// src: LIB [0x00644cc0]
template <> __declspec(noalias) void std::vector<Soundscape_00783f00*>::_Insert_n(const_iterator, size_type, Soundscape_00783f00* const&);

// The sounds and the scripts of the game or of a mod. An id holds the package's number in its upper half.
// src: GUESS (confidence: low)
class Package_00783f00
{
public:
    // src: GUESS (confidence: low) [0x0086c9e0]
    void ClearSoundscapes();
    // src: GUESS (confidence: low) [0x0086c920]
    void Clear2DSounds();
    // src: GUESS (confidence: low) [0x0086c980]
    void Clear3DSounds();
    // src: GUESS (confidence: low) [0x008714a0]
    void ClearSounds();
    // src: GUESS (confidence: low)
    __forceinline unsigned int MakeId(unsigned short usIndex) const { return m_uiIndex << 16 | usIndex; }
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
    Records_0087ba00 m_kSounds;  // +0x04, src: GUESS (confidence: low)
    SoundDef_0087c030** m_ppk2DSounds;  // +0x14, src: GUESS (confidence: low)
    SoundDef_0087bff0** m_ppk3DSounds;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_ui2DSounds;  // +0x1c, src: GUESS (confidence: low)
    unsigned int m_ui3DSounds;  // +0x20, src: GUESS (confidence: low)
    Soundscape_00783f00** m_ppkSoundscapes;  // +0x24, src: GUESS (confidence: low)
    unsigned int m_uiSoundscapes;  // +0x28, src: GUESS (confidence: low)
    Plays_00783f00 m_k2DPlays;  // +0x2c, src: GUESS (confidence: low)
    Plays_00783f00 m_k3DPlays;  // +0x3c, src: GUESS (confidence: low)
    std::vector<Item_00783a10> m_kLoaded;  // +0x4c, src: GUESS (confidence: low)
    bool m_bFixed;  // +0x5c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> SoundMap_00783f00;
// src: LIB [0x00788c50]
template <> std::pair<SoundMap_00783f00::iterator, bool> SoundMap_00783f00::_Mybase::insert(const SoundMap_00783f00::value_type&);
// src: GUESS (confidence: low)
class Crc32_00881060
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern const Crc32_00881060 g_kCrc32_00881060;
// Measures the time of a block.
// src: GUESS (confidence: low)
class Timer_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_acName[0x100];  // src: GUESS (confidence: low)
    int m_iLog;  // src: GUESS (confidence: low)
    double m_dTime;  // src: GUESS (confidence: low)
    bool m_bRuns;  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    char m_ac0000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // +0x944, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern App_004949a0* g_pkApp_007b47c0;
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: EXE [0x00783f00]
    void ReloadModAudio();
    // src: GUESS (confidence: low) [0x00873e40]
    Package_00783f00* AddPackage();
    // src: GUESS (confidence: low) [0x0086cba0]
    Package_00783f00* GetPackage(unsigned int uiIndex);
    // src: EXE [0x0086e740]
    int GetAudioTagIndex(int iType, const char* szName, int iCategory, bool bQuiet);
    // src: EXE [0x0086c4c0]
    bool StopAll(bool bSkipFlagged);
    // src: EXE [0x0086f7e0]
    void Update();
    // src: EXE [0x0086ecb0]
    bool UnCacheAllSounds();
    // src: EXE [0x0086f000]
    void RebuildLibraryReferences();
    // src: GUESS (confidence: low) [0x00872f10]
    void Resume(bool bUpdate);
    char m_ac0000[0xa80];  // src: GUESS (confidence: low)
    float m_f3DDistanceMultiplier;  // +0xa80, src: EXE
    char m_ac0a84[0x3ff0 - 0xa84];  // src: GUESS (confidence: low)
    SoundMap_00783f00 m_kSoundIds;  // +0x3ff0, src: GUESS (confidence: low)
    char m_ac3ffc[0x4210 - 0x3ffc];  // src: GUESS (confidence: low)
    unsigned int m_uiModPackage;  // +0x4210, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_00783720* g_pkAudio_00783f00;
// src: GUESS (confidence: low)
__forceinline AudioManager_00783720* GetAudio_00783f00() { return g_pkAudio_00783f00; }

// The hash that the game knows a name by; the name is upper-cased on the way.
// src: GUESS (confidence: low)
__forceinline unsigned int HashName_00783f00(String_00783f00& kName)
{
    _strupr(kName.m_pszData);
    return g_kCrc32_00881060.Update(kName.m_pszData, kName.GetLength(), 0xffffffff);
}

void AudioManager_00783720::ReloadModAudio()
{
    Timer_004a5ad0 kTimer(g_szReloadModdedAudio_009a2d8c, 0);
    Package_00783f00* pkPackage;
    if (m_uiModPackage == 0xffffffff)
    {
        pkPackage = AddPackage();
        m_uiModPackage = pkPackage->m_uiIndex;
    }
    else
        pkPackage = GetPackage(m_uiModPackage);
    pkPackage->ClearSoundscapes();
    pkPackage->Clear2DSounds();
    pkPackage->Clear3DSounds();
    pkPackage->ClearSounds();
    Database::Connection& kDatabase = g_pkApp_007b47c0->m_kDatabase;
    {
        Database::Results kResults;
        if (kDatabase.Execute(kResults, g_szSelectSounds_009a2da0, -1))
        {
            int iSound = 0;
            while (kResults.Step())
            {
                State_00876640 kRecord;
                String_00783f00 strSound(kResults.GetText(0));
                kRecord.m_kFile.Set(kResults.GetText(1));
                kRecord.m_bOneVariation = kResults.GetBool(2);
                kRecord.m_bDontCache = kResults.GetBool(3);
                kRecord.m_iLoadType = kResults.GetInt(4);
                kRecord.m_uiSound = HashName_00783f00(strSound);
                if (kRecord.m_iLoadType == 2)
                    kRecord.m_iLoadType = 1;
                const unsigned int uiId = pkPackage->MakeId((unsigned short)iSound++);
                std::pair<SoundMap_00783f00::iterator, bool> kAdded =
                    m_kSoundIds.insert(SoundMap_00783f00::value_type(kRecord.m_uiSound, uiId));
                if (!kAdded.second && (unsigned short)(uiId >> 16) != (unsigned short)((unsigned int)kAdded.first->second >> 16))
                    kAdded.first->second = uiId;
                pkPackage->m_kSounds.push_back(kRecord);
            }
            pkPackage->m_kLoaded.clear();
            pkPackage->m_kLoaded.resize(pkPackage->m_kSounds.size());
        }
    }
    {
        Database::Results kResults;
        if (kDatabase.Execute(kResults, g_szSelect2DSounds_009a2e84, -1))
        {
            std::vector<SoundDef_0087c030*> kSounds;
            while (kResults.Step())
            {
                SoundDef_0087c030* pkSound =
                    new (1, g_szFile_009a2ea4, 158, 12, 0) SoundDef_0087c030;
                String_00783f00 strScript(kResults.GetText(g_szScriptID_009a2ec4));
                pkSound->m_uiScript = HashName_00783f00(strScript);
                String_00783f00 strSound(kResults.GetText(g_szSoundID_009a2ed0));
                pkSound->m_iSound = this->GetAudioTagIndex(0, strSound.m_pszData, 0, false);
                String_00783f00 strSoundType(kResults.GetText(g_szSoundType_009a2ed8));
                pkSound->m_cSoundType = this->GetAudioTagIndex(2, strSoundType.m_pszData, 0, false);
                pkSound->m_cMinVolume = kResults.GetInt(g_szMinVolume_009a2ee4);
                pkSound->m_cMaxVolume = kResults.GetInt(g_szMaxVolume_009a2ef0);
                pkSound->m_bLooping = kResults.GetBool(g_szLooping_009a2efc);
                pkSound->m_fDryLevel = kResults.GetFloat(g_szDryLevel_009a2f04);
                pkSound->m_fWetLevel = kResults.GetFloat(g_szWetLevel_009a2f10);
                pkSound->SetStartFromRandomPosition(kResults.GetBool(g_szStartFromRandomPosition_009a2f1c));
                pkSound->m_cDontPlayMoreThan = kResults.GetInt(g_szDontPlayMoreThan_009a2f34);
                pkSound->m_bOnlyTriggerOnUnitRuns = kResults.GetBool(g_szOnlyTriggerOnUnitRuns_009a2f48);
                pkSound->m_cPercentChanceOfPlaying = kResults.GetInt(g_szPercentChanceOfPlaying_009a2f60);
                pkSound->m_bDontPlayThisSoundEver = kResults.GetBool(g_szDontPlayThisSoundEver_009a2f78);
                pkSound->m_bDontTriggerDuplicates = kResults.GetBool(g_szDontTriggerDuplicates_009a2f90);
                pkSound->m_bDontTriggerDuplicatesOnUnits =
                    kResults.GetBool(g_szDontTriggerDuplicatesOnUnits_009a2fa8);
                pkSound->m_iMinTimeMustNotPlayAgain = kResults.GetInt(g_szMinTimeMustNotPlayAgain_009a2fc8);
                pkSound->m_iMaxTimeMustNotPlayAgain = kResults.GetInt(g_szMaxTimeMustNotPlayAgain_009a2fe0);
                pkSound->m_bIsMusic = kResults.GetBool(g_szIsMusic_009a2ff8);
                pkSound->m_iMinTimeDelay = kResults.GetInt(g_szMinTimeDelay_009a3000);
                pkSound->m_iMaxTimeDelay = kResults.GetInt(g_szMaxTimeDelay_009a3010);
                pkSound->m_fTaperSoundtrackVolume = kResults.GetFloat(g_szTaperSoundtrackVolume_009a3020);
                if (pkSound->m_bDontTriggerDuplicatesOnUnits)
                    pkSound->m_bDontTriggerDuplicates = true;
                pkSound->m_cPitchChangeDown = kResults.GetInt(g_szPitchChangeDown_009a3038);
                pkSound->m_cPitchChangeUp = kResults.GetInt(g_szPitchChangeUp_009a3048);
                pkSound->m_cPriority =
                    100 < (0 > kResults.GetInt(g_szPriority_009a3058) ? 0 : kResults.GetInt(g_szPriority_009a3064))
                        ? 100
                        : (0 > kResults.GetInt(g_szPriority_009a3070) ? 0 : kResults.GetInt(g_szPriority_009a307c));
                if (pkSound->m_iMinTimeMustNotPlayAgain > 0 && pkSound->m_iMaxTimeMustNotPlayAgain == 0)
                    pkSound->m_iMaxTimeMustNotPlayAgain = pkSound->m_iMinTimeMustNotPlayAgain * 2;
                if (pkSound->m_cPitchChangeDown > pkSound->m_cPitchChangeUp)
                    std::swap(pkSound->m_cPitchChangeDown, pkSound->m_cPitchChangeUp);
                pkSound->m_iMinRightPan = kResults.GetInt(g_szMinRightPan_009a3088);
                pkSound->m_iMaxRightPan = kResults.GetInt(g_szMaxRightPan_009a3094);
                pkSound->m_iMinLeftPan = kResults.GetInt(g_szMinLeftPan_009a30a0);
                pkSound->m_iMaxLeftPan = kResults.GetInt(g_szMaxLeftPan_009a30ac);
                kSounds.push_back(pkSound);
            }
            pkPackage->m_ui2DSounds = kSounds.size();
            pkPackage->m_k2DPlays.resize(pkPackage->m_ui2DSounds);
            for (unsigned int i = 0; i < pkPackage->m_k2DPlays.size(); ++i)
            {
                pkPackage->m_k2DPlays[i].m_i00 = 0;
                pkPackage->m_k2DPlays[i].m_f04 = 0.0f;
            }
            if (pkPackage->m_ui2DSounds > 0)
            {
                pkPackage->m_ppk2DSounds = new (1, g_szFile_009a30b8, 237, 12, 0) SoundDef_0087c030*[pkPackage->m_ui2DSounds];
                int i = 0;
                for (std::vector<SoundDef_0087c030*>::iterator it = kSounds.begin(); it != kSounds.end(); ++i, ++it)
                {
                    SoundDef_0087c030* pkSound = *it;
                    pkSound->m_uiId = pkPackage->MakeId((unsigned short)i);
                    pkPackage->m_ppk2DSounds[i] = pkSound;
                }
            }
        }
    }
    {
        Database::Results kResults;
        if (kDatabase.Execute(kResults, g_szSelect3DSounds_009a30d8, -1))
        {
            std::vector<SoundDef_0087bff0*> kSounds;
            while (kResults.Step())
            {
                SoundDef_0087bff0* pkSound =
                    new (1, g_szFile_009a30f8, 270, 12, 0) SoundDef_0087bff0;
                String_00783f00 strScript(kResults.GetText(g_szScriptID_009a3118));
                pkSound->m_uiScript = HashName_00783f00(strScript);
                String_00783f00 strSound(kResults.GetText(g_szSoundID_009a3124));
                pkSound->m_iSound = GetAudio_00783f00()->GetAudioTagIndex(0, strSound.m_pszData, 0, false);
                String_00783f00 strSoundType(kResults.GetText(g_szSoundType_009a312c));
                pkSound->m_cSoundType = GetAudio_00783f00()->GetAudioTagIndex(2, strSoundType.m_pszData, 0, false);
                pkSound->m_cMinVolume = kResults.GetInt(g_szMinVolume_009a3138);
                pkSound->m_cMaxVolume = kResults.GetInt(g_szMaxVolume_009a3144);
                pkSound->m_bLooping = kResults.GetBool(g_szLooping_009a3150);
                pkSound->m_fDryLevel = kResults.GetFloat(g_szDryLevel_009a3158);
                pkSound->m_fWetLevel = kResults.GetFloat(g_szWetLevel_009a3164);
                pkSound->SetStartFromRandomPosition(kResults.GetBool(g_szStartFromRandomPosition_009a3170));
                pkSound->m_cDontPlayMoreThan = kResults.GetInt(g_szDontPlayMoreThan_009a3188);
                pkSound->m_bOnlyTriggerOnUnitRuns = kResults.GetBool(g_szOnlyTriggerOnUnitRuns_009a319c);
                pkSound->m_cPercentChanceOfPlaying = kResults.GetInt(g_szPercentChanceOfPlaying_009a31b4);
                pkSound->m_bDontPlayThisSoundEver = kResults.GetBool(g_szDontPlayThisSoundEver_009a31cc);
                pkSound->m_bDontTriggerDuplicates = kResults.GetBool(g_szDontTriggerDuplicates_009a31e4);
                pkSound->m_bDontTriggerDuplicatesOnUnits =
                    kResults.GetBool(g_szDontTriggerDuplicatesOnUnits_009a31fc);
                pkSound->m_iMinTimeMustNotPlayAgain = kResults.GetInt(g_szMinTimeMustNotPlayAgain_009a321c);
                pkSound->m_iMaxTimeMustNotPlayAgain = kResults.GetInt(g_szMaxTimeMustNotPlayAgain_009a3234);
                pkSound->m_bIsMusic = kResults.GetBool(g_szIsMusic_009a324c);
                pkSound->m_iMinTimeDelay = kResults.GetInt(g_szMinTimeDelay_009a3254);
                pkSound->m_iMaxTimeDelay = kResults.GetInt(g_szMaxTimeDelay_009a3264);
                pkSound->m_fTaperSoundtrackVolume = kResults.GetFloat(g_szTaperSoundtrackVolume_009a3274);
                if (pkSound->m_bDontTriggerDuplicatesOnUnits)
                    pkSound->m_bDontTriggerDuplicates = true;
                pkSound->m_cPitchChangeDown = kResults.GetInt(g_szPitchChangeDown_009a328c);
                pkSound->m_cPitchChangeUp = kResults.GetInt(g_szPitchChangeUp_009a329c);
                pkSound->m_cPriority =
                    100 < (0 > kResults.GetInt(g_szPriority_009a32ac) ? 0 : kResults.GetInt(g_szPriority_009a32b8))
                        ? 100
                        : (0 > kResults.GetInt(g_szPriority_009a32c4) ? 0 : kResults.GetInt(g_szPriority_009a32d0));
                if (pkSound->m_iMinTimeMustNotPlayAgain > 0 && pkSound->m_iMaxTimeMustNotPlayAgain == 0)
                    pkSound->m_iMaxTimeMustNotPlayAgain = pkSound->m_iMinTimeMustNotPlayAgain * 2;
                if (pkSound->m_cPitchChangeDown > pkSound->m_cPitchChangeUp)
                    std::swap(pkSound->m_cPitchChangeDown, pkSound->m_cPitchChangeUp);
                pkSound->m_iStartPosition =
                    GetAudio_00783f00()->GetAudioTagIndex(6, kResults.GetText(g_szStartPosition_009a32dc), 0, false);
                pkSound->m_iEndPosition =
                    GetAudio_00783f00()->GetAudioTagIndex(6, kResults.GetText(g_szEndPosition_009a32ec), 0, false);
                pkSound->m_iChannel =
                    GetAudio_00783f00()->GetAudioTagIndex(7, kResults.GetText(g_szChannel_009a32f8), 0, false);
                pkSound->m_iMinVelocity = kResults.GetInt(g_szMinVelocity_009a3300);
                pkSound->m_iMaxVelocity = kResults.GetInt(g_szMaxVelocity_009a330c);
                pkSound->m_fDistanceFromListener = kResults.GetFloat(g_szDistanceFromListener_009a3318);
                pkSound->m_fMinDistance = kResults.GetFloat(g_szMinDistance_009a3330);
                pkSound->m_fCutoffDistance = kResults.GetFloat(g_szCutoffDistance_009a333c);
                if (pkSound->m_iSound != -1)
                {
                    const float fUnits = m_f3DDistanceMultiplier;
                    pkSound->m_fDistanceFromListener *= fUnits;
                    pkSound->m_fCutoffDistance *= fUnits;
                    pkSound->m_fMinDistance *= fUnits;
                }
                kSounds.push_back(pkSound);
            }
            pkPackage->m_ui3DSounds = kSounds.size();
            pkPackage->m_k3DPlays.resize(pkPackage->m_ui3DSounds);
            for (unsigned int i = 0; i < pkPackage->m_k3DPlays.size(); ++i)
            {
                pkPackage->m_k3DPlays[i].m_i00 = 0;
                pkPackage->m_k3DPlays[i].m_f04 = 0.0f;
            }
            if (pkPackage->m_ui3DSounds > 0)
            {
                pkPackage->m_ppk3DSounds = new (1, g_szFile_009a334c, 368, 12, 0) SoundDef_0087bff0*[pkPackage->m_ui3DSounds];
                int i = 0;
                for (std::vector<SoundDef_0087bff0*>::iterator it = kSounds.begin(); it != kSounds.end(); ++it, ++i)
                {
                    SoundDef_0087bff0* pkSound = *it;
                    pkSound->m_uiId = pkPackage->MakeId((unsigned short)i);
                    pkPackage->m_ppk3DSounds[i] = pkSound;
                }
            }
        }
    }
    {
        const float fUnits = m_f3DDistanceMultiplier;
        std::vector<Soundscape_00783f00*> kSoundscapes;
        Database::Results kResults;
        Database::Results kElements;
        Database::Results kScripts;
        if (kDatabase.Execute(kResults, g_szSelectSoundScapes_009a336c, -1)
            && kDatabase.Execute(kElements, g_szSelectElements_009a3390, -1)
            && kDatabase.Execute(kScripts, g_szSelectElementScripts_009a33e8, -1))
        {
            while (kResults.Step())
            {
                Soundscape_00783f00* pkSoundscape = new (1, g_szFile_009a3474, 409, 12, 0) Soundscape_00783f00;
                pkSoundscape->m_uiId = 0xffffffff;
                pkSoundscape->m_iMinVolume = 100;
                pkSoundscape->m_iMaxVolume = 100;
                pkSoundscape->m_fMinGridDistance = 0.0f;
                pkSoundscape->m_fMaxGridDistance = 0.0f;
                pkSoundscape->m_uiScript = 0;
                pkSoundscape->m_fPriority = 1.0f;
                for (int i = 0; i < 8; ++i)
                {
                    memset(pkSoundscape->m_akElements[i].m_aiScripts, -1,
                           sizeof(pkSoundscape->m_akElements[i].m_aiScripts));
                    pkSoundscape->m_akElements[i].m_iScriptType = 0;
                    pkSoundscape->m_akElements[i].m_iScripts = 0;
                    pkSoundscape->m_akElements[i].m_iMinTimeMustNotPlayAgain = 0;
                    pkSoundscape->m_akElements[i].m_iMaxTimeMustNotPlayAgain = 0;
                }
                String_00783f00 strScript(kResults.GetText(g_szScriptID_009a3494));
                pkSoundscape->m_uiScript = HashName_00783f00(strScript);
                pkSoundscape->m_iMinVolume = kResults.GetInt(g_szMinVolume_009a34a0);
                pkSoundscape->m_iMaxVolume = kResults.GetInt(g_szMaxVolume_009a34ac);
                pkSoundscape->m_fMinGridDistance = kResults.GetFloat(g_szMinGridDistance_009a34b8) * fUnits;
                pkSoundscape->m_fMaxGridDistance = kResults.GetFloat(g_szMaxGridDistance_009a34c8) * fUnits;
                pkSoundscape->m_fPriority = kResults.GetFloat(g_szPriority_009a34d8);
                kElements.Bind(1, strScript.m_pszData, true);
                while (kElements.Step())
                {
                    const int iElement = kElements.GetInt(g_szSoundScapeIndex_009a34e4);
                    if (iElement >= 8)
                        continue;
                    SoundscapeElement_00783f00& kElement = pkSoundscape->m_akElements[iElement];
                    String_00783f00 strType(kElements.GetText(g_szScriptType_009a34f4));
                    int iType = GetAudioTagIndex(8, strType.m_pszData, 0, false);
                    iType = iType == -1 ? 0 : iType;
                    kElement.m_iScriptType = iType;
                    if (iType == 0)
                    {
                        kElement.m_aiScripts[0] = -1;
                        continue;
                    }
                    kScripts.Bind(1, strScript.m_pszData, true);
                    kScripts.Bind(2, iElement);
                    while (kScripts.Step())
                    {
                        const int iScript = kScripts.GetInt(0);
                        String_00783f00 strElementScript(kScripts.GetText(1));
                        if (iScript >= 8)
                            continue;
                        kElement.m_aiScripts[iScript] = GetAudioTagIndex(-1, strElementScript.m_pszData, iType, false);
                        kElement.m_iScripts = iScript + 1;
                    }
                    kScripts.Reset();
                    kElement.m_iMinTimeMustNotPlayAgain = kElements.GetInt(g_szMinTimeMustNotPlayAgain_009a3500);
                    kElement.m_iMaxTimeMustNotPlayAgain = kElements.GetInt(g_szMaxTimeMustNotPlayAgain_009a3518);
                    if (kElements.GetBool(g_szIsBed_009a3530) && iElement > 0)
                    {
                        const SoundscapeElement_00783f00 kFirst = pkSoundscape->m_akElements[0];
                        pkSoundscape->m_akElements[0] = kElement;
                        kElement = kFirst;
                    }
                }
                kElements.Reset();
                kSoundscapes.push_back(pkSoundscape);
            }
        }
        pkPackage->m_uiSoundscapes = kSoundscapes.size();
        pkPackage->m_ppkSoundscapes = 0;
        if (pkPackage->m_uiSoundscapes > 0)
        {
            pkPackage->m_ppkSoundscapes = new (1, g_szFile_009a3538, 540, 12, 0) Soundscape_00783f00*[pkPackage->m_uiSoundscapes];
            int i = 0;
            for (std::vector<Soundscape_00783f00*>::iterator it = kSoundscapes.begin(); it != kSoundscapes.end(); ++it, ++i)
            {
                Soundscape_00783f00* pkSoundscape = *it;
                pkSoundscape->m_uiId = (pkPackage->m_uiIndex << 16) | (i & 0xffff);
                pkPackage->m_ppkSoundscapes[i] = pkSoundscape;
            }
        }
    }
    {
        Timer_004a5ad0 kStep(g_szStopAudioandRebuildCache_009a3558, 0);
        {
            Timer_004a5ad0 kPart(g_szStopAll_009a3578, 0);
            StopAll(true);
        }
        {
            Timer_004a5ad0 kPart(g_szUpdate_009a3580, 0);
            Update();
        }
        {
            Timer_004a5ad0 kPart(g_szUnCacheAllSounds_009a3588, 0);
            UnCacheAllSounds();
        }
        {
            Timer_004a5ad0 kPart(g_szRebuildLibraryReferences_009a359c, 0);
            RebuildLibraryReferences();
        }
    }
    {
        Timer_004a5ad0 kStep(g_szPostHotloadAudio_009a35b8, 0);
        Resume(true);
    }
}
