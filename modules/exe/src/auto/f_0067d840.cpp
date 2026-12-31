// c5d-cflags: -/EHsc
// Small Lua functions of several script libraries: each one asks one object of the engine for something.
#include "GameHandle_0042c640.h"
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_00492e90;

// src: GUESS (confidence: medium) [0x0067d840]
int LuaGetResCount_0067d840(lua_State* L)
{
    lua_pushinteger(L, g_uiModes_00492e90);
    return 1;
}

// src: GUESS (confidence: low)
class Host_007d9c90
{
public:
    // src: GUESS (confidence: medium) [0x007d9c90]
    void StartGame();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007d9c90* g_netHost_007d9c90;

// "LaunchMultiplayerGame"; src: EXE [0x00764380]
int l_LaunchMultiplayerGame_0069d620(lua_State* L)
{
    g_netHost_007d9c90->StartGame();
    return 0;
}

// The two parts of the engine that deal with mods.
// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: medium) [0x004091f0]
    void UpdateModdingSystem_004091f0();
    // src: GUESS (confidence: medium) [0x007b55c0]
    void PostProcessActions();
    // src: GUESS (confidence: low)
    char m_ac00[0x13c];
};
// src: GUESS (confidence: low)
class ModFolders_0040f2b0
{
public:
    // src: GUESS (confidence: medium) [0x0040f2b0]
    int FindMods();
    // src: GUESS (confidence: medium) [0x0040f7f0]
    bool InstallMods_0040f7f0();
};
// src: GUESS (confidence: low)
struct EngineOwner_0067d840
{
    // src: GUESS (confidence: low)
    char m_ac00[0xabc];
    // src: GUESS (confidence: low)
    Mods_007b46f0 m_kMods;
    // src: GUESS (confidence: low)
    ModFolders_0040f2b0 m_kFolders;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0067d840* g_pEngineOwner_0067d840;

// "UpdateModdingSystem"; src: EXE [0x007664f0]
int Lua_Func_007664f0(lua_State* L)
{
    g_pEngineOwner_0067d840->m_kMods.UpdateModdingSystem_004091f0();
    return 0;
}

// "PostProcessModActions"; src: EXE [0x00766730]
int Lua_Func_00766730(lua_State* L)
{
    g_pEngineOwner_0067d840->m_kMods.PostProcessActions();
    return 0;
}

// "DiscoverMods"; src: EXE [0x00766ac0]
int Lua_Func_00766ac0(lua_State* L)
{
    g_pEngineOwner_0067d840->m_kFolders.FindMods();
    return 0;
}

// "InstallMods"; src: EXE [0x00767870]
int Lua_Func_00767870(lua_State* L)
{
    g_pEngineOwner_0067d840->m_kFolders.InstallMods_0040f7f0();
    return 0;
}

// The separators of paths and lists of paths.
// src: GUESS (confidence: medium) [0x004d6660]
char GetSlashChar_004d6660();
// src: GUESS (confidence: medium) [0x004d6670]
char GetBackslashChar_004d6670();
// src: GUESS (confidence: medium) [0x004d6680]
char GetDotChar_004d6680();
// src: GUESS (confidence: medium) [0x004d6690]
char GetSemicolonChar_004d6690();
// src: GUESS (confidence: medium) [0x004d66a0]
char GetColonChar_004d66a0();

// Each of the functions has its own copy of the text "%c".
// src: GUESS (confidence: medium) [0x0099e7bc]
extern const char g_szCharFormat_0099e7bc[];
// src: GUESS (confidence: medium) [0x0099e7c0]
extern const char g_szCharFormat_0099e7c0[];
// src: GUESS (confidence: medium) [0x0099e7c4]
extern const char g_szCharFormat_0099e7c4[];
// src: GUESS (confidence: medium) [0x0099e7c8]
extern const char g_szCharFormat_0099e7c8[];
// src: GUESS (confidence: medium) [0x0099e7cc]
extern const char g_szCharFormat_0099e7cc[];

#define LUA_CHAR_GETTER(NAME, GET, TEXT)       \
    int NAME(lua_State* L)               \
    {                                    \
        lua_pushfstring(L, TEXT, GET()); \
        return 1;                        \
    }

// "GetAltDirectorySeparatorChar"; src: EXE [0x007714e0]
LUA_CHAR_GETTER(l_GetAltDirectorySeparatorChar_00577ae0, GetSlashChar_004d6660, g_szCharFormat_0099e7bc)
// "GetDirectorySeparatorChar"; src: EXE [0x00771510]
LUA_CHAR_GETTER(l_GetDirectorySeparatorChar_006a21f0, GetBackslashChar_004d6670, g_szCharFormat_0099e7c0)
// "GetExtensionSeparatorChar"; src: EXE [0x00771540]
LUA_CHAR_GETTER(l_GetExtensionSeparatorChar_006c9980, GetDotChar_004d6680, g_szCharFormat_0099e7c4)
// "GetPathSeparatorChar"; src: EXE [0x00771570]
LUA_CHAR_GETTER(l_GetPathSeparatorChar_0056ebc0, GetSemicolonChar_004d6690, g_szCharFormat_0099e7c8)
// "GetVolumeSeparatorChar"; src: EXE [0x007715a0]
LUA_CHAR_GETTER(l_GetVolumeSeparatorChar_006f8990, GetColonChar_004d66a0, g_szCharFormat_0099e7cc)

// "GetMaxCloudSaves"; src: EXE [0x00778960]
int lGetMaxCloudSaves(lua_State* L)
{
    lua_pushinteger(L, 10);
    return 1;
}

// The game setup object behind CreateHandle_004455d0, seen as the table of the methods used here.
// src: GUESS (confidence: low)
class GameSetup_0067d840
{
public:
    virtual void __stdcall v00() = 0;
    virtual void __stdcall v01() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
    virtual void __stdcall v5b() = 0;
    // src: EXE
    virtual void __stdcall ResetGameOptions() = 0;
    // src: EXE
    virtual void __stdcall ResetMapOptions() = 0;
    virtual void __stdcall v5e() = 0;
    virtual void __stdcall v5f() = 0;
    // src: EXE
    virtual void __stdcall ResetSlots() = 0;
};

#define LUA_SETUP_CALL(NAME, METHOD)                                               \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        ((GameSetup_0067d840*)CreateHandle_004455d0().m_object)->METHOD();         \
        return 0;                                                                  \
    }

// "ResetSlots"; src: EXE [0x00773c40]
LUA_SETUP_CALL(Lua_Func_00773c40, ResetSlots)
// "ResetGameOptions"; src: EXE [0x00773c70]
LUA_SETUP_CALL(Lua_Func_00773c70, ResetGameOptions)
// "ResetMapOptions"; src: EXE [0x00773fd0]
LUA_SETUP_CALL(Lua_Func_00773fd0, ResetMapOptions)

// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    // src: GUESS (confidence: low)
    char m_ac00[0x81900];
    // src: GUESS (confidence: low)
    lua_State* m_pState;
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;

// src: GUESS (confidence: medium) [0x006e0cb0]
int GetImprovementArt_006e0cb0(lua_State* L);
// src: GUESS (confidence: medium) [0x006e2040]
int GetArtInfo_006e2040(lua_State* L);
// src: GUESS (confidence: low) [0x006e1fa0]
int GetArtInfo_006e1fa0(lua_State* L);

// src: GUESS (confidence: low)
class Poster_006e25f0
{
public:
    // src: GUESS (confidence: low) [0x006e1f80]
    void OnEvent_006e1f80(int iArg);
    // src: GUESS (confidence: low) [0x006e23b0]
    void OnEvent_006e23b0(int iArg);
    // src: GUESS (confidence: low) [0x006e23d0]
    void OnEvent_006e23d0(int iArg);
};

// Three events that make the scripts' art tables again.
#define RUN_LUA_ON_EVENT(NAME, FUNCTION)                              \
    void Poster_006e25f0::NAME(int iArg)                              \
    {                                                                 \
        lua_cpcall(g_pkRegistry_004933d0->m_pState, FUNCTION, 0);     \
    }

// src: GUESS (confidence: low) [0x006e1f80]
RUN_LUA_ON_EVENT(OnEvent_006e1f80, GetImprovementArt_006e0cb0)
// src: GUESS (confidence: low) [0x006e23b0]
RUN_LUA_ON_EVENT(OnEvent_006e23b0, GetArtInfo_006e2040)
// src: GUESS (confidence: low) [0x006e23d0]
RUN_LUA_ON_EVENT(OnEvent_006e23d0, GetArtInfo_006e1fa0)
