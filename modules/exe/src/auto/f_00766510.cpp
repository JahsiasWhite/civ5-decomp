// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// Lua functions of the table Modding: turning mods on and off, asking what they contain, and whether a saved game or
// a replay can be loaded with the mods and packages at hand.
#include <ctype.h>
#include <string.h>
#include <new>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

namespace Database {
namespace Scripting {
// src: EXE
class Lua
{
public:
    // src: EXE
    __declspec(dllimport) static Results* PushDatabaseQuery(lua_State* L, Connection* pConnection, const char* szSQL);
};
}
}

// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }
    // The manager of the mods, by the class that has the wanted function.
    // src: GUESS (confidence: low)
    template <class T> __forceinline T& GetMods() { return *(T*)m_acMods; }
    // The part of it that knows the installed mods.
    // src: GUESS (confidence: low)
    template <class T> __forceinline T& GetInstalled() { return *(T*)m_acInstalled; }
    // src: GUESS (confidence: low)
    __forceinline Database::Connection* GetModsDatabase() { return (Database::Connection*)m_acModsDatabase; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x30];
    // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;
    // src: GUESS (confidence: low)
    char m_ac0034[0xa88];
    // src: GUESS (confidence: low)
    char m_acMods[0x3c];
    // src: GUESS (confidence: low)
    char m_acModsDatabase[0x100];
    // src: GUESS (confidence: low)
    char m_acInstalled[4];
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Obj_00409320
{
public:
    // src: GUESS (confidence: low) [0x00409320]
    unsigned int GetValue() const;
};
// src: GUESS (confidence: low)
class ModsDatabase_00408110
{
public:
    // src: GUESS (confidence: low) [0x00408110]
    bool HasActivatedMods();
};
// src: GUESS (confidence: low)
class Screen_007b5530
{
public:
    // src: GUESS (confidence: low) [0x007b6620]
    bool ActivateMod(const char* szMod, int iVersion);
    // src: GUESS (confidence: low) [0x007b6480]
    bool ActivateEnabledMods();
    // src: GUESS (confidence: low) [0x007b5530]
    bool Check();
};
// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: low) [0x00408740]
    bool PerformActions_00408740(const char* szAction);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408390
{
public:
    // src: GUESS (confidence: low) [0x00408390]
    bool EnableMod(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408410
{
public:
    // src: GUESS (confidence: low) [0x00408410]
    bool DisableMod(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408ef0
{
public:
    // src: GUESS (confidence: low) [0x00408ef0]
    bool AllActivatedModsHaveProperty(const char* szProperty, const char* szValue);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408ff0
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szProperty, const char* szValue);
};
// src: GUESS (confidence: low)
class ModsDatabase_00409070
{
public:
    // src: GUESS (confidence: low) [0x00409070]
    bool AllEnabledModsHaveProperty(const char* szProperty, const char* szValue);
};
// src: GUESS (confidence: low)
class ModsDatabase_00409170
{
public:
    // src: GUESS (confidence: low) [0x00409170]
    bool HasEnabledModProperty(const char* szProperty, const char* szValue);
};
// src: GUESS (confidence: low)
class ModsQuery_00411f00
{
public:
    // src: GUESS (confidence: low) [0x00411f00]
    int GetLatestModVersion(const char* szMod);
};
// src: GUESS (confidence: low)
class ModsQuery_00411f80
{
public:
    // src: GUESS (confidence: low) [0x00411f80]
    bool HasMod(const char* szMod);
};
// src: GUESS (confidence: low)
class ModsQuery_00412000
{
public:
    // src: GUESS (confidence: low) [0x00412000]
    bool HasModVersion(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
class Installed_00767a60
{
public:
    // src: GUESS (confidence: low) [0x004101a0]
    void DeleteMod_004101a0(const char* szMod, int iVersion, bool bUserData);
};
// src: GUESS (confidence: low)
class Obj_0040f7e0
{
public:
    // src: GUESS (confidence: low) [0x0040f7e0]
    unsigned char GetValue() const;
};
// src: GUESS (confidence: low)
class Workshop_00413910
{
public:
    // src: GUESS (confidence: low) [0x00413910]
    void RemoveMod(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
struct ModsWithWorkshop_00767980
{
    // src: GUESS (confidence: low)
    char m_ac000[0x18c];
    // src: GUESS (confidence: low)
    Workshop_00413910 m_kWorkshop;
};
// src: GUESS (confidence: low) [0x004a5a60]
bool SaveDebugDatabase_004a5a60();
// src: GUESS (confidence: medium) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iIndex, bool bDefault);
// src: GUESS (confidence: low) [0x00766540]
int l_QueryIterator_00766540(lua_State* L);

// Logs how long the block it stands in takes.
// src: GUESS (confidence: low)
class Timer_00766510
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_00766510(const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_00766510();
    // src: GUESS (confidence: low)
    int m_ai00[72];
};
// src: GUESS (confidence: low)
class SelfReturner_006a9650
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    SelfReturner_006a9650* GetSelf();
};
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low) [0x004d6e50]
    PathResource_004d6c60(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~PathResource_004d6c60();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPart);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low)
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low) [0x06027810]
extern TempHeap g_kTempHeap_00459e00;
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szBuffer, const char* szFormat, ...);
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    virtual void v00() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int FileRead(const char* szFile, void* pData, int iSize) = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileExists(const char* szFile) = 0;
    virtual void v07() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetFileSize(const char* szFile) = 0;
};
// src: EXE (import) [0x00939e4c]
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class MemoryStream_00778da0 : public Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_00778da0(unsigned int uiSize, const void* pData, bool bOwn);
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_00778da0();
    // src: GUESS (confidence: low)
    int m_ai04[11];
};
// src: GUESS (confidence: low)
class FileStream_00768b40 : public Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    FileStream_00768b40();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~FileStream_00768b40();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iShare, int iFlags);
    // src: GUESS (confidence: low)
    int m_ai04[5];
};
// src: GUESS (confidence: low)
class SaveHeader_0078bd50
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_0078bd50();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_0078bd50();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Stream_0082bde0& kStream);
    // src: GUESS (confidence: low)
    int m_ai00[33];
};
// src: GUESS (confidence: low)
class ReplayInfo_0075f7d0
{
public:
    // src: GUESS (confidence: low) [0x00795fe0]
    ReplayInfo_0075f7d0();
    // src: GUESS (confidence: low) [0x00796090]
    ~ReplayInfo_0075f7d0();
    // src: GUESS (confidence: low) [0x00796f20]
    bool Read(Stream_0082bde0& kStream);
    // src: GUESS (confidence: low)
    int m_ai00[23];
};
// src: GUESS (confidence: low)
class Mods_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x007b0d00]
    int CheckSave_007b0d00(const SaveHeader_0078bd50& kHeader);
    // src: GUESS (confidence: low) [0x007b0a10]
    int CheckReplay_007b0a10(const ReplayInfo_0075f7d0& kInfo);
    // src: GUESS (confidence: low) [0x007b5ef0]
    bool ActivateForReplay_007b5ef0(const ReplayInfo_0075f7d0& kInfo);
};

// src: GUESS (confidence: low)
class Object_0076b170
{
public:
    // src: GUESS (confidence: low)
    __forceinline Object_0076b170() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    Database::Connection m_kConnection;
};
// src: GUESS (confidence: low) [0x0076b2d0]
void Lua_InitMetatable_0068e7d0(lua_State* L, int iIndex);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099bb58]
extern const char g_szCloudSaveICiv5Save_0099bb58[];
// src: EXE [0x0099bb70]
extern const char g_szOutOfMemoryWhileTryingTo_0099bb70[];
// src: EXE [0x0099bbc8]
extern const char g_szTXTKEY_0099bbc8[];
// src: EXE [0x0099bbdc]
extern const char g_szTXTKEY_0099bbdc[];

// src: GUESS (confidence: low)
struct Guid_004acc40
{
    // src: LIB (Windows GUID)
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
// src: GUESS (confidence: low)
class Package_004acc40
{
public:
    // src: GUESS (confidence: low) [0x00797040]
    Guid_004acc40 GetId() const;
};
// Small member getters that the linker shares between many classes.
// src: GUESS (confidence: low)
struct MemberGetter_0042dd80
{
    // src: GUESS (confidence: low) [0x00797060]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct MemberAddress_00787b70
{
    // src: GUESS (confidence: low) [0x00850d90]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct MemberGetter_0045b000
{
    // src: GUESS (confidence: low) [0x00795980]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct MemberAddress_0047fc90
{
    // src: GUESS (confidence: low) [0x00797070]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct MemberAddress_0079ca70
{
    // src: GUESS (confidence: low) [0x00797090]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct MemberAddress_006fdd50
{
    // src: GUESS (confidence: low) [0x007970a0]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct MemberAddress_0062e8a0
{
    // src: GUESS (confidence: low) [0x00795990]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct MemberAddress_008e6f70
{
    // src: GUESS (confidence: low) [0x0084cd90]
    int* GetMember();
};
// A package (DLC) that a saved game needs.
// src: GUESS (confidence: low)
struct NeededPackage_00768350
{
    // src: GUESS (confidence: low)
    __forceinline int GetVersion() { return ((MemberGetter_0042dd80*)this)->GetMember(); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetTitle() { return (const char*)((MemberAddress_00787b70*)this)->GetMember(); }
    // src: GUESS (confidence: low)
    __forceinline Guid_004acc40 GetId() { return ((Package_004acc40*)this)->GetId(); }
    // src: GUESS (confidence: low)
    char m_ac000[0x214];
};
// A mod that a saved game needs.
// src: GUESS (confidence: low)
struct NeededMod_00768350
{
    // src: GUESS (confidence: low)
    __forceinline const char* GetId() { return (const char*)((SelfReturner_006a9650*)this)->GetSelf(); }
    // src: GUESS (confidence: low)
    __forceinline int GetVersion() { return ((MemberGetter_0045b000*)this)->GetMember(); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetTitle() { return (const char*)((MemberAddress_0047fc90*)this)->GetMember(); }
    // src: GUESS (confidence: low)
    char m_ac000[0x244];
};
// src: GUESS (confidence: low)
template <class T>
struct Vector_00768350
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    T* m_pBegin;
    // src: GUESS (confidence: low)
    T* m_pEnd;
};
// src: GUESS (confidence: low)
typedef Vector_00768350<NeededPackage_00768350> PackageVector_00768350;
// src: GUESS (confidence: low)
typedef Vector_00768350<NeededMod_00768350> ModVector_00768350;

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099ad38]
extern const char g_szSELECTValueFromModSystem_0099ad38[];
// src: EXE [0x0099af08]
extern const char g_szVersion_0099af08[];
// src: EXE [0x0099af10]
extern const char g_szEnabled_0099af10[];
// src: EXE [0x0099af30]
extern const char g_szState_0099af30[];
// src: EXE [0x0099b9a8]
extern const char g_szCloudSaveICiv5Save_0099b9a8[];
// src: EXE [0x0099b9c0]
extern const char g_szOutOfMemoryWhileTryingTo_0099b9c0[];
// src: EXE [0x0099b9ec]
extern const char g_szVersion_0099b9ec[];
// src: EXE [0x0099b9f4]
extern const char g_szTitle_0099b9f4[];
// src: EXE [0x0099b9fc]
extern const char g_szID_0099b9fc[];
// src: EXE [0x0099ba00]
extern const char g_szVersion_0099ba00[];
// src: EXE [0x0099ba08]
extern const char g_szTitle_0099ba08[];
// src: EXE [0x0099ba2c]
extern const char g_szVersion_0099ba2c[];
// src: EXE [0x0099ba34]
extern const char g_szTitle_0099ba34[];
// src: EXE [0x0099ba40]
extern const char g_szTXTKEY08X04X04X02X02X02X_0099ba40[];
// src: EXE [0x0099ba84]
extern const char g_szDescriptionKey_0099ba84[];
// src: EXE [0x0099ba94]
extern const char g_szID_0099ba94[];
// src: EXE [0x0099ba98]
extern const char g_szVersion_0099ba98[];
// src: EXE [0x0099baa0]
extern const char g_szTitle_0099baa0[];
// src: EXE [0x0099bac8]
extern const char g_szVersion_0099bac8[];
// src: EXE [0x0099bad0]
extern const char g_szTitle_0099bad0[];
// src: EXE [0x0099bad8]
extern const char g_szTXTKEY08X04X04X02X02X02X_0099bad8[];
// src: EXE [0x0099bb1c]
extern const char g_szDescriptionKey_0099bb1c[];
// src: EXE [0x0099bb2c]
extern const char g_szID_0099bb2c[];
// src: EXE [0x0099bb30]
extern const char g_szVersion_0099bb30[];
// src: EXE [0x0099bb38]
extern const char g_szTitle_0099bb38[];

// "GetModsBrowserInstalledListingsState"; src: EXE [0x00766510]
int Lua_Func_00766510(lua_State* L)
{
    lua_pushinteger(L, g_pEngineOwner_0076c1c0->GetMods<Obj_00409320>().GetValue());
    return 1;
}

// "ActivateSpecificMod"; src: EXE [0x007665b0]
int Lua_Func_007665b0(lua_State* L)
{
    if (g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408110>().HasActivatedMods())
        return 0;
    const char* szMod = lua_tolstring(L, 1, 0);
    int iVersion = lua_tointeger(L, 2);
    Timer_00766510 kTimer("ActivateSpecificMod", 0);
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->GetMods<Screen_007b5530>().ActivateMod(szMod, iVersion));
    return 1;
}

// "ActivateEnabledMods"; src: EXE [0x00766640]
int Lua_Func_00766640(lua_State* L)
{
    if (g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408110>().HasActivatedMods())
        return 0;
    Timer_00766510 kTimer("ActivateEnabledMods", 0);
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->GetMods<Screen_007b5530>().ActivateEnabledMods());
    return 1;
}

// "DeactivateMods"; src: EXE [0x007666b0]
int Lua_Func_007666b0(lua_State* L)
{
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->GetMods<Screen_007b5530>().Check());
    return 1;
}

// "PerformActions"; src: EXE [0x007666e0]
int Lua_Func_007666e0(lua_State* L)
{
    Mods_007b46f0& kMods = g_pEngineOwner_0076c1c0->GetMods<Mods_007b46f0>();
    lua_pushboolean(L, kMods.PerformActions_00408740(lua_tolstring(L, 1, 0)));
    SaveDebugDatabase_004a5a60();
    return 1;
}

// "EnableMod"; src: EXE [0x00766750]
int Lua_Func_00766750(lua_State* L)
{
    ModsDatabase_00408390& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408390>();
    const char* szMod = lua_tolstring(L, 1, 0);
    lua_pushboolean(L, kMods.EnableMod(szMod, lua_tointeger(L, 2)));
    return 1;
}

// "DisableMod"; src: EXE [0x007667a0]
int Lua_Func_007667a0(lua_State* L)
{
    ModsDatabase_00408410& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408410>();
    const char* szMod = lua_tolstring(L, 1, 0);
    lua_pushboolean(L, kMods.DisableMod(szMod, lua_tointeger(L, 2)));
    return 1;
}

// "AllActivatedModsContainPropertyValue"; src: EXE [0x007668c0]
int Lua_Func_007668c0(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) AllActivatedModsContainPropertyValue", 0);
    ModsDatabase_00408ef0& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408ef0>();
    const char* szProperty = luaL_checklstring(L, 1, 0);
    lua_pushboolean(L, kMods.AllActivatedModsHaveProperty(szProperty, luaL_checklstring(L, 2, 0)));
    return 1;
}

// "AnyActivatedModsContainPropertyValue"; src: EXE [0x00766940]
int Lua_Func_00766940(lua_State* L)
{
    ModsDatabase_00408ff0& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00408ff0>();
    const char* szProperty = luaL_checklstring(L, 1, 0);
    lua_pushboolean(L, kMods.HasActivatedModProperty(szProperty, luaL_checklstring(L, 2, 0)));
    return 1;
}

// "AllEnabledModsContainPropertyValue"; src: EXE [0x00766990]
int Lua_Func_00766990(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) AllEnabledModsContainPropertyValue", 0);
    ModsDatabase_00409070& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00409070>();
    const char* szProperty = luaL_checklstring(L, 1, 0);
    lua_pushboolean(L, kMods.AllEnabledModsHaveProperty(szProperty, luaL_checklstring(L, 2, 0)));
    return 1;
}

// "AnyEnabledModsContainPropertyValue"; src: EXE [0x00766a10]
int Lua_Func_00766a10(lua_State* L)
{
    ModsDatabase_00409170& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsDatabase_00409170>();
    const char* szProperty = luaL_checklstring(L, 1, 0);
    lua_pushboolean(L, kMods.HasEnabledModProperty(szProperty, luaL_checklstring(L, 2, 0)));
    return 1;
}

// "PublishedFileIdsMatch"; src: EXE [0x00766a60]
int Lua_Func_00766a60(lua_State* L)
{
    const unsigned __int64* puiFirst = (const unsigned __int64*)lua_touserdata(L, 1);
    const unsigned __int64* puiSecond = (const unsigned __int64*)lua_touserdata(L, 2);
    lua_pushboolean(L, *puiFirst == *puiSecond);
    return 1;
}

// "GetActivatedModEntryPoints"; src: EXE [0x007670e0]
int Lua_Func_007670e0(lua_State* L)
{
    Database::Connection* pDatabase = g_pEngineOwner_0076c1c0->GetModsDatabase();
    const char* szType = luaL_checklstring(L, 1, 0);
    Database::Results* pResults = Database::Scripting::Lua::PushDatabaseQuery(L, pDatabase, 
        "SELECT * FROM ModEntryPoints inner join Mods on ModEntryPoints.ModID = Mods.ModID and "
        "ModEntryPoints.Version = Mods.Version WHERE Mods.Activated = 1 AND ModEntryPoints.Type = ?");
    pResults->Bind(1, szType, true);
    lua_pushcclosure(L, l_QueryIterator_00766540, 1);
    return 1;
}

// "GetModEntryPoints"; src: EXE [0x007672b0]
int Lua_Func_007672b0(lua_State* L)
{
    Database::Connection* pDatabase = g_pEngineOwner_0076c1c0->GetModsDatabase();
    const char* szMod = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    const char* szType = luaL_checklstring(L, 3, 0);
    Database::Results* pResults = Database::Scripting::Lua::PushDatabaseQuery(L, pDatabase, 
        "SELECT * FROM ModEntryPoints WHERE ModID = ? AND Version = ? AND Type = ?");
    pResults->Bind(1, szMod, true);
    pResults->Bind(2, iVersion);
    pResults->Bind(3, szType, true);
    lua_pushcclosure(L, l_QueryIterator_00766540, 1);
    return 1;
}

// "GetLatestInstalledModVersion"; src: EXE [0x00767740]
int Lua_Func_00767740(lua_State* L)
{
    ModsQuery_00411f00& kMods = g_pEngineOwner_0076c1c0->GetInstalled<ModsQuery_00411f00>();
    lua_pushinteger(L, kMods.GetLatestModVersion(luaL_checklstring(L, 1, 0)));
    return 1;
}

// With only a mod's id the answer is lost, so the result is always false.
// "IsModInstalled"; src: EXE [0x00767780]
int Lua_Func_00767780(lua_State* L)
{
    ModsQuery_00411f80& kMods = g_pEngineOwner_0076c1c0->GetInstalled<ModsQuery_00411f80>();
    bool bInstalled = false;
    int nArgs = lua_gettop(L);
    if (nArgs == 1)
        kMods.HasMod(luaL_checklstring(L, 1, 0));
    else if (nArgs == 2)
    {
        const char* szMod = luaL_checklstring(L, 1, 0);
        bInstalled = ((ModsQuery_00412000&)kMods).HasModVersion(szMod, luaL_checkinteger(L, 2));
    }
    lua_pushboolean(L, bInstalled);
    return 1;
}

// "GetInstalledFiraxisScenarios"; src: EXE [0x00767800]
int Lua_Func_00767800(lua_State* L)
{
    Database::Scripting::Lua::PushDatabaseQuery(L, g_pEngineOwner_0076c1c0->GetModsDatabase(), 
        "SELECT ModEntryPoints.ModID, ModEntryPoints.Version, ModEntryPoints.Name, "
        "ModEntryPoints.Description, ModEntryPoints.File FROM ModEntryPoints inner join Mods on "
        "ModEntryPoints.ModID = Mods.ModID and ModEntryPoints.Version = Mods.Version WHERE "
        "Mods.Installed = 1 AND ModEntryPoints.Type = 'Custom' AND EXISTS (SELECT * from ModProperties "
        "where ModID = Mods.ModID and Version = Mods.Version and Name = 'FiraxisScenario' and Value = "
        "'1')");
    lua_pushcclosure(L, l_QueryIterator_00766540, 1);
    return 1;
}

// "HasPendingInstalls"; src: EXE [0x00767840]
int Lua_Func_00767840(lua_State* L)
{
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->GetInstalled<Obj_0040f7e0>().GetValue());
    return 1;
}

// "UpdateMod"; src: EXE [0x00767980]
int Lua_Func_00767980(lua_State* L)
{
    ModsWithWorkshop_00767980& kMods = g_pEngineOwner_0076c1c0->GetMods<ModsWithWorkshop_00767980>();
    const char* szMod = lua_tolstring(L, 1, 0);
    kMods.m_kWorkshop.RemoveMod(szMod, lua_tointeger(L, 2));
    return 0;
}

// "DeleteMod"; src: EXE [0x00767a60]
int Lua_Func_00767a60(lua_State* L)
{
    const char* szMod = lua_tolstring(L, 1, 0);
    int iVersion = lua_tointeger(L, 2);
    bool bUserData = ToBoolOr_00596c00(L, 3, false);
    g_pEngineOwner_0076c1c0->GetInstalled<Installed_00767a60>().DeleteMod_004101a0(szMod, iVersion, bUserData);
    return 0;
}

// "CanLoadCloudSave"; src: EXE [0x00767ab0]
int Lua_Func_00767ab0(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) CanLoadCloudSave", 0);
    int iResult = 1;
    int iSlot = luaL_checkinteger(L, 1);
    ISteamRemoteStorage* pStorage = SteamRemoteStorage();
    char acFile[64] = "";
    Format_007747f0(acFile, g_szCloudSaveICiv5Save_0099bb58, iSlot);
    if (pStorage->FileExists(acFile))
    {
        int iSize = pStorage->GetFileSize(acFile);
        char* pData = (char*)g_kTempHeap_00459e00.Allocate(iSize);
        if (!pData)
        {
            luaL_error(L, g_szOutOfMemoryWhileTryingTo_0099bb70);
            return 0;
        }
        pStorage->FileRead(acFile, pData, iSize);
        MemoryStream_00778da0 kStream(iSize, pData, false);
        {
            SaveHeader_0078bd50 kHeader;
            if (kHeader.Read(kStream))
                iResult = g_pEngineOwner_0076c1c0->GetMods<Mods_007b0d00>().CheckSave_007b0d00(kHeader);
        }
        g_kTempHeap_00459e00.Release((int)pData);
    }
    lua_pushinteger(L, iResult);
    return 1;
}

// "GetDlcNameDescriptionKeys"; src: EXE [0x00767c20]
int Lua_Func_00767c20(lua_State* L)
{
    const char* szPackage = luaL_checklstring(L, 1, 0);
    char acPackage[38] = "";
    int i = 0;
    char* pcNext = acPackage;
    for (; i < 38; ++i)
    {
        char c = szPackage[i];
        if (isalnum((unsigned char)c))
            *pcNext++ = c;
    }
    char acName[76] = "";
    strcat_s(acName, sizeof(acName), g_szTXTKEY_0099bbc8);
    strcat_s(acName, sizeof(acName), acPackage);
    strcat_s(acName, sizeof(acName), "_NAME");
    char acDescription[76] = "";
    strcat_s(acDescription, sizeof(acDescription), g_szTXTKEY_0099bbdc);
    strcat_s(acDescription, sizeof(acDescription), acPackage);
    strcat_s(acDescription, sizeof(acDescription), "_DESCRIPTION");
    lua_pushstring(L, acName);
    lua_pushstring(L, acDescription);
    return 2;
}

// "CanLoadReplay"; src: EXE [0x00768b40]
int Lua_Func_00768b40(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) CanLoadReplay", 0);
    int iResult = 1;
    const char* szFile = luaL_checklstring(L, 1, 0);
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFile);
    if (szFile)
    {
        FileStream_00768b40 kStream;
        if (kStream.Open((const wchar_t*)((SelfReturner_006a9650&)kPath).GetSelf(), 1, 0, 0))
        {
            ReplayInfo_0075f7d0 kInfo;
            if (kInfo.Read(kStream))
                iResult = g_pEngineOwner_0076c1c0->GetMods<Mods_007b0d00>().CheckReplay_007b0a10(kInfo);
        }
    }
    lua_pushinteger(L, iResult);
    return 1;
}

// "CanLoadSavedGame"; src: EXE [0x00768c30]
int Lua_Func_00768c30(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) CanLoadSavedGame", 0);
    int iResult = 1;
    const char* szFile = luaL_checklstring(L, 1, 0);
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFile);
    if (szFile)
    {
        FileStream_00768b40 kStream;
        if (kStream.Open((const wchar_t*)((SelfReturner_006a9650&)kPath).GetSelf(), 1, 0, 0))
        {
            SaveHeader_0078bd50 kHeader;
            if (kHeader.Read(kStream))
                iResult = g_pEngineOwner_0076c1c0->GetMods<Mods_007b0d00>().CheckSave_007b0d00(kHeader);
        }
    }
    lua_pushinteger(L, iResult);
    return 1;
}

// "ActivateModsAndDLCForReplay"; src: EXE [0x00768d20]
int Lua_Func_00768d20(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) ActivateModsAndDlcForReplay", 0);
    bool bActivated = false;
    Mods_007b0d00& kMods = g_pEngineOwner_0076c1c0->GetMods<Mods_007b0d00>();
    const char* szFile = luaL_checklstring(L, 1, 0);
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFile);
    if (szFile)
    {
        FileStream_00768b40 kStream;
        if (kStream.Open((const wchar_t*)((SelfReturner_006a9650&)kPath).GetSelf(), 1, 0, 0))
        {
            ReplayInfo_0075f7d0 kInfo;
            if (kInfo.Read(kStream))
                bActivated = kMods.ActivateForReplay_007b5ef0(kInfo);
        }
    }
    lua_pushboolean(L, bActivated);
    return 1;
}

// "GetModBrowserInstalledListings"; src: EXE [0x00766ae0]
int Lua_Func_00766ae0(lua_State* L)
{
    Database::Connection* pDatabase = g_pEngineOwner_0076c1c0->GetModsDatabase();
    bool bShowPackages = false;
    Database::Results kSettings(0);
    pDatabase->Execute(kSettings, g_szSELECTValueFromModSystem_0099ad38, -1);
    kSettings.Bind(1, "ShowDLCMods", true);
    if (kSettings.Step() && kSettings.GetInt(0) == 1)
        bShowPackages = true;
    Database::Results kMods(0);
    const char* szSQL = bShowPackages ? 
        "SELECT ModId, Version, Enabled from Mods where Installed = 1 and not exists (select 1 from "
        "ModProperties where ModID = Mods.ModID and Version = Mods.Version and Name=\"ShowInBrowser\" "
        "and Value=\"0\")"
        : "SELECT ModId, Version, Enabled from Mods where Installed = 1 and not exists (select 1 from "
        "ModProperties where ModID = Mods.ModID and Version = Mods.Version and ((Name='ShowInBrowser' "
        "and Value='0') or (Name='FiraxisScenario' and Value='1')))";
    pDatabase->Execute(kMods, szSQL, -1);
    Database::Results kProperties(0);
    pDatabase->Execute(kProperties, 
        "SELECT Name, Value from ModProperties where ModId = ? and Version = ? and (Name = 'Name' or "
        "Name = 'Teaser')", -1);
    Database::Results kUpdates(0);
    pDatabase->Execute(kUpdates, 
        "SELECT 1 from SteamWorkshopMods inner join SteamWorkshopSubscribedFiles on "
        "SteamWorkshopMods.PublishedFileId = SteamWorkshopSubscribedFiles.PublishedFileId where "
        "SteamWorkshopMods.ModId = ? and SteamWorkshopMods.Version = ? and "
        "SteamWorkshopSubscribedFiles.State = 'NeedsUpdate'", -1);
    int i = 1;
    lua_createtable(L, 0, 0);
    while (kMods.Step())
    {
        lua_createtable(L, 0, 0);
        const char* szMod = kMods.GetText(0);
        int iVersion = kMods.GetInt(1);
        bool bEnabled = kMods.GetInt(2) == 1;
        lua_pushstring(L, szMod);
        lua_setfield(L, -2, "ModId");
        lua_pushinteger(L, iVersion);
        lua_setfield(L, -2, g_szVersion_0099af08);
        lua_pushboolean(L, bEnabled);
        lua_setfield(L, -2, g_szEnabled_0099af10);
        kProperties.Bind(1, szMod, true);
        kProperties.Bind(2, iVersion);
        while (kProperties.Step())
        {
            const char* szName = kProperties.GetText(0);
            const char* szValue = kProperties.GetText(1);
            lua_pushstring(L, szValue);
            lua_setfield(L, -2, szName);
        }
        kProperties.Reset();
        bool bNeedsUpdate = false;
        kUpdates.Bind(1, szMod, true);
        kUpdates.Bind(2, iVersion);
        if (kUpdates.Step())
            bNeedsUpdate = true;
        kUpdates.Reset();
        lua_pushstring(L, bNeedsUpdate ? "NeedsUpdate" : "Installed");
        lua_setfield(L, -2, g_szState_0099af30);
        lua_rawseti(L, -2, i);
        ++i;
    }
    return 1;
}

// "GetCloudSaveRequirements"; src: EXE [0x00768350]
int Lua_Func_00768350(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) SavedGameCompatibleWithCurrentActivatedMods", 0);
    int iSlot = luaL_checkinteger(L, 1);
    lua_createtable(L, 0, 0);
    int iPackages = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iMods = lua_gettop(L);
    ISteamRemoteStorage* pStorage = SteamRemoteStorage();
    char acFile[64] = "";
    Format_007747f0(acFile, g_szCloudSaveICiv5Save_0099b9a8, iSlot);
    if (pStorage->FileExists(acFile))
    {
        int iSize = pStorage->GetFileSize(acFile);
        char* pData = (char*)g_kTempHeap_00459e00.Allocate(iSize);
        if (!pData)
        {
            luaL_error(L, g_szOutOfMemoryWhileTryingTo_0099b9c0);
            return 0;
        }
        pStorage->FileRead(acFile, pData, iSize);
        MemoryStream_00778da0 kStream(iSize, pData, false);
        {
            SaveHeader_0078bd50 kHeader;
            if (kHeader.Read(kStream))
            {
                int i = 1;
                PackageVector_00768350& kPackages = *(PackageVector_00768350*)((MemberAddress_0079ca70&)kHeader).GetMember();
                for (NeededPackage_00768350* p = kPackages.m_pBegin; p != kPackages.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099b9ec);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099b9f4);
                    lua_rawseti(L, iPackages, i);
                    ++i;
                }
                i = 1;
                ModVector_00768350& kMods = *(ModVector_00768350*)((MemberAddress_006fdd50&)kHeader).GetMember();
                for (NeededMod_00768350* p = kMods.m_pBegin; p != kMods.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushstring(L, p->GetId());
                    lua_setfield(L, -2, g_szID_0099b9fc);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099ba00);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099ba08);
                    lua_rawseti(L, iMods, i);
                    ++i;
                }
            }
        }
        g_kTempHeap_00459e00.Release((int)pData);
    }
    return 2;
}

// "GetReplayRequirements"; src: EXE [0x007685e0]
int Lua_Func_007685e0(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) GetReplayRequirements", 0);
    const char* szFile = luaL_checklstring(L, 1, 0);
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFile);
    lua_createtable(L, 0, 0);
    int iPackages = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iMods = lua_gettop(L);
    if (szFile)
    {
        FileStream_00768b40 kStream;
        if (kStream.Open((const wchar_t*)((SelfReturner_006a9650&)kPath).GetSelf(), 1, 0, 0))
        {
            ReplayInfo_0075f7d0 kHeader;
            if (kHeader.Read(kStream))
            {
                int i = 1;
                PackageVector_00768350& kPackages = *(PackageVector_00768350*)((MemberAddress_0062e8a0&)kHeader).GetMember();
                for (NeededPackage_00768350* p = kPackages.m_pBegin; p != kPackages.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099ba2c);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099ba34);
                    Guid_004acc40 kId = p->GetId();
                    char acKey[64] = "";
                    Format_007747f0(acKey, g_szTXTKEY08X04X04X02X02X02X_0099ba40, kId.Data1, kId.Data2,
                        kId.Data3, kId.Data4[0], kId.Data4[1], kId.Data4[2], kId.Data4[3], kId.Data4[4], kId.Data4[5],
                        kId.Data4[6], kId.Data4[7]);
                    lua_pushstring(L, acKey);
                    lua_setfield(L, -2, g_szDescriptionKey_0099ba84);
                    lua_rawseti(L, iPackages, i);
                    ++i;
                }
                i = 1;
                ModVector_00768350& kMods = *(ModVector_00768350*)((MemberAddress_008e6f70&)kHeader).GetMember();
                for (NeededMod_00768350* p = kMods.m_pBegin; p != kMods.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushstring(L, p->GetId());
                    lua_setfield(L, -2, g_szID_0099ba94);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099ba98);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099baa0);
                    lua_rawseti(L, iMods, i);
                    ++i;
                }
            }
        }
    }
    return 2;
}

// "GetSavedGameRequirements"; src: EXE [0x00768890]
int Lua_Func_00768890(lua_State* L)
{
    Timer_00766510 kTimer("(Lua) GetSavedGameRequirements", 0);
    const char* szFile = luaL_checklstring(L, 1, 0);
    PathResource_004d6c60 kPath = MakePath_004d6df0(szFile);
    lua_createtable(L, 0, 0);
    int iPackages = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iMods = lua_gettop(L);
    if (szFile)
    {
        FileStream_00768b40 kStream;
        if (kStream.Open((const wchar_t*)((SelfReturner_006a9650&)kPath).GetSelf(), 1, 0, 0))
        {
            SaveHeader_0078bd50 kHeader;
            if (kHeader.Read(kStream))
            {
                int i = 1;
                PackageVector_00768350& kPackages = *(PackageVector_00768350*)((MemberAddress_0079ca70&)kHeader).GetMember();
                for (NeededPackage_00768350* p = kPackages.m_pBegin; p != kPackages.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099bac8);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099bad0);
                    Guid_004acc40 kId = p->GetId();
                    char acKey[64] = "";
                    Format_007747f0(acKey, g_szTXTKEY08X04X04X02X02X02X_0099bad8, kId.Data1, kId.Data2,
                        kId.Data3, kId.Data4[0], kId.Data4[1], kId.Data4[2], kId.Data4[3], kId.Data4[4], kId.Data4[5],
                        kId.Data4[6], kId.Data4[7]);
                    lua_pushstring(L, acKey);
                    lua_setfield(L, -2, g_szDescriptionKey_0099bb1c);
                    lua_rawseti(L, iPackages, i);
                    ++i;
                }
                i = 1;
                ModVector_00768350& kMods = *(ModVector_00768350*)((MemberAddress_006fdd50&)kHeader).GetMember();
                for (NeededMod_00768350* p = kMods.m_pBegin; p != kMods.m_pEnd; ++p)
                {
                    lua_createtable(L, 0, 3);
                    lua_pushstring(L, p->GetId());
                    lua_setfield(L, -2, g_szID_0099bb2c);
                    lua_pushinteger(L, p->GetVersion());
                    lua_setfield(L, -2, g_szVersion_0099bb30);
                    lua_pushstring(L, p->GetTitle());
                    lua_setfield(L, -2, g_szTitle_0099bb38);
                    lua_rawseti(L, iMods, i);
                    ++i;
                }
            }
        }
    }
    return 2;
}

// "OpenSaveData"; src: EXE [0x0076b3e0]
int Lua_Func_0076b3e0(lua_State* L)
{
    void* pMemory = lua_newuserdata(L, 0x80);
    Object_0076b170* pObject = new (pMemory) Object_0076b170;
    if (pObject)
    {
        Database::Connection* pDatabase = &pObject->m_kConnection;
        Lua_InitMetatable_0068e7d0(L, lua_gettop(L));
        PathResource_004d6c60 kPath(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(0x13));
        kPath.Append(L"Civ5SavedGameDatabase.db");
        if (pDatabase->Open(kPath.GetUtf8Path(), 0x10002))
            return 1;
    }
    return 0;
}
