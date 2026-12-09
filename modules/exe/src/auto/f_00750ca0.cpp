#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072df10]
int l_Add_0072df10(lua_State* L);
// src: EXE [0x0098dc88]
extern const char g_szAdd_0098dc88[];
// src: GUESS (confidence: medium) [0x00746810]
int l_Call_00746810(lua_State* L);
// src: EXE [0x0098dc8c]
extern const char g_szCall_0098dc8c[];
// src: GUESS (confidence: medium) [0x007056d0]
int l_CallImmediate_007056d0(lua_State* L);
// src: EXE [0x0098dc94]
extern const char g_szCallImmediate_0098dc94[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098dca4]
extern const char g_szCount_0098dca4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098dcac]
extern const char g_szDispatch_0098dcac[];
// src: GUESS (confidence: medium) [0x00719110]
int l_Remove_00719110(lua_State* L);
// src: EXE [0x0098dcb8]
extern const char g_szRemove_0098dcb8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098dcc0]
extern const char g_szRemoveAll_0098dcc0[];

// src: GUESS (confidence: medium) [0x00750ca0]
void RegisterMethods_00750ca0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072df10, 1);
    lua_setfield(L, -3, g_szAdd_0098dc88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746810, 1);
    lua_setfield(L, -3, g_szCall_0098dc8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007056d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098dc94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098dca4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098dcac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719110, 1);
    lua_setfield(L, -3, g_szRemove_0098dcb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098dcc0);
}
