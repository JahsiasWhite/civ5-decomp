// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: #pragma comment keeps a function, which only other files calls.
// Decides whether a set of mods can be switched on together: no mod twice, everything that they need is there,
// nothing blocks anything else, and no exclusive mod stands next to mods that it doesn't refer to.
// c5d-review: noalias on GetReferences and on the list's copy constructor, clear and remove: the original's whole-program
// build saw their bodies and knew that they leave the caller's other lists alone.
// c5d-review: noinline on FindMod_0040ea80: the original calls the library's search although it has only this one caller.
// c5d-review: the 8-byte local in the search is never used. It stands for the 8-byte stack alignment that the original's
// callees (the small-block allocator) ask for, which only shows as four unused bytes in the frame of 0x40cca0.
// c5d-review: References_0040b980 has no destructor; its end is written out because one exit calls it and the others have it in place.
#include "Database/Connection.h"
#include "Database/Results.h"
#include <list>
#include <vector>
#include <string>
#include <algorithm>
#include <string.h>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete, as its header has it.
// src: GUESS (confidence: low)
inline void FireFree_0040b980(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: LIB [0x0045e0a0]
void* operator new(unsigned int uiSize);

// The allocator of the game's lists.
// src: GUESS (confidence: low)
template <class T> class Alloc_0040b980 : public std::allocator<T>
{
public:
    template <class U> struct rebind { typedef Alloc_0040b980<U> other; };  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Alloc_0040b980() {}
    // src: GUESS (confidence: low)
    Alloc_0040b980(const Alloc_0040b980&) {}
    // src: GUESS (confidence: low)
    template <class U> Alloc_0040b980(const Alloc_0040b980<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(unsigned int uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, unsigned int) { FireFree_0040b980(pBlock); }
};

// A mod's name and version.
// src: GUESS (confidence: low)
struct ModId_0040b980
{
    // src: GUESS (confidence: low)
    ModId_0040b980(const ModId_0040b980& kOther) { strncpy(m_szName, kOther.m_szName, 0x40); m_iVersion = kOther.m_iVersion; }
    // src: GUESS (confidence: low)
    bool operator==(const ModId_0040b980& kOther) const
    {
        return m_iVersion == kOther.m_iVersion && _strnicmp(m_szName, kOther.m_szName, 0x40) == 0;
    }
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
typedef std::list<ModId_0040b980, Alloc_0040b980<ModId_0040b980> > ModList_0040b980;
// src: LIB [0x0040d000]
template <> __declspec(noalias) ModList_0040b980::list(const ModList_0040b980& _Right);
// src: LIB [0x00409a60]
template <> __declspec(noalias) void ModList_0040b980::clear();
// src: LIB [0x0040d050]
template <> __declspec(noalias) void ModList_0040b980::remove(const ModId_0040b980& _Val_arg);

// src: EXE [0x00a15fc8]
extern const char g_szPoint_00a15fc8[];
// A list of mods whose end is written out by hand: one exit of the original calls the destructor, the others have it in place.
// src: GUESS (confidence: low)
struct ModIterator_0040b980 : public ModList_0040b980::iterator
{
    // src: GUESS (confidence: low)
    template <class T> static __forceinline void Set(T*& pkTo, void* pkNode) { pkTo = (T*)pkNode; }
    // src: GUESS (confidence: low)
    __forceinline ModIterator_0040b980(void* pkNode) { Set(this->_Ptr, pkNode); }
};
// src: GUESS (confidence: low)
struct References_0040b980
{
    // src: GUESS (confidence: low)
    References_0040b980(const References_0040b980& kOther);
    // src: GUESS (confidence: low)
    ModList_0040b980::iterator begin() const { return ModIterator_0040b980(m_pkHead->m_pkNext); }
    // src: GUESS (confidence: low)
    ModList_0040b980::iterator end() const { return ModIterator_0040b980(m_pkHead); }
    // src: GUESS (confidence: low) [0x00409a60]
    __declspec(noalias) void Clear();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Clear();
        FireFree_0040b980(m_pkHead);
        m_pkHead = 0;
    }
    // src: GUESS (confidence: low) [0x00409860]
    __declspec(noalias) void ReleaseWithCall();
    struct Node { Node* m_pkNext; Node* m_pkPrevious; };  // src: GUESS (confidence: low)
    int m_i00;  // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x060274c8]
extern int g_empty_00435a30;

// src: GUESS (confidence: low)
struct Str_0040a840 { Str_0040a840() { m_sz = (char*)&g_empty_00435a30; } char* m_sz; };
// A version number with four parts, and two texts.
// src: GUESS (confidence: low)
struct Version_0040a840
{
    // src: GUESS (confidence: low)
    Version_0040a840(int iMajor, int iMinor, int iPatch, int iBuild)
        : m_usMajor((unsigned short)iMajor), m_usMinor((unsigned short)iMinor), m_usPatch((unsigned short)iPatch), m_usBuild((unsigned short)iBuild)
    {
    }
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Version_0040a840();
    // src: GUESS (confidence: low)
    bool operator<(const Version_0040a840& k) const
    {
        return m_usMajor < k.m_usMajor
            || (m_usMajor == k.m_usMajor && m_usMinor < k.m_usMinor)
            || (m_usMajor == k.m_usMajor && m_usMinor == k.m_usMinor && m_usPatch < k.m_usPatch)
            || (m_usMajor == k.m_usMajor && m_usMinor == k.m_usMinor && m_usPatch == k.m_usPatch && m_usBuild < k.m_usBuild);
    }
    // src: GUESS (confidence: low)
    bool operator>(const Version_0040a840& k) const
    {
        return m_usMajor > k.m_usMajor
            || (m_usMajor == k.m_usMajor && m_usMinor > k.m_usMinor)
            || (m_usMajor == k.m_usMajor && m_usMinor == k.m_usMinor && m_usPatch > k.m_usPatch)
            || (m_usMajor == k.m_usMajor && m_usMinor == k.m_usMinor && m_usPatch == k.m_usPatch && m_usBuild > k.m_usBuild);
    }
    unsigned short m_usMajor;   // src: GUESS (confidence: low)
    unsigned short m_usMinor;   // src: GUESS (confidence: low)
    unsigned short m_usPatch;   // src: GUESS (confidence: low)
    unsigned short m_usBuild;   // src: GUESS (confidence: low)
    Str_0040a840 m_szFirst;            // src: GUESS (confidence: low)
    Str_0040a840 m_szSecond;           // src: GUESS (confidence: low)
};

// The texts between the separators.
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& strText);
    int m_i00;             // src: GUESS (confidence: low)
    std::string* m_pkBegin;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;    // src: GUESS (confidence: low)
    std::string* m_pkRoom;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Strings_0040a7a0 : public StringList_004b36e0
{
    // src: GUESS (confidence: low)
    Strings_0040a7a0() { m_pkBegin = 0; m_pkEnd = 0; m_pkRoom = 0; }
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_pkEnd - m_pkBegin; }
    // src: GUESS (confidence: low)
    const std::string& operator[](unsigned int ui) const { return m_pkBegin[ui]; }
};

// Splits a text at every separator.
// src: GUESS (confidence: low) [0x0040a7a0]
static Strings_0040a7a0 Split_0040a7a0(const std::string& strText, const std::string& strSeparator)
{
    Strings_0040a7a0 kParts;
    unsigned int uiStart = 0;
    unsigned int uiEnd = strText.find(strSeparator, 0);
    while (uiEnd != std::string::npos)
    {
        kParts.push_back(strText.substr(uiStart, uiEnd - uiStart));
        uiStart = uiEnd + strSeparator.length();
        uiEnd = strText.find(strSeparator, uiStart);
    }
    kParts.push_back(strText.substr(uiStart, std::string::npos));
    return kParts;
}

// src: GUESS (confidence: low)
static inline int GetNumber_0040a840(const Strings_0040a7a0& kParts, unsigned int uiPart)
{
    if (kParts.size() > uiPart)
        return atoi(kParts[uiPart].c_str());
    return 0;
}

// Reads a version number written as four numbers with points between them.
// src: GUESS (confidence: low) [0x0040a840]
static Version_0040a840 ParseVersion_0040a840(const char* szText)
{
    const std::string strText(szText);
    const std::string strSeparator(g_szPoint_00a15fc8);
    const Strings_0040a7a0 kParts = Split_0040a7a0(strText, strSeparator);
    const std::string* pk = kParts.m_pkBegin;
    const unsigned int uiCount = kParts.size();
    const int iMajor = uiCount > 0 ? atoi(pk[0].c_str()) : 0;
    const int iMinor = uiCount > 1 ? atoi(pk[1].c_str()) : 0;
    const int iPatch = uiCount > 2 ? atoi(pk[2].c_str()) : 0;
    const int iBuild = uiCount > 3 ? atoi(pk[3].c_str()) : 0;
    return Version_0040a840(iMajor, iMinor, iPatch, iBuild);
}

// src: GUESS (confidence: low)
struct FixedName_0040c4e0;
// src: GUESS (confidence: medium) [0x0040c4e0]
bool __stdcall HasDuplicateName_0040c4e0(const std::list<FixedName_0040c4e0>* names, int* error);

// src: GUESS (confidence: low)
class ModQueries_0040b980
{
public:
    // src: GUESS (confidence: low)
    int Check(const ModList_0040b980& kMods);
    // The mods in the list that this one refers to.
    // src: GUESS (confidence: low) [0x0040be80]
    __declspec(noalias) References_0040b980 GetReferences(const ModId_0040b980& kMod, const ModList_0040b980& kMods);
    // src: GUESS (confidence: low)

    Version_0040a840 m_kVersion;       // src: GUESS (confidence: low)
    Database::Connection* m_pDatabase; // +0x10, src: GUESS (confidence: low)
    const ModList_0040b980* m_pkInstalled;      // src: GUESS (confidence: low)
    int m_iSecond;                     // src: GUESS (confidence: low)
    Database::Results m_kGameAllow;  // src: GUESS (confidence: low)
    Database::Results m_kDlcAllow;  // src: GUESS (confidence: low)
    Database::Results m_kModAllow;  // src: GUESS (confidence: low)
    Database::Results m_kGameNeed;  // src: GUESS (confidence: low)
    Database::Results m_kDlcNeed;  // src: GUESS (confidence: low)
    Database::Results m_kModNeed;  // src: GUESS (confidence: low)
    Database::Results m_kExclusive;  // src: GUESS (confidence: low)
    Database::Results m_kModRefer;  // src: GUESS (confidence: low)
    Database::Results m_kScenario;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static bool __stdcall HasEverything_0040c920(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError);
// src: GUESS (confidence: low)
static bool __stdcall IsBlocked_0040c550(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError);
// src: GUESS (confidence: low)
static bool __stdcall IsExclusive_0040cca0(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError);
// src: GUESS (confidence: low)
static bool __stdcall HasTwoScenarios_0040ced0(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError);

// src: GUESS (confidence: low) [0x0040b980]
int ModQueries_0040b980::Check(const ModList_0040b980& kMods)
{
    int iError = 0;
    if (!HasDuplicateName_0040c4e0((const std::list<FixedName_0040c4e0>*)&kMods, &iError)
        && HasEverything_0040c920(this, kMods, &iError)
        && !IsBlocked_0040c550(this, kMods, &iError))
        IsExclusive_0040cca0(this, kMods, &iError);
    return iError;
}

// src: GUESS (confidence: low) [0x0040c550]
static bool __stdcall IsBlocked_0040c550(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError)
{
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kGameAllow;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szMin = kQuery.GetText(0);
            const char* szMax = kQuery.GetText(1);
            const Version_0040a840 kMin = ParseVersion_0040a840(szMin);
            const Version_0040a840 kMax = ParseVersion_0040a840(szMax);
            if (!(pkThis->m_kVersion < kMin) && !(pkThis->m_kVersion > kMax))
            {
                kQuery.Reset();
                *piError = 5;
                return true;
            }
        }
        kQuery.Reset();
    }
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kModAllow;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szName = kQuery.GetText(0);
            const int iMin = kQuery.GetInt(1);
            const int iMax = kQuery.GetInt(2);
            for (ModList_0040b980::const_iterator itOther = kMods.begin(); itOther != kMods.end(); ++itOther)
            {
                if (itOther->m_iVersion >= iMin && itOther->m_iVersion <= iMax && _stricmp(szName, itOther->m_szName) == 0)
                {
                    kQuery.Reset();
                    *piError = 1;
                    return true;
                }
            }
        }
        kQuery.Reset();
    }
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kDlcAllow;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szName = kQuery.GetText(0);
            kQuery.GetInt(1);
            kQuery.GetInt(2);
            for (ModList_0040b980::const_iterator itOther = kMods.begin(); itOther != kMods.end(); ++itOther)
            {
                pkThis->m_kDlcNeed.Bind(1, itOther->m_szName, -1, false);
                pkThis->m_kDlcNeed.Bind(2, itOther->m_iVersion);
                while (pkThis->m_kDlcNeed.Step())
                {
                    const char* szNeeded = pkThis->m_kDlcNeed.GetText(0);
                    pkThis->m_kDlcNeed.GetInt(1);
                    pkThis->m_kDlcNeed.GetInt(2);
                    if (_stricmp(szName, szNeeded) == 0)
                    {
                        pkThis->m_kDlcNeed.Reset();
                        kQuery.Reset();
                        *piError = 1;
                        return true;
                    }
                }
                pkThis->m_kDlcNeed.Reset();
            }
        }
        kQuery.Reset();
    }
    return false;
}

// src: GUESS (confidence: low) [0x0040c920]
static bool __stdcall HasEverything_0040c920(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError)
{
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kGameNeed;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szMin = kQuery.GetText(0);
            const char* szMax = kQuery.GetText(1);
            const Version_0040a840 kMin = ParseVersion_0040a840(szMin);
            const Version_0040a840 kMax = ParseVersion_0040a840(szMax);
            if (pkThis->m_kVersion < kMin || pkThis->m_kVersion > kMax)
            {
                kQuery.Reset();
                *piError = 5;
                return false;
            }
        }
        kQuery.Reset();
    }
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kDlcNeed;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szName = kQuery.GetText(0);
            const int iMin = kQuery.GetInt(1);
            const int iMax = kQuery.GetInt(2);
            bool bFound = false;
            for (ModList_0040b980::const_iterator itOther = pkThis->m_pkInstalled->begin(); itOther != pkThis->m_pkInstalled->end(); ++itOther)
            {
                if (_stricmp(szName, itOther->m_szName) == 0 && itOther->m_iVersion >= iMin && itOther->m_iVersion <= iMax)
                    bFound = true;
            }
            if (!bFound)
            {
                kQuery.Reset();
                *piError = 3;
                return false;
            }
        }
        kQuery.Reset();
    }
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kQuery = pkThis->m_kModNeed;
        kQuery.Bind(1, it->m_szName, -1, false);
        kQuery.Bind(2, it->m_iVersion);
        while (kQuery.Step())
        {
            const char* szName = kQuery.GetText(0);
            const int iMin = kQuery.GetInt(1);
            const int iMax = kQuery.GetInt(2);
            bool bFound = false;
            for (ModList_0040b980::const_iterator itOther = kMods.begin(); itOther != kMods.end(); ++itOther)
            {
                if (itOther->m_iVersion >= iMin && itOther->m_iVersion <= iMax && _stricmp(szName, itOther->m_szName) == 0)
                    bFound = true;
            }
            if (!bFound)
            {
                kQuery.Reset();
                *piError = 3;
                return false;
            }
        }
        kQuery.Reset();
    }
    return true;
}

// src: GUESS (confidence: low) [0x0040ea80]
static __declspec(noinline) ModList_0040b980::iterator FindMod_0040ea80(ModList_0040b980::iterator itFirst, ModList_0040b980::iterator itLast, const ModId_0040b980& kMod)
{
    for (; itFirst != itLast; ++itFirst)
        if (*itFirst == kMod)
            break;
    return itFirst;
}

// src: GUESS (confidence: low)
static __forceinline ModList_0040b980::iterator FindX_0040cca0(ModList_0040b980::iterator itFirst, ModList_0040b980::iterator itLast, const ModId_0040b980& kMod)
{
    itFirst = FindMod_0040ea80(itFirst, itLast, kMod);
    {
        __int64 iUnused = 0;
    }
    return itFirst;
}

// Whether an exclusive mod is there together with others that it doesn't refer to.
// src: GUESS (confidence: low) [0x0040cca0]
static bool __stdcall IsExclusive_0040cca0(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError)
{
    if (HasTwoScenarios_0040ced0(pkThis, kMods, piError))
        goto Yes;
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        const ModId_0040b980& kMod = *it;
        Database::Results& kQuery = pkThis->m_kExclusive;
        kQuery.Bind(1, kMod.m_szName, -1, false);
        kQuery.Bind(2, kMod.m_iVersion);
        int iExclusive = 0;
        if (kQuery.Step())
            iExclusive = kQuery.GetInt(0);
        kQuery.Reset();
        if (iExclusive > 0)
        {
            ModList_0040b980 kOthers(kMods);
            kOthers.remove(kMod);
            {
                References_0040b980 kReferences = pkThis->GetReferences(kMod, kMods);
                for (ModList_0040b980::const_iterator itRef = kReferences.begin(); itRef != kReferences.end(); ++itRef)
                    kOthers.remove(*itRef);
                kReferences.Release();
            }
            if (iExclusive == 1)
            {
                for (ModList_0040b980::iterator itOther = kOthers.begin(); itOther != kOthers.end();)
                {
                    References_0040b980 kReferences = pkThis->GetReferences(*itOther, kMods);
                    if (FindX_0040cca0(kReferences.begin(), kReferences.end(), kMod) == kReferences.end())
                    {
                        kReferences.ReleaseWithCall();
                        break;
                    }
                    itOther = kOthers.erase(itOther);
                    kReferences.Release();
                }
            }
            if (kOthers.size() > 0)
            {
                *piError = 4;
                goto Yes;
            }
        }
    }
    return false;
Yes:
    return true;
}

// src: GUESS (confidence: low) [0x0040ced0]
static bool __stdcall HasTwoScenarios_0040ced0(ModQueries_0040b980* pkThis, const ModList_0040b980& kMods, int* piError)
{
    unsigned int uiCount = 0;
    for (ModList_0040b980::const_iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        pkThis->m_kScenario.Bind(1, it->m_szName, -1, false);
        pkThis->m_kScenario.Bind(2, it->m_iVersion);
        if (pkThis->m_kScenario.Step())
            ++uiCount;
        pkThis->m_kScenario.Reset();
    }
    if (uiCount > 1)
        *piError = 4;
    return uiCount > 1;
}
#pragma comment(linker, "/include:?Check@ModQueries_0040b980@@QAEHABV?$list@UModId_0040b980@@V?$Alloc_0040b980@UModId_0040b980@@@@@std@@@Z")
