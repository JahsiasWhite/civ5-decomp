// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on FindOwners_00627dd0: without it the list's head is read again after every call at the end of the loop.
// Brings the content on one device, or on both, up to date: finds the content that belongs to the plain game and to the set
// in use, switches off what is on but no longer belongs, and then switches on what does. Tells whether anything changed.
#include <list>
#include <string.h>

// These texts are in the program several times.
// "BaseGame"
// src: EXE
extern const char g_szBasegame_009693ec[];
// "set"
// src: EXE
extern const char g_szSet_009693f8[];
// "Common"
// src: EXE
extern const char g_szCommon_009693fc[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969404[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969410[];
// "BaseGame"
// src: EXE
extern const char g_szBasegame_0096941c[];
// "set"
// src: EXE
extern const char g_szSet_00969428[];
// "Common"
// src: EXE
extern const char g_szCommon_0096942c[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969434[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969440[];
// "set"
// src: EXE
extern const char g_szSet_0096944c[];
// "Common"
// src: EXE
extern const char g_szCommon_00969450[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969458[];
// "platform"
// src: EXE
extern const char g_szPlatform_00969464[];

// src: EXE [0x009693d8]
extern const char g_szSkinDirectory_009693d8[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00629290();
// src: GUESS (confidence: low)
class String_00629290
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_00629290() { m_pszData = (char*)GetInitData_00629290() + 0x0c; }
    // src: GUESS (confidence: low)
    String_00629290(const String_00629290& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00629290(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_00629290() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00629290()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00629290() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00629290() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// The game's own allocator, which gives the blocks back to the engine.
// src: GUESS (confidence: low)
template <class T>
class Alloc_00629290 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind { typedef Alloc_00629290<U> other; };
    // src: GUESS (confidence: low)
    __forceinline Alloc_00629290() {}
    // src: GUESS (confidence: low)
    __forceinline Alloc_00629290(const Alloc_00629290&) {}
    // src: GUESS (confidence: low)
    template <class U> Alloc_00629290(const Alloc_00629290<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct Pair_00629290
{
    String_00629290 m_strName;
    String_00629290 m_strValue;
};
typedef std::list<Pair_00629290, Alloc_00629290<Pair_00629290> > Attributes_00629290;

// src: GUESS (confidence: low)
class PairList_00623c10
{
public:
    // src: GUESS (confidence: low) [0x00623c10]
    void Set(const char* szKey, const char* szValue);

    // src: GUESS (confidence: low)
    Attributes_00629290 m_kPairs;
};

// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    int m_data[1];
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_006278e0> Numbers_00629290;

// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    char* m_szText;
};
// src: GUESS (confidence: low)
extern CountedString_0046f5e0 g_kPlatform_02bf5388;

// src: GUESS (confidence: low)
struct Pair_006211a0
{
    // src: GUESS (confidence: low) [0x006211a0]
    void SetVal(char cValue);
    int m_ai00[2];
};

// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    __forceinline bool SwitchOff(int iDevice)
    {
        if (m_abOn[iDevice])
        {
            m_ak08[iDevice].SetVal(0);
            m_abOn[iDevice] = false;
            return true;
        }
        return false;
    }
    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Pair_006211a0 m_ak08[2];
    int m_ai18[3];
    // src: GUESS (confidence: low)
    bool m_abOn[2];
};
// The registered owners' begin and end.
// src: GUESS (confidence: low)
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low)
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;

class PairList_006277e0;
// src: GUESS (confidence: low) [0x00627dd0]
__declspec(noalias) int FindOwners_00627dd0(const PairList_006277e0& kPairs, std::list<ListItem_006278e0>* pResult,
                                            bool bClear);
// src: GUESS (confidence: low) [0x006279a0]
const char* FindSetName_006279a0(int iSlot, int iLimit);
// src: GUESS (confidence: low) [0x00629140]
bool Broadcast_00629140(int iMessage, int iParameter);
// src: GUESS (confidence: low) [0x00628900]
void Finish_00629140();

// src: GUESS (confidence: low)
static __forceinline bool Contains_00629290(const Numbers_00629290& kNumbers, int iNumber)
{
    for (Numbers_00629290::const_iterator it = kNumbers.begin(); it != kNumbers.end(); ++it)
    {
        if (it->m_data[0] == iNumber)
            return true;
    }
    return false;
}

// Switches the owners off that are not in the list.
// src: GUESS (confidence: low)
static __forceinline bool SwitchOthersOff_00629290(const Numbers_00629290& kOwners, int iDevice)
{
    bool bAny = false;
    int iNumber = 0;
    for (Owner_00627c80** pp = g_ppOwnersBegin_02bf537c; pp != g_ppOwnersEnd_02bf5380; ++pp)
    {
        Owner_00627c80* pOwner = *pp;
        if (pOwner)
        {
            if (Contains_00629290(kOwners, iNumber))
            {
                ++iNumber;
                continue;
            }
            bAny |= pOwner->SwitchOff(iDevice);
            ++iNumber;
        }
    }
    Finish_00629140();
    return bAny;
}

// src: GUESS (confidence: low)
static __forceinline void Find_00629290(PairList_00623c10& kPairs, Numbers_00629290& kOwners, bool bClear)
{
    FindOwners_00627dd0((const PairList_006277e0&)kPairs, (std::list<ListItem_006278e0>*)&kOwners, bClear);
}

// src: GUESS (confidence: low) [0x00629290]
bool UpdateContent_00629290(int iDevice)
{
    bool bChanged = false;
    for (int i = 0; i < 2; ++i)
    {
        if (iDevice == -1 || iDevice == i)
        {
            Numbers_00629290 kOwners;
            PairList_00623c10 kPairs;
            kPairs.Set(g_szSet_009693f8, g_szBasegame_009693ec);
            kPairs.Set(g_szPlatform_00969404, g_szCommon_009693fc);
            Find_00629290(kPairs, kOwners, true);
            kPairs.Set(g_szPlatform_00969410, g_kPlatform_02bf5388.m_szText);
            Find_00629290(kPairs, kOwners, false);
            const char* szSet = FindSetName_006279a0(i, -1);
            if (szSet)
            {
                if (_stricmp(szSet, g_szBasegame_0096941c) != 0)
                {
                    kPairs.Set(g_szSet_00969428, szSet);
                    kPairs.Set(g_szPlatform_00969434, g_szCommon_0096942c);
                    Find_00629290(kPairs, kOwners, false);
                    kPairs.Set(g_szPlatform_00969440, g_kPlatform_02bf5388.m_szText);
                    Find_00629290(kPairs, kOwners, false);
                }
                else
                {
                    szSet = 0;
                }
            }
            bChanged = SwitchOthersOff_00629290(kOwners, i);
            if (szSet)
            {
                kPairs.Set(g_szSet_0096944c, szSet);
                kPairs.Set(g_szPlatform_00969458, g_szCommon_00969450);
                bChanged |= Broadcast_00629140((int)&kPairs, i);
                kPairs.Set(g_szPlatform_00969464, g_kPlatform_02bf5388.m_szText);
                bChanged |= Broadcast_00629140((int)&kPairs, i);
            }
        }
    }
    Finish_00629140();
    return bChanged;
}
