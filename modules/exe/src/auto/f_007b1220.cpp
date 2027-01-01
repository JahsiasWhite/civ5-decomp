// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Lists the packages that the given mods need: it compares the installed ones with the active ones, asks the mod database
// which of them the mods refer to, and adds the identity of each to the key list.
#include <new>
#include <list>
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: SDK [0x0045e0a0]
void* FireMalloc_007b5530(unsigned int uiSize);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e5c0]
void* GetInitData_00626c40();
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szBuffer, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x009abbf0]
extern const char g_szGuidFormat_009abbf0[];
// src: GUESS (confidence: low) [0x009abc24]
extern const char g_szGuidFormat_009abc24[];
// src: SDK [0x00627370]
extern "C" int IsEqualGUID(const struct Guid_007b1220& kFirst, const struct Guid_007b1220& kSecond);

// src: SDK
struct Guid_007b1220
{
    unsigned long m_uiData1;    // src: SDK
    unsigned short m_usData2;   // src: SDK
    unsigned short m_usData3;   // src: SDK
    unsigned char m_aucData4[8];  // src: SDK
};
// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_007b1220
{
    // src: GUESS (confidence: medium) [0x0040a9b0]
    ModId_007b1220(const char* szName, int iVersion);
    // src: GUESS (confidence: medium) [0x0040a9e0]
    ModId_007b1220(const ModId_007b1220& kOther);
    // src: GUESS (confidence: medium) [0x0040aa10]
    bool operator==(const ModId_007b1220& kOther) const;
    // src: GUESS (confidence: medium) [0x00456370]
    const char* GetName() const;
    // src: GUESS (confidence: medium) [0x0040aa40]
    int GetVersion() const;

    char m_szName[0x40];  // src: GUESS (confidence: medium)
    int m_iVersion;       // src: GUESS (confidence: medium)
};
// The library's list of mods. _Incsize is built elsewhere.
// src: LIB
typedef std::list<ModId_007b1220> StdList_007b1220;
// src: LIB [0x0040e2c0]
template <> void StdList_007b1220::_Incsize(size_type);
// src: LIB
template <> __forceinline void StdList_007b1220::_Insert(const_iterator itWhere, const ModId_007b1220& kValue)
{
    _Nodeptr pkWhere = itWhere._Mynode();
    _Nodeptr pkNew = _Buynode(pkWhere, _Prevnode(pkWhere), kValue);
    _Incsize(1);
    _Prevnode(pkWhere) = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: LIB
template <> __forceinline void StdList_007b1220::push_back(const ModId_007b1220& kValue)
{
    _Insert(end(), kValue);
}
// A list like the library's.
// src: GUESS (confidence: low)
template <class T>
// src: LIB
class List_007b1220
{
public:
    // src: LIB
    struct Node
    {
        Node* m_pkNext;      // src: LIB
        Node* m_pkPrevious;  // src: LIB
        T m_kValue;          // src: LIB
    };
    // src: LIB
    __forceinline void push_back(const T& kValue)
    {
        ((std::list<T>*)this)->push_back(kValue);
    }
    // src: LIB
    __forceinline void Clear()
    {
        Node* pkNode = m_pkHead->m_pkNext;
        m_pkHead->m_pkNext = m_pkHead;
        m_pkHead->m_pkPrevious = m_pkHead;
        m_uiSize = 0;
        while (pkNode != m_pkHead)
        {
            Node* pkNext = pkNode->m_pkNext;
            FStringFree(pkNode);
            pkNode = pkNext;
        }
    }
    // src: LIB
    __forceinline void Release()
    {
        Clear();
        FStringFree(m_pkHead);
        m_pkHead = 0;
    }

    int m_i00;        // src: LIB
    Node* m_pkHead;   // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: GUESS (confidence: medium)
class ModList_007b1220 : public List_007b1220<ModId_007b1220>
{
public:
    // src: LIB
    __forceinline ModList_007b1220() { m_pkHead = MakeHead(); m_uiSize = 0; }
    // src: LIB
    static __forceinline Node* MakeHead()
    {
        Node* pkNode = (Node*)FireMalloc_007b5530(sizeof(Node));
        new ((void*)&pkNode->m_pkNext) Node*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node*(pkNode);
        return pkNode;
    }
    // src: LIB [0x0040d860]
    void Insert(Node* pkWhere, const ModId_007b1220& kValue);
};
// src: GUESS (confidence: medium)
class GuidList_007b1220 : public List_007b1220<Guid_007b1220>
{
public:
    // src: LIB [0x006237d0]
    GuidList_007b1220();
    // src: LIB [0x00622fa0]
    void Insert(Node* pkWhere, const Guid_007b1220& kValue);
    // src: LIB
    __forceinline void Add(const Guid_007b1220& kValue) { Insert(m_pkHead, kValue); }
};
// Adds the identities of the packages that fit.
// src: GUESS (confidence: medium) [0x00623970]
bool Collect_007b1220(GuidList_007b1220& kGuids, unsigned int uiMask, int iWanted);

// src: GUESS (confidence: low)
struct TextHeader_007b1220
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_007b1220
{
    // src: GUESS (confidence: low)
    __forceinline Text_007b1220(const Text_007b1220& k)
    {
        m_pszData = (char*)((TextHeader_007b1220*)GetInitData_00626c40() + 1);
        Assign(((const TextHeader_007b1220*)k.m_pszData - 1)->m_iLength, k.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline Text_007b1220() { m_pszData = (char*)((TextHeader_007b1220*)GetInitData_00626c40() + 1); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        TextHeader_007b1220* pkHeader = (TextHeader_007b1220*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00626c40() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((TextHeader_007b1220*)GetInitData_00626c40() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Version_007b1220
{
    // src: GUESS (confidence: low)
    __forceinline Version_007b1220(const Version_007b1220& kOther)
        : m_usMajor(kOther.m_usMajor), m_usMinor(kOther.m_usMinor), m_usBuild(kOther.m_usBuild),
            m_usRevision(kOther.m_usRevision),
          m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond) {}
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        m_kSecond.Release();
        m_kFirst.Release();
    }

    unsigned short m_usMajor;  // src: GUESS (confidence: low)
    unsigned short m_usMinor;  // src: GUESS (confidence: low)
    unsigned short m_usBuild;  // src: GUESS (confidence: low)
    unsigned short m_usRevision;  // src: GUESS (confidence: low)
    Text_007b1220 m_kFirst;          // src: GUESS (confidence: low)
    Text_007b1220 m_kSecond;         // src: GUESS (confidence: low)
};
// The prepared questions about the relationships of mods.
// src: GUESS (confidence: low)
class ModQueries_007b1220
{
public:
    // src: GUESS (confidence: low) [0x0040aa50]
    ModQueries_007b1220(Database::Connection* pkDatabase, Version_007b1220 kVersion,
                        const ModList_007b1220* pkInstalled,
                        const ModList_007b1220* pkOthers);
    // The packages that these mods refer to.
    // src: GUESS (confidence: low) [0x0040b1b0]
    ModList_007b1220 GetPackages(const ModList_007b1220& kMods);

    Version_007b1220 m_kVersion;           // src: GUESS (confidence: low)
    Database::Connection* m_pkDatabase;    // src: GUESS (confidence: low)
    const ModList_007b1220* m_pkInstalled;  // src: GUESS (confidence: low)
    const ModList_007b1220* m_pkOthers;    // src: GUESS (confidence: low)
    Database::Results m_kGameAllow;        // src: GUESS (confidence: low)
    Database::Results m_kDlcAllow;         // src: GUESS (confidence: low)
    Database::Results m_kModAllow;         // src: GUESS (confidence: low)
    Database::Results m_kGameNeed;         // src: GUESS (confidence: low)
    Database::Results m_kDlcNeed;          // src: GUESS (confidence: low)
    Database::Results m_kModNeed;          // src: GUESS (confidence: low)
    Database::Results m_kExclusive;        // src: GUESS (confidence: low)
    Database::Results m_kModRefer;         // src: GUESS (confidence: low)
    Database::Results m_kScenario;         // src: GUESS (confidence: low)
};
// Room for an object that is made and removed by hand.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Room_007b1220
{
    // src: GUESS (confidence: low)
    __forceinline T* Get() { return (T*)m_ac; }
    char m_ac[sizeof(T)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_007b1220
{
    char m_ac000[0x60];  // src: GUESS (confidence: low)
    Version_007b1220 m_kVersion;  // +0x60, src: GUESS (confidence: low)
    char m_ac070[0xaf8 - 0x70];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // +0xaf8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007b1220* g_pkEngineOwner_007b1220;

// The installed packages, each as a mod with version 1.
// src: GUESS (confidence: low)
static __forceinline void AddPackages(ModList_007b1220& kPackages, const GuidList_007b1220& kGuids,
                                      const char* szFormat)
{
    for (GuidList_007b1220::Node* pk = kGuids.m_pkHead->m_pkNext; pk != kGuids.m_pkHead; pk = pk->m_pkNext)
    {
        const Guid_007b1220 kGuid = pk->m_kValue;
        char szGuid[0x40] = { 0 };
        Format_007747f0(szGuid, szFormat, kGuid.m_uiData1, kGuid.m_usData2, kGuid.m_usData3, kGuid.m_aucData4[0],
                        kGuid.m_aucData4[1], kGuid.m_aucData4[2], kGuid.m_aucData4[3], kGuid.m_aucData4[4],
                        kGuid.m_aucData4[5], kGuid.m_aucData4[6], kGuid.m_aucData4[7]);
        kPackages.push_back(ModId_007b1220(szGuid, 1));
    }
}
// src: GUESS (confidence: low)
class KeyList_007b1220;
// src: GUESS (confidence: low) [0x006238a0]
void AddGuids_007b1220(const Text_007b1220& kText, KeyList_007b1220& kKeys);
// src: GUESS (confidence: low)
class Screen_007b5530
{
public:
    // src: GUESS (confidence: low) [0x007b1220]
    void GetPackages(ModList_007b1220* pkMods, KeyList_007b1220* pkKeys);
    char m_ac000[0x3c];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;   // src: GUESS (confidence: low), +0x3c
    // src: GUESS (confidence: low)
    char m_ac1[0x43c - 0x3c - sizeof(Database::Connection)];
    GuidList_007b1220 m_kActive;        // src: GUESS (confidence: low), +0x43c
};

// src: GUESS (confidence: low)
static __forceinline GuidList_007b1220::Node* Find_007b1220(GuidList_007b1220::Node* pk, GuidList_007b1220::Node* pkEnd,
                                                            const Guid_007b1220& kGuid)
{
    for (; pk != pkEnd; pk = pk->m_pkNext)
        if (IsEqualGUID(pk->m_kValue, kGuid))
            break;
    return pk;
}

void Screen_007b5530::GetPackages(ModList_007b1220* pkMods, KeyList_007b1220* pkKeys)
{
    Database::Connection& kDatabase = m_kDatabase;
    GuidList_007b1220 kInstalled;
    Collect_007b1220(kInstalled, 1, -1);
    GuidList_007b1220 kOthers;
    for (GuidList_007b1220::Node* pk = kInstalled.m_pkHead->m_pkNext; pk != kInstalled.m_pkHead; pk = pk->m_pkNext)
    {
        const Guid_007b1220& kGuid = pk->m_kValue;
        if (Find_007b1220(m_kActive.m_pkHead->m_pkNext, m_kActive.m_pkHead, kGuid) == m_kActive.m_pkHead)
            kOthers.Add(kGuid);
    }
    ModList_007b1220 kOtherMods;
    AddPackages(kOtherMods, kOthers, g_szGuidFormat_009abbf0);
    ModList_007b1220 kInstalledMods;
    AddPackages(kInstalledMods, kInstalled, g_szGuidFormat_009abc24);
    Room_007b1220<ModQueries_007b1220> kQueries;
    new (kQueries.Get()) ModQueries_007b1220(&kDatabase, g_pkEngineOwner_007b1220->m_kVersion, &kInstalledMods,
        &kOtherMods);
    ModList_007b1220 kPackages = kQueries.Get()->GetPackages(*pkMods);
    for (ModList_007b1220::Node* pk = kPackages.m_pkHead->m_pkNext; pk != kPackages.m_pkHead; pk = pk->m_pkNext)
    {
        const char* szName = pk->m_kValue.GetName();
        Text_007b1220 kName;
        kName.Assign(szName ? strlen(szName) : 0, szName, 0);
        AddGuids_007b1220(kName, *pkKeys);
        kName.Release();
    }
    kPackages.Release();
    kQueries.Get()->~ModQueries_007b1220();
    kQueries.Get()->m_kVersion.Release();
    kInstalledMods.Release();
    kOtherMods.Release();
    kOthers.Release();
    kInstalled.Release();
}
