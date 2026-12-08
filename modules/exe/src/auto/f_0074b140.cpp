#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728ed0]
int l_Add_00728ed0(lua_State* L);
// src: EXE [0x00989eac]
extern const char g_szAdd_00989eac[];
// src: GUESS (confidence: medium) [0x007444a0]
int l_Call_007444a0(lua_State* L);
// src: EXE [0x00989eb0]
extern const char g_szCall_00989eb0[];
// src: GUESS (confidence: medium) [0x00703020]
int l_CallImmediate_00703020(lua_State* L);
// src: EXE [0x00989eb8]
extern const char g_szCallImmediate_00989eb8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989ec8]
extern const char g_szCount_00989ec8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989ed0]
extern const char g_szDispatch_00989ed0[];
// src: GUESS (confidence: medium) [0x00712cc0]
int l_Remove_00712cc0(lua_State* L);
// src: EXE [0x00989edc]
extern const char g_szRemove_00989edc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989ee4]
extern const char g_szRemoveAll_00989ee4[];

// src: GUESS (confidence: medium) [0x0074b140]
void RegisterMethods_0074b140(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728ed0, 1);
    lua_setfield(L, -3, g_szAdd_00989eac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007444a0, 1);
    lua_setfield(L, -3, g_szCall_00989eb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703020, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989eb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989ec8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989ed0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712cc0, 1);
    lua_setfield(L, -3, g_szRemove_00989edc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989ee4);
}
