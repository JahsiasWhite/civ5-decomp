#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d6d0]
int l_Add_0072d6d0(lua_State* L);
// src: EXE [0x0098d62c]
extern const char g_szAdd_0098d62c[];
// src: GUESS (confidence: medium) [0x00746570]
int l_Call_00746570(lua_State* L);
// src: EXE [0x0098d630]
extern const char g_szCall_0098d630[];
// src: GUESS (confidence: medium) [0x007052b0]
int l_CallImmediate_007052b0(lua_State* L);
// src: EXE [0x0098d638]
extern const char g_szCallImmediate_0098d638[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d648]
extern const char g_szCount_0098d648[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d650]
extern const char g_szDispatch_0098d650[];
// src: GUESS (confidence: medium) [0x007186c0]
int l_Remove_007186c0(lua_State* L);
// src: EXE [0x0098d65c]
extern const char g_szRemove_0098d65c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d664]
extern const char g_szRemoveAll_0098d664[];

// src: GUESS (confidence: medium) [0x00750530]
void RegisterMethods_00750530(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d6d0, 1);
    lua_setfield(L, -3, g_szAdd_0098d62c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746570, 1);
    lua_setfield(L, -3, g_szCall_0098d630);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007052b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d638);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d648);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d650);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007186c0, 1);
    lua_setfield(L, -3, g_szRemove_0098d65c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d664);
}
