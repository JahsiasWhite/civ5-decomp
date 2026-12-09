#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e150]
int l_Add_0072e150(lua_State* L);
// src: EXE [0x0098de44]
extern const char g_szAdd_0098de44[];
// src: GUESS (confidence: medium) [0x00746930]
int l_Call_00746930(lua_State* L);
// src: EXE [0x0098de48]
extern const char g_szCall_0098de48[];
// src: GUESS (confidence: medium) [0x00705790]
int l_CallImmediate_00705790(lua_State* L);
// src: EXE [0x0098de50]
extern const char g_szCallImmediate_0098de50[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098de60]
extern const char g_szCount_0098de60[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098de68]
extern const char g_szDispatch_0098de68[];
// src: GUESS (confidence: medium) [0x007193e0]
int l_Remove_007193e0(lua_State* L);
// src: EXE [0x0098de74]
extern const char g_szRemove_0098de74[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098de7c]
extern const char g_szRemoveAll_0098de7c[];

// src: GUESS (confidence: medium) [0x00750fd0]
void RegisterMethods_00750fd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e150, 1);
    lua_setfield(L, -3, g_szAdd_0098de44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746930, 1);
    lua_setfield(L, -3, g_szCall_0098de48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705790, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098de50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098de60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098de68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007193e0, 1);
    lua_setfield(L, -3, g_szRemove_0098de74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098de7c);
}
