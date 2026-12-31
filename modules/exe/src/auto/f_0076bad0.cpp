// c5d-cflags: -/EHsc
// c5d-pch: string
// Lua functions of the table Network that only pass on to the engine.
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// Unnamed slots of a virtual table.
#define V1(n) virtual void v##n();
#define V4(n) V1(n##_0) V1(n##_1) V1(n##_2) V1(n##_3)
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// Unnamed slots of a virtual table.
#define C1(n) virtual void __stdcall v##n();
#define C4(n) C1(n##_0) C1(n##_1) C1(n##_2) C1(n##_3)
#define C16(n) C4(n##_0) C4(n##_1) C4(n##_2) C4(n##_3)
#define C64(n) C16(n##_0) C16(n##_1) C16(n##_2) C16(n##_3)

// src: GUESS (confidence: low)
class NetSender_0076bad0
{
public:
    V16(00) V4(10) V1(14) V1(15) V1(16)
    // src: GUESS (confidence: low)
    virtual void ExtendedGame();  // +0x5c
    V4(18) V1(1c)
    // src: GUESS (confidence: low)
    virtual void FaithPurchase(int iA, int iB, int iC);  // +0x74
    V1(1e) V1(1f)
    // src: GUESS (confidence: low)
    virtual bool HasSentNetTurnComplete();  // +0x80
    V1(21)
    // src: GUESS (confidence: low)
    virtual bool HasSentNetTurnAllComplete();  // +0x88
    V1(23) V1(24)
    // src: GUESS (confidence: low)
    virtual bool TurnUnready();  // +0x94
    V4(26) V4(2a) V4(2e)
    // src: GUESS (confidence: low)
    virtual void ChangeWar(int iA, bool bB);  // +0xc8
    // src: GUESS (confidence: low)
    virtual void IgnoreWarning(int iA);  // +0xcc
    // src: GUESS (confidence: low)
    virtual void PledgeMinorProtection(int iA, bool bB);  // +0xd0
    // src: GUESS (confidence: low)
    virtual void MinorNoUnitSpawning(int iA, bool bB);  // +0xd4
    V1(36) V1(37)
    // src: GUESS (confidence: low)
    virtual void DiploVote(int iA);  // +0xe0
    V4(39) V1(3d)
    // src: GUESS (confidence: low)
    virtual void MinorCivEnterTerritory(int iA);  // +0xf8
    V1(3f) V1(40) V1(41)
    // src: GUESS (confidence: low)
    virtual void UpdateCityCitizens(int iA);  // +0x108
    V16(43) V4(53) V4(57) V1(5b) V1(5c)
    // src: GUESS (confidence: low)
    virtual void GoodyChoice(int iA, int iB, int iC, int iD, int iE);  // +0x174
    // src: GUESS (confidence: low)
    virtual void SetSwappableGreatWork(int iA, int iB, int iC);  // +0x178
    V16(5f) V16(6f) V16(7f) V16(8f) V16(9f) V16(af) V16(bf) V16(cf) V4(df) V4(e3) V4(e7) V1(eb)
    // src: GUESS (confidence: low)
    virtual void LeagueVoteEnact(int iA, int iB, int iC, int iD, int iE);  // +0x3b0
    // src: GUESS (confidence: low)
    virtual void LeagueVoteRepeal(int iA, int iB, int iC, int iD, int iE);  // +0x3b4
    // src: GUESS (confidence: low)
    virtual void LeagueVoteAbstain(int iA, int iB, int iC);  // +0x3b8
    V1(ef)
    // src: GUESS (confidence: low)
    virtual void LeagueProposeRepeal(int iA, int iB, int iC);  // +0x3c0
    V1(f1)
    // src: GUESS (confidence: low)
    virtual void ChangeIdeology();  // +0x3c8
    V16(f3) V1(103)
    // src: GUESS (confidence: low)
    virtual void ArchaeologyChoice(int iA, int iB, int iC);  // +0x410
};

// src: GUESS (confidence: low)
class PreGame_0076bad0
{
public:
    C64(00) C4(40) C1(44) C1(45)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMapRandSeed();  // +0x118
    C16(47) C16(57) C16(67) C16(77) C16(87) C16(97) C16(a7) C4(b7) C4(bb) C1(bf)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSynchRandSeed();  // +0x300
};

// src: GUESS (confidence: low)
class Session_007d8060
{
public:
    // src: GUESS (confidence: low) [0x007d4a00]
    void Connect();
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0x1460];
    // src: GUESS (confidence: low)
    NetSender_0076bad0* m_pNetSender;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Host_004976c0
{
    char m_pad0000[0x15c];
    // src: GUESS (confidence: low)
    bool m_bDedicatedServer;
    // src: GUESS (confidence: low)
    bool m_bAutoHost;
    // src: GUESS (confidence: low)
    bool m_bAutoReadyHost;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// The game setup, held for the length of one call.
#define PREGAME ((PreGame_0076bad0*)CreateHandle_004455d0().m_object)

// Sends a network message with the values that Lua gave.
#define SEND_INT_BOOL(NAME, METHOD, GET)                                   \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        int iA = GET(L, 1);                                                \
        bool bB = lua_toboolean(L, 2) != 0;                                \
        g_pEngineOwner_0076c1c0->m_pNetSender->METHOD(iA, bB);             \
        return 0;                                                          \
    }

// Sends a network message with the values that Lua gave.
#define SEND_INT(NAME, METHOD, GET)                                        \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        int iValue = GET(L, 1);                                            \
        g_pEngineOwner_0076c1c0->m_pNetSender->METHOD(iValue);             \
        return 0;                                                          \
    }

// Sends a network message with the values that Lua gave.
#define SEND_FIVE_INTS(NAME, METHOD, GET)                                  \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        int iA = GET(L, 1);                                                \
        int iB = GET(L, 2);                                                \
        int iC = GET(L, 3);                                                \
        int iD = GET(L, 4);                                                \
        int iE = GET(L, 5);                                                \
        g_pEngineOwner_0076c1c0->m_pNetSender->METHOD(iA, iB, iC, iD, iE); \
        return 0;                                                          \
    }

// Sends a network message with the values that Lua gave.
#define SEND_THREE_INTS(NAME, METHOD, GET)                                 \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        int iA = GET(L, 1);                                                \
        int iB = GET(L, 2);                                                \
        int iC = GET(L, 3);                                                \
        g_pEngineOwner_0076c1c0->m_pNetSender->METHOD(iA, iB, iC);         \
        return 0;                                                          \
    }

// Runs a function of one of the engine's objects.
#define OWNER_CALL(NAME, OBJECT, METHOD)                                   \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        g_pEngineOwner_0076c1c0->OBJECT->METHOD();                         \
        return 0;                                                          \
    }

// Runs a function of a game object.
#define OBJECT_CALL(NAME, OBJECT, METHOD)                                  \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        (OBJECT)->METHOD();                                                \
        return 0;                                                          \
    }

// Gives the answer of one of the engine's objects to Lua.
#define OWNER_GET_BOOL(NAME, OBJECT, METHOD)                               \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        lua_pushboolean(L, g_pEngineOwner_0076c1c0->OBJECT->METHOD());     \
        return 1;                                                          \
    }

// Gives a flag to Lua.
#define LUA_GET_BOOL(NAME, FLAG)                                           \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        lua_pushboolean(L, FLAG);                                          \
        return 1;                                                          \
    }

// Gives a number of the game setup to Lua.
#define PREGAME_GET_INT(NAME, METHOD)                                      \
    int NAME(lua_State* L)                                                 \
    {                                                                      \
        lua_pushinteger(L, PREGAME->METHOD());                             \
        return 1;                                                          \
    }

// "SendChangeWar"; src: EXE [0x0076bad0]
SEND_INT_BOOL(Lua_Func_0076bad0, ChangeWar, lua_tointeger)
// "SendPledgeMinorProtection"; src: EXE [0x0076bb20]
SEND_INT_BOOL(Lua_Func_0076bb20, PledgeMinorProtection, lua_tointeger)
// "SendMinorNoUnitSpawning"; src: EXE [0x0076bb70]
SEND_INT_BOOL(Lua_Func_0076bb70, MinorNoUnitSpawning, lua_tointeger)
// "SendMinorCivEnterTerritory"; src: EXE [0x0076bc00]
SEND_INT(Lua_Func_0076bc00, MinorCivEnterTerritory, lua_tointeger)
// "SendDiploVote"; src: EXE [0x0076be20]
SEND_INT(Lua_Func_0076be20, DiploVote, lua_tointeger)
// "SendGoodyChoice"; src: EXE [0x0076c060]
SEND_FIVE_INTS(Lua_Func_0076c060, GoodyChoice, lua_tointeger)
// "SendArchaeologyChoice"; src: EXE [0x0076c0d0]
SEND_THREE_INTS(Lua_Func_0076c0d0, ArchaeologyChoice, lua_tointeger)
// "SendExtendedGame"; src: EXE [0x0076c160]
OWNER_CALL(Lua_Func_0076c160, m_pNetSender, ExtendedGame)
// "SendFaithPurchase"; src: EXE [0x0076c3c0]
SEND_THREE_INTS(Lua_Func_0076c3c0, FaithPurchase, luaL_checkinteger)
// "SendLeagueVoteEnact"; src: EXE [0x0076c410]
SEND_FIVE_INTS(Lua_Func_0076c410, LeagueVoteEnact, luaL_checkinteger)
// "SendLeagueVoteRepeal"; src: EXE [0x0076c480]
SEND_FIVE_INTS(Lua_Func_0076c480, LeagueVoteRepeal, luaL_checkinteger)
// "SendLeagueVoteAbstain"; src: EXE [0x0076c4f0]
SEND_THREE_INTS(Lua_Func_0076c4f0, LeagueVoteAbstain, luaL_checkinteger)
// "SendLeagueProposeRepeal"; src: EXE [0x0076c5a0]
SEND_THREE_INTS(Lua_Func_0076c5a0, LeagueProposeRepeal, luaL_checkinteger)
// "SendIgnoreWarning"; src: EXE [0x0076c640]
SEND_INT(Lua_Func_0076c640, IgnoreWarning, lua_tointeger)
// "SendSetSwappableGreatWork"; src: EXE [0x0076c670]
SEND_THREE_INTS(Lua_Func_0076c670, SetSwappableGreatWork, luaL_checkinteger)
// "SendChangeIdeology"; src: EXE [0x0076c7b0]
OWNER_CALL(Lua_Func_0076c7b0, m_pNetSender, ChangeIdeology)
// "SendUpdateCityCitizens"; src: EXE [0x0076c7d0]
SEND_INT(Lua_Func_0076c7d0, UpdateCityCitizens, lua_tointeger)
// "Reconnect"; src: EXE [0x0076cd30]
OBJECT_CALL(Lua_Func_0076cd30, (Session_007d8060*)g_pHost_004976c0, Connect)
// "SendTurnUnready"; src: EXE [0x0076cd90]
OWNER_GET_BOOL(Lua_Func_0076cd90, m_pNetSender, TurnUnready)
// "HasSentNetTurnComplete"; src: EXE [0x0076cdc0]
OWNER_GET_BOOL(Lua_Func_0076cdc0, m_pNetSender, HasSentNetTurnComplete)
// "HasSentNetTurnAllComplete"; src: EXE [0x0076cdf0]
OWNER_GET_BOOL(Lua_Func_0076cdf0, m_pNetSender, HasSentNetTurnAllComplete)
// "IsDedicatedServer"; src: EXE [0x0076d050]
LUA_GET_BOOL(Lua_Func_0076d050, g_pHost_004976c0->m_bDedicatedServer)
// "AutoHost"; src: EXE [0x0076d070]
LUA_GET_BOOL(Lua_Func_0076d070, g_pHost_004976c0->m_bAutoHost)
// "AutoReadyHost"; src: EXE [0x0076d090]
LUA_GET_BOOL(Lua_Func_0076d090, g_pHost_004976c0->m_bAutoReadyHost)
// "GetSynchRandSeed"; src: EXE [0x0076d200]
PREGAME_GET_INT(Lua_Func_0076d200, GetSynchRandSeed)
// "GetMapRandSeed"; src: EXE [0x0076d240]
PREGAME_GET_INT(Lua_Func_0076d240, GetMapRandSeed)
