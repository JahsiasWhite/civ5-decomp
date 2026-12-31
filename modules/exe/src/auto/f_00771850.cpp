// c5d-cflags: -/EHsc
// c5d-pch: string
// Lua functions of the table PreGame that read or set one value of the game setup.
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// Unnamed slots of a virtual table.
#define C1(n) virtual void __stdcall v##n();
#define C4(n) C1(n##_0) C1(n##_1) C1(n##_2) C1(n##_3)
#define C16(n) C4(n##_0) C4(n##_1) C4(n##_2) C4(n##_3)
#define C64(n) C16(n##_0) C16(n##_1) C16(n##_2) C16(n##_3)

// src: GUESS (confidence: low)
class PreGame_00771850
{
public:
    C16(00) C16(10) C4(20) C1(24) C1(25) C1(26)
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetPersistSettings();  // +0x9c
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameSpeed();  // +0xa0
    C1(29) C1(2a) C1(2b)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetHandicap(int iPlayer);  // +0xb0
    C4(2d)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeatGame();  // +0xc4
    C1(32)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsInternetGame();  // +0xcc
    C1(34)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMultiplayerGame();  // +0xd4
    C16(36) C1(46)
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetLoadWBScenario();  // +0x11c
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetOverrideScenarioHandicap();  // +0x120
    C1(49) C1(4a)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMaxTurns();  // +0x12c
    C1(4c)
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetMultiplayerAIEnabled();  // +0x134
    C4(4e) C1(52)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPrivateGame();  // +0x14c
    C1(54) C1(55) C1(56)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomWorldSize();  // +0x15c
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomMapScript();  // +0x160
    C16(59) C4(69) C1(6d) C1(6e)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetCivilization(int iPlayer, int iValue);  // +0x1bc
    C4(70) C4(74) C4(78) C1(7c) C1(7d) C1(7e)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetEra(int iValue);  // +0x1fc
    C1(80) C1(81) C1(82)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameSpeed(int iValue);  // +0x20c
    C4(84) C4(88) C1(8c)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetHandicap(int iPlayer, int iValue);  // +0x234
    // src: GUESS (confidence: low)
    virtual void __stdcall SetInternetGame(bool bValue);  // +0x238
    C4(8f) C1(93) C1(94) C1(95)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLoadWBScenario(bool bValue);  // +0x258
    // src: GUESS (confidence: low)
    virtual void __stdcall SetOverrideScenarioHandicap(bool bValue);  // +0x25c
    C1(98) C1(99) C1(9a)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMaxTurns(int iValue);  // +0x26c
    C1(9c) C1(9d)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMultiplayerAIEnabled(bool bValue);  // +0x278
    C1(9f) C1(a0)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetNumMinorCivs(int iValue);  // +0x284
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPersistSettings(bool bValue);  // +0x288
    C1(a3) C1(a4)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPrivateGame(bool bValue);  // +0x294
    C4(a6) C1(aa)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandomWorldSize(bool bValue);  // +0x2ac
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandomMapScript(bool bValue);  // +0x2b0
    C1(ad) C1(ae) C1(af)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iPlayer, int iValue);  // +0x2c0
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iValue);  // +0x2c4
    C1(b2)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTeam(int iPlayer, int iValue);  // +0x2cc
    C4(b4) C4(b8) C1(bc) C1(bd)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotClaim(int iPlayer);  // +0x2f8
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);  // +0x2fc
    C1(c0) C1(c1)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam(int iPlayer);  // +0x308
    C1(c3) C1(c4)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWorldSize();  // +0x314
};

// src: GUESS (confidence: low)
class App_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00496cc0]
    void RestoreGameSetup();
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// The game setup, held for the length of one call.
#define PREGAME ((PreGame_00771850*)CreateHandle_004455d0().m_object)

// Runs a function of a game object.
#define OBJECT_CALL(NAME, OBJECT, METHOD)                          \
    int NAME(lua_State* L)                                         \
    {                                                              \
        (OBJECT)->METHOD();                                        \
        return 0;                                                  \
    }

// Gives a number of the game setup to Lua.
#define PREGAME_GET_INT(NAME, METHOD)                              \
    int NAME(lua_State* L)                                         \
    {                                                              \
        lua_pushinteger(L, PREGAME->METHOD());                     \
        return 1;                                                  \
    }

// Sets a flag of the game setup.
#define PREGAME_SET_BOOL(NAME, METHOD)                             \
    int NAME(lua_State* L)                                         \
    {                                                              \
        PREGAME->METHOD(lua_toboolean(L, 1) != 0);                 \
        return 0;                                                  \
    }

// Gives a flag of the game setup to Lua.
#define PREGAME_GET_BOOL(NAME, METHOD)                             \
    int NAME(lua_State* L)                                         \
    {                                                              \
        lua_pushboolean(L, PREGAME->METHOD());                     \
        return 1;                                                  \
    }

// Sets a number of a player in the game setup.
#define PREGAME_SET_PLAYER_INT(NAME, METHOD)                       \
    int NAME(lua_State* L)                                         \
    {                                                              \
        PREGAME->METHOD(lua_tointeger(L, 1), lua_tointeger(L, 2)); \
        return 0;                                                  \
    }

// Sets a number of the game setup.
#define PREGAME_SET_INT(NAME, METHOD)                              \
    int NAME(lua_State* L)                                         \
    {                                                              \
        PREGAME->METHOD(lua_tointeger(L, 1));                      \
        return 0;                                                  \
    }

// Gives a number of a player in the game setup to Lua.
#define PREGAME_GET_PLAYER_INT(NAME, METHOD)                       \
    int NAME(lua_State* L)                                         \
    {                                                              \
        lua_pushinteger(L, PREGAME->METHOD(lua_tointeger(L, 1)));  \
        return 1;                                                  \
    }

// "LoadPreGameSettings"; src: EXE [0x00771850]
OBJECT_CALL(Lua_Func_00771850, (App_00496cc0*)g_pEngineOwner_0076c1c0, RestoreGameSetup)
// "GetWorldSize"; src: EXE [0x007718f0]
PREGAME_GET_INT(Lua_Func_007718f0, GetWorldSize)
// "SetRandomWorldSize"; src: EXE [0x00771930]
PREGAME_SET_BOOL(Lua_Func_00771930, SetRandomWorldSize)
// "IsRandomWorldSize"; src: EXE [0x00771980]
PREGAME_GET_BOOL(Lua_Func_00771980, IsRandomWorldSize)
// "SetRandomMapScript"; src: EXE [0x007719d0]
PREGAME_SET_BOOL(Lua_Func_007719d0, SetRandomMapScript)
// "IsRandomMapScript"; src: EXE [0x00771a20]
PREGAME_GET_BOOL(Lua_Func_00771a20, IsRandomMapScript)
// "SetCivilization"; src: EXE [0x00771a70]
PREGAME_SET_PLAYER_INT(Lua_Func_00771a70, SetCivilization)
// "SetGameSpeed"; src: EXE [0x00771ec0]
PREGAME_SET_INT(Lua_Func_00771ec0, SetGameSpeed)
// "GetGameSpeed"; src: EXE [0x00771f10]
PREGAME_GET_INT(Lua_Func_00771f10, GetGameSpeed)
// "GetLoadWBScenario"; src: EXE [0x00772070]
PREGAME_GET_BOOL(Lua_Func_00772070, GetLoadWBScenario)
// "SetLoadWBScenario"; src: EXE [0x007720c0]
PREGAME_SET_BOOL(Lua_Func_007720c0, SetLoadWBScenario)
// "GetMultiplayerAIEnabled"; src: EXE [0x00772110]
PREGAME_GET_BOOL(Lua_Func_00772110, GetMultiplayerAIEnabled)
// "SetMultiplayerAIEnabled"; src: EXE [0x00772160]
PREGAME_SET_BOOL(Lua_Func_00772160, SetMultiplayerAIEnabled)
// "GetOverrideScenarioHandicap"; src: EXE [0x007721b0]
PREGAME_GET_BOOL(Lua_Func_007721b0, GetOverrideScenarioHandicap)
// "SetOverrideScenarioHandicap"; src: EXE [0x00772200]
PREGAME_SET_BOOL(Lua_Func_00772200, SetOverrideScenarioHandicap)
// "SetTeam"; src: EXE [0x00772250]
PREGAME_SET_PLAYER_INT(Lua_Func_00772250, SetTeam)
// "GetTeam"; src: EXE [0x007722a0]
PREGAME_GET_PLAYER_INT(Lua_Func_007722a0, GetTeam)
// "SetHandicap"; src: EXE [0x00772300]
PREGAME_SET_PLAYER_INT(Lua_Func_00772300, SetHandicap)
// "GetHandicap"; src: EXE [0x00772350]
PREGAME_GET_PLAYER_INT(Lua_Func_00772350, GetHandicap)
// "GetSlotStatus"; src: EXE [0x00773230]
PREGAME_GET_PLAYER_INT(Lua_Func_00773230, GetSlotStatus)
// "SetSlotStatus"; src: EXE [0x00773290]
PREGAME_SET_PLAYER_INT(Lua_Func_00773290, SetSlotStatus)
// "GetSlotClaim"; src: EXE [0x007732e0]
PREGAME_GET_PLAYER_INT(Lua_Func_007732e0, GetSlotClaim)
// "SetSlotClaim"; src: EXE [0x00773340]
PREGAME_SET_PLAYER_INT(Lua_Func_00773340, SetSlotClaim)
// "SetMaxTurns"; src: EXE [0x00773390]
PREGAME_SET_INT(Lua_Func_00773390, SetMaxTurns)
// "GetMaxTurns"; src: EXE [0x007733e0]
PREGAME_GET_INT(Lua_Func_007733e0, GetMaxTurns)
// "SetEra"; src: EXE [0x00773540]
PREGAME_SET_INT(Lua_Func_00773540, SetEra)
// "SetNumMinorCivs"; src: EXE [0x007735e0]
PREGAME_SET_INT(Lua_Func_007735e0, SetNumMinorCivs)
// "SetPrivateGame"; src: EXE [0x00773680]
PREGAME_SET_BOOL(Lua_Func_00773680, SetPrivateGame)
// "IsPrivateGame"; src: EXE [0x007736d0]
PREGAME_GET_BOOL(Lua_Func_007736d0, IsPrivateGame)
// "GetPersistSettings"; src: EXE [0x00773720]
PREGAME_GET_BOOL(Lua_Func_00773720, GetPersistSettings)
// "SetPersistSettings"; src: EXE [0x00773770]
PREGAME_SET_BOOL(Lua_Func_00773770, SetPersistSettings)
// "SetInternetGame"; src: EXE [0x007738c0]
PREGAME_SET_BOOL(Lua_Func_007738c0, SetInternetGame)
// "IsInternetGame"; src: EXE [0x00773910]
PREGAME_GET_BOOL(Lua_Func_00773910, IsInternetGame)
// "IsMultiplayerGame"; src: EXE [0x007739b0]
PREGAME_GET_BOOL(Lua_Func_007739b0, IsMultiplayerGame)
// "IsHotSeatGame"; src: EXE [0x00773a00]
PREGAME_GET_BOOL(Lua_Func_00773a00, IsHotSeatGame)
