#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731bd0]
int l_Add_00731bd0(lua_State* L);
// src: EXE [0x00990b5c]
extern const char g_szAdd_00990b5c[];
// src: GUESS (confidence: medium) [0x007078d0]
int l_Call_007078d0(lua_State* L);
// src: EXE [0x00990b60]
extern const char g_szCall_00990b60[];
// src: GUESS (confidence: medium) [0x00707930]
int l_CallImmediate_00707930(lua_State* L);
// src: EXE [0x00990b68]
extern const char g_szCallImmediate_00990b68[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990b78]
extern const char g_szCount_00990b78[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990b80]
extern const char g_szDispatch_00990b80[];
// src: GUESS (confidence: medium) [0x0071dd00]
int l_Remove_0071dd00(lua_State* L);
// src: EXE [0x00990b8c]
extern const char g_szRemove_00990b8c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990b94]
extern const char g_szRemoveAll_00990b94[];

// src: GUESS (confidence: medium) [0x007408f0]
void RegisterMethods_007408f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731bd0, 1);
    lua_setfield(L, -3, g_szAdd_00990b5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007078d0, 1);
    lua_setfield(L, -3, g_szCall_00990b60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707930, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990b68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990b78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990b80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071dd00, 1);
    lua_setfield(L, -3, g_szRemove_00990b8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990b94);
}
