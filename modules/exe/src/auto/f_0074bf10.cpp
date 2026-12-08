#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729890]
int l_Add_00729890(lua_State* L);
// src: EXE [0x0098a630]
extern const char g_szAdd_0098a630[];
// src: GUESS (confidence: medium) [0x00744980]
int l_Call_00744980(lua_State* L);
// src: EXE [0x0098a634]
extern const char g_szCall_0098a634[];
// src: GUESS (confidence: medium) [0x00703360]
int l_CallImmediate_00703360(lua_State* L);
// src: EXE [0x0098a63c]
extern const char g_szCallImmediate_0098a63c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a64c]
extern const char g_szCount_0098a64c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a654]
extern const char g_szDispatch_0098a654[];
// src: GUESS (confidence: medium) [0x007138f0]
int l_Remove_007138f0(lua_State* L);
// src: EXE [0x0098a660]
extern const char g_szRemove_0098a660[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a668]
extern const char g_szRemoveAll_0098a668[];

// src: GUESS (confidence: medium) [0x0074bf10]
void RegisterMethods_0074bf10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729890, 1);
    lua_setfield(L, -3, g_szAdd_0098a630);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744980, 1);
    lua_setfield(L, -3, g_szCall_0098a634);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703360, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a63c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a64c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a654);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007138f0, 1);
    lua_setfield(L, -3, g_szRemove_0098a660);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a668);
}
