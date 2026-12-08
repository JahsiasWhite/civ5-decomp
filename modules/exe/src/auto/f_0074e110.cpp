#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b810]
int l_Add_0072b810(lua_State* L);
// src: EXE [0x0098be78]
extern const char g_szAdd_0098be78[];
// src: GUESS (confidence: medium) [0x007456b0]
int l_Call_007456b0(lua_State* L);
// src: EXE [0x0098be7c]
extern const char g_szCall_0098be7c[];
// src: GUESS (confidence: medium) [0x007042e0]
int l_CallImmediate_007042e0(lua_State* L);
// src: EXE [0x0098be84]
extern const char g_szCallImmediate_0098be84[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098be94]
extern const char g_szCount_0098be94[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098be9c]
extern const char g_szDispatch_0098be9c[];
// src: GUESS (confidence: medium) [0x00716050]
int l_Remove_00716050(lua_State* L);
// src: EXE [0x0098bea8]
extern const char g_szRemove_0098bea8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098beb0]
extern const char g_szRemoveAll_0098beb0[];

// src: GUESS (confidence: medium) [0x0074e110]
void RegisterMethods_0074e110(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b810, 1);
    lua_setfield(L, -3, g_szAdd_0098be78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007456b0, 1);
    lua_setfield(L, -3, g_szCall_0098be7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007042e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098be84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098be94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098be9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716050, 1);
    lua_setfield(L, -3, g_szRemove_0098bea8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098beb0);
}
