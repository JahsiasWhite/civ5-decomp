// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Lua functions of the Modding table that need the list of the switched-on mods: what a mod refers to, what may be
// switched on, and a search with the packages of the running game.
#include <new>
#include <list>
#include "LuaApi.h"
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

// src: GUESS (confidence: low) [0x0099b268]
extern const char g_szGuidFormat_0099b268[];
// src: GUESS (confidence: low) [0x0099b29c]
extern const char g_szEnabledMods_0099b29c[];
// src: GUESS (confidence: low) [0x0099b2d0]
extern const char g_szModId_0099b2d0[];
// src: GUESS (confidence: low) [0x0099b2d8]
extern const char g_szVersion_0099b2d8[];
// src: GUESS (confidence: low) [0x0099b2e0]
extern const char g_szModId_0099b2e0[];
// src: GUESS (confidence: low) [0x0099b2e8]
extern const char g_szVersion_0099b2e8[];
// src: GUESS (confidence: low) [0x0099b154]
extern const char g_szGuidFormat_0099b154[];
// src: GUESS (confidence: low) [0x0099b188]
extern const char g_szEnabledMods_0099b188[];
// src: GUESS (confidence: low) [0x0099b1bc]
extern const char g_szModId_0099b1bc[];
// src: GUESS (confidence: low) [0x0099b1c4]
extern const char g_szVersion_0099b1c4[];
// src: GUESS (confidence: low) [0x0099b8b4]
extern const char g_szGuidFormat_0099b8b4[];
// src: GUESS (confidence: low) [0x0099b8e8]
extern const char g_szEnabledMods_0099b8e8[];

// src: SDK
struct Guid_00768e10
{
    unsigned long m_uiData1;    // src: SDK
    unsigned short m_usData2;   // src: SDK
    unsigned short m_usData3;   // src: SDK
    unsigned char m_aucData4[8];  // src: SDK
};
// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_00768e10
{
    // src: GUESS (confidence: medium) [0x0040a9b0]
    ModId_00768e10(const char* szName, int iVersion);
    // src: GUESS (confidence: medium) [0x0040a9e0]
    ModId_00768e10(const ModId_00768e10& kOther);
    // src: GUESS (confidence: medium) [0x0040aa10]
    bool operator==(const ModId_00768e10& kOther) const;
    // src: GUESS (confidence: medium) [0x00456370]
    const char* GetName() const;
    // src: GUESS (confidence: medium) [0x0040aa40]
    int GetVersion() const;

    char m_szName[0x40];  // src: GUESS (confidence: medium)
    int m_iVersion;       // src: GUESS (confidence: medium)
};
// The library's list of mods. _Incsize is built elsewhere.
// src: LIB
typedef std::list<ModId_00768e10> StdList_00768e10;
// src: LIB [0x0040e2c0]
template <> void StdList_00768e10::_Incsize(size_type);
// src: LIB
template <> __forceinline void StdList_00768e10::_Insert(const_iterator itWhere, const ModId_00768e10& kValue)
{
    _Nodeptr pkWhere = itWhere._Mynode();
    _Nodeptr pkNew = _Buynode(pkWhere, _Prevnode(pkWhere), kValue);
    _Incsize(1);
    _Prevnode(pkWhere) = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: LIB
template <> __forceinline void StdList_00768e10::push_back(const ModId_00768e10& kValue)
{
    _Insert(end(), kValue);
}
// A list like the library's.
// src: GUESS (confidence: low)
template <class T>
// src: LIB
class List_00768e10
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
class ModList_00768e10 : public List_00768e10<ModId_00768e10>
{
public:
    // src: LIB
    __forceinline ModList_00768e10() { m_pkHead = MakeHead(); m_uiSize = 0; }
    // src: LIB
    static __forceinline Node* MakeHead()
    {
        Node* pkNode = (Node*)FireMalloc_007b5530(sizeof(Node));
        new ((void*)&pkNode->m_pkNext) Node*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node*(pkNode);
        return pkNode;
    }
    // The library's destructor, called.
    // src: LIB [0x00409860]
    void ReleaseWithCall();
    // src: LIB [0x0040d860]
    void Insert(Node* pkWhere, const ModId_00768e10& kValue);
};
// src: GUESS (confidence: medium)
class GuidList_00768e10 : public List_00768e10<Guid_00768e10>
{
public:
    // src: LIB [0x006237d0]
    GuidList_00768e10();
    // The library's destructor, called.
    // src: LIB [0x00495980]
    void ReleaseWithCall();
};
// Adds the identities of the packages that fit.
// src: GUESS (confidence: medium) [0x00623970]
bool Collect_00768e10(GuidList_00768e10& kGuids, unsigned int uiMask, int iWanted);

// src: GUESS (confidence: low)
struct TextHeader_00768e10
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_00768e10
{
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        TextHeader_00768e10* pkHeader = (TextHeader_00768e10*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00626c40() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((TextHeader_00768e10*)GetInitData_00626c40() + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Version_00768e10
{
    // src: GUESS (confidence: low) [0x00408d00]
    Version_00768e10(const Version_00768e10& kOther);
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        m_kSecond.Release();
        m_kFirst.Release();
    }
    // The destructor, called.
    // src: GUESS (confidence: low) [0x0040a5f0]
    void ReleaseWithCall();

    unsigned short m_ausNumbers[4];  // src: GUESS (confidence: low)
    Text_00768e10 m_kFirst;          // src: GUESS (confidence: low)
    Text_00768e10 m_kSecond;         // src: GUESS (confidence: low)
};
// The prepared questions about the relationships of mods.
// src: GUESS (confidence: low)
class ModQueries_00768e10
{
public:
    // src: GUESS (confidence: low) [0x0040aa50]
    ModQueries_00768e10(Database::Connection* pkDatabase, Version_00768e10 kVersion,
                        const ModList_00768e10* pkInstalled,
                        const ModList_00768e10* pkOthers);
    // Whether these mods go together: 0 or the reason why not.
    // src: GUESS (confidence: low) [0x0040b980]
    int Check(const ModList_00768e10& kMods);
    // Everything that this mod needs, directly or through others.
    // src: GUESS (confidence: low) [0x0040b9e0]
    ModList_00768e10 GetNeeded(const ModId_00768e10& kMod, const ModList_00768e10& kMods);
    // The mods that no other one refers to.
    // src: GUESS (confidence: low) [0x0040abc0]
    ModList_00768e10 GetRoots(const ModList_00768e10& kMods);

    Version_00768e10 m_kVersion;           // src: GUESS (confidence: low)
    Database::Connection* m_pkDatabase;    // src: GUESS (confidence: low)
    const ModList_00768e10* m_pkInstalled;  // src: GUESS (confidence: low)
    const ModList_00768e10* m_pkOthers;    // src: GUESS (confidence: low)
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
struct Room_00768e10
{
    // src: GUESS (confidence: low)
    __forceinline T* Get() { return (T*)m_ac; }
    char m_ac[sizeof(T)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_00768e10
{
    char m_ac000[0x60];  // src: GUESS (confidence: low)
    Version_00768e10 m_kVersion;  // +0x60, src: GUESS (confidence: low)
    char m_ac070[0xaf8 - 0x70];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // +0xaf8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00768e10* g_pkEngineOwner_00768e10;

// The installed packages, each as a mod with version 1.
// src: GUESS (confidence: low)
static __forceinline void AddPackages(ModList_00768e10& kPackages, const GuidList_00768e10& kGuids,
                                      const char* szFormat)
{
    for (GuidList_00768e10::Node* pk = kGuids.m_pkHead->m_pkNext; pk != kGuids.m_pkHead; pk = pk->m_pkNext)
    {
        const Guid_00768e10 kGuid = pk->m_kValue;
        char szGuid[0x40] = { 0 };
        Format_007747f0(szGuid, szFormat, kGuid.m_uiData1, kGuid.m_usData2, kGuid.m_usData3, kGuid.m_aucData4[0],
                        kGuid.m_aucData4[1], kGuid.m_aucData4[2], kGuid.m_aucData4[3], kGuid.m_aucData4[4],
                        kGuid.m_aucData4[5], kGuid.m_aucData4[6], kGuid.m_aucData4[7]);
        kPackages.push_back(ModId_00768e10(szGuid, 1));
    }
}
// src: GUESS (confidence: low)
static __forceinline void ReadMods(ModList_00768e10& kMods, Database::Results& kEnabled)
{
    while (kEnabled.Step())
    {
        const char* szName = kEnabled.GetText(0);
        kMods.push_back(ModId_00768e10(szName, kEnabled.GetInt(1)));
    }
}
// src: GUESS (confidence: low)
static __forceinline void FillTable(lua_State* L, const ModId_00768e10& kMod, const char* szNameKey,
                                    const char* szVersionKey)
{
    lua_pushstring(L, kMod.GetName());
    lua_setfield(L, -2, szNameKey);
    lua_pushinteger(L, kMod.GetVersion());
    lua_setfield(L, -2, szVersionKey);
}
// src: GUESS (confidence: low)
static __forceinline void PushMod(lua_State* L, const ModId_00768e10& kMod, const char* szNameKey,
                                  const char* szVersionKey)
{
    lua_createtable(L, 0, 2);
    FillTable(L, kMod, szNameKey, szVersionKey);
}

// Lua: the given mod and the switched-on ones that need it.
// src: GUESS (confidence: low) [0x00768e10]
int __cdecl Lua_Func_00768e10(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    ModId_00768e10 kWanted(szName, luaL_checkinteger(L, 2));
    GuidList_00768e10 kGuids;
    Collect_00768e10(kGuids, 1, -1);
    ModList_00768e10 kPackages;
    AddPackages(kPackages, kGuids, g_szGuidFormat_0099b268);
    Room_00768e10<Database::Results> kEnabled;
    ::new ((void*)kEnabled.Get()) Database::Results(0);
    EngineOwner_00768e10* pkOwner = g_pkEngineOwner_00768e10;
    const Version_00768e10& kVersion = pkOwner->m_kVersion;
    Database::Connection& kDatabase = pkOwner->m_kDatabase;
    Room_00768e10<ModQueries_00768e10> kQueries;
    new (kQueries.Get()) ModQueries_00768e10(&kDatabase, kVersion, &kPackages, &kPackages);
    if (kDatabase.Execute(*kEnabled.Get(), g_szEnabledMods_0099b29c, -1))
    {
        ModList_00768e10 kMods;
        ReadMods(kMods, *kEnabled.Get());
        lua_createtable(L, kMods.m_uiSize, 0);
        PushMod(L, kWanted, g_szModId_0099b2d0, g_szVersion_0099b2d8);
        lua_rawseti(L, -2, 1);
        int iPlace = 2;
        for (ModList_00768e10::Node* pk = kMods.m_pkHead->m_pkNext; pk != kMods.m_pkHead; pk = pk->m_pkNext)
        {
            const ModId_00768e10& kMod = pk->m_kValue;
            ModList_00768e10 kNeeded = kQueries.Get()->GetNeeded(kMod, kMods);
            for (ModList_00768e10::Node* pkOther = kNeeded.m_pkHead->m_pkNext; pkOther != kNeeded.m_pkHead;
                 pkOther = pkOther->m_pkNext)
            {
                if (pkOther->m_kValue == kWanted)
                {
                    PushMod(L, kMod, g_szModId_0099b2e0, g_szVersion_0099b2e8);
                    lua_rawseti(L, -2, iPlace++);
                }
            }
            kNeeded.Release();
        }
        kMods.Release();
        kQueries.Get()->~ModQueries_00768e10();
        kQueries.Get()->m_kVersion.Release();
        kEnabled.Get()->Database::Results::~Results();
        kPackages.Release();
        kGuids.Release();
        return 1;
    }
    kQueries.Get()->~ModQueries_00768e10();
    kQueries.Get()->m_kVersion.ReleaseWithCall();
    kEnabled.Get()->Database::Results::~Results();
    kPackages.Release();
    kGuids.Release();
    return 0;
}

// Lua: the switched-on mods that no other one brings along.
// src: GUESS (confidence: low) [0x00769e50]
int __cdecl Lua_Func_00769e50(lua_State* L)
{
    GuidList_00768e10 kGuids;
    Collect_00768e10(kGuids, 1, -1);
    ModList_00768e10 kPackages;
    AddPackages(kPackages, kGuids, g_szGuidFormat_0099b154);
    Room_00768e10<Database::Results> kEnabled;
    ::new ((void*)kEnabled.Get()) Database::Results(0);
    EngineOwner_00768e10* pkOwner = g_pkEngineOwner_00768e10;
    const Version_00768e10& kVersion = pkOwner->m_kVersion;
    Database::Connection& kDatabase = pkOwner->m_kDatabase;
    Room_00768e10<ModQueries_00768e10> kQueries;
    new (kQueries.Get()) ModQueries_00768e10(&kDatabase, kVersion, &kPackages, &kPackages);
    if (kDatabase.Execute(*kEnabled.Get(), g_szEnabledMods_0099b188, -1))
    {
        ModList_00768e10 kMods;
        ReadMods(kMods, *kEnabled.Get());
        ModList_00768e10 kRoots = kQueries.Get()->GetRoots(kMods);
        lua_createtable(L, kRoots.m_uiSize, 0);
        int iPlace = 1;
        for (ModList_00768e10::Node* pk = kRoots.m_pkHead->m_pkNext; pk != kRoots.m_pkHead; pk = pk->m_pkNext)
        {
            lua_createtable(L, 0, 2);
            FillTable(L, pk->m_kValue, g_szModId_0099b1bc, g_szVersion_0099b1c4);
            lua_rawseti(L, -2, iPlace++);
        }
        kRoots.Release();
        kMods.Release();
        kQueries.Get()->~ModQueries_00768e10();
        kQueries.Get()->m_kVersion.Release();
        kEnabled.Get()->Database::Results::~Results();
        kPackages.Release();
        kGuids.Release();
        return 1;
    }
    kQueries.Get()->~ModQueries_00768e10();
    kQueries.Get()->m_kVersion.ReleaseWithCall();
    kEnabled.Get()->Database::Results::~Results();
    kPackages.Release();
    kGuids.Release();
    return 0;
}

// src: GUESS (confidence: low)
struct Timer_00769740
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_00769740(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_00769740();
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
// Lua: whether a mod, or each mod of a table, can be switched on together with the ones that are on.
// src: GUESS (confidence: low) [0x00769740]
int __cdecl Lua_Func_00769740(lua_State* L)
{
    Timer_00769740 kTimer("(Lua) Modding.CanEnableMod", 0);
    GuidList_00768e10 kGuids;
    Collect_00768e10(kGuids, 1, -1);
    ModList_00768e10 kPackages;
    AddPackages(kPackages, kGuids, g_szGuidFormat_0099b8b4);
    Room_00768e10<Database::Results> kEnabled;
    ::new ((void*)kEnabled.Get()) Database::Results(0);
    EngineOwner_00768e10* pkOwner = g_pkEngineOwner_00768e10;
    const Version_00768e10& kVersion = pkOwner->m_kVersion;
    Database::Connection& kDatabase = pkOwner->m_kDatabase;
    Room_00768e10<ModQueries_00768e10> kQueries;
    new (kQueries.Get()) ModQueries_00768e10(&kDatabase, kVersion, &kPackages, &kPackages);
    if (kDatabase.Execute(*kEnabled.Get(), g_szEnabledMods_0099b8e8, -1))
    {
        ModList_00768e10 kMods;
        ReadMods(kMods, *kEnabled.Get());
        if (lua_type(L, 1) == 4)
        {
            const char* szName = luaL_checklstring(L, 1, 0);
            kMods.Insert(kMods.m_pkHead, ModId_00768e10(szName, luaL_checkinteger(L, 2)));
            lua_pushinteger(L, kQueries.Get()->Check(kMods));
            kMods.ReleaseWithCall();
            kQueries.Get()->~ModQueries_00768e10();
            kQueries.Get()->m_kVersion.ReleaseWithCall();
            kEnabled.Get()->Database::Results::~Results();
            kPackages.ReleaseWithCall();
            kGuids.ReleaseWithCall();
            return 1;
        }
        if (lua_type(L, 1) == LUA_TTABLE)
        {
            const int iCount = lua_objlen(L, 1);
            lua_createtable(L, iCount, 0);
            const int iTable = lua_gettop(L);
            for (int i = 1; i <= iCount; ++i)
            {
                lua_rawgeti(L, 1, i);
                lua_rawgeti(L, -1, 1);
                lua_rawgeti(L, -2, 2);
                const char* szName = luaL_checklstring(L, -2, 0);
                kMods.push_back(ModId_00768e10(szName, luaL_checkinteger(L, -1)));
                lua_pushinteger(L, kQueries.Get()->Check(kMods));
                lua_rawseti(L, iTable, i);
                lua_settop(L, -4);
                ModList_00768e10::Node* pkLast = kMods.m_pkHead->m_pkPrevious;
                if (pkLast != kMods.m_pkHead)
                {
                    pkLast->m_pkPrevious->m_pkNext = pkLast->m_pkNext;
                    pkLast->m_pkNext->m_pkPrevious = pkLast->m_pkPrevious;
                    FStringFree(pkLast);
                    --kMods.m_uiSize;
                }
            }
            kMods.Release();
            kQueries.Get()->~ModQueries_00768e10();
            kQueries.Get()->m_kVersion.ReleaseWithCall();
            kEnabled.Get()->Database::Results::~Results();
            kPackages.Release();
            kGuids.Release();
            return 1;
        }
        kMods.ReleaseWithCall();
    }
    kQueries.Get()->~ModQueries_00768e10();
    kQueries.Get()->m_kVersion.ReleaseWithCall();
    kEnabled.Get()->Database::Results::~Results();
    kPackages.Release();
    kGuids.Release();
    return 0;
}
