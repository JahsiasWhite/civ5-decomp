#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728f90]
int l_Add_00728f90(lua_State* L);
// src: EXE [0x00989f40]
extern const char g_szAdd_00989f40[];
// src: GUESS (confidence: medium) [0x00744500]
int l_Call_00744500(lua_State* L);
// src: EXE [0x00989f44]
extern const char g_szCall_00989f44[];
// src: GUESS (confidence: medium) [0x00703060]
int l_CallImmediate_00703060(lua_State* L);
// src: EXE [0x00989f4c]
extern const char g_szCallImmediate_00989f4c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989f5c]
extern const char g_szCount_00989f5c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989f64]
extern const char g_szDispatch_00989f64[];
// src: GUESS (confidence: medium) [0x00712db0]
int l_Remove_00712db0(lua_State* L);
// src: EXE [0x00989f70]
extern const char g_szRemove_00989f70[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989f78]
extern const char g_szRemoveAll_00989f78[];

// src: GUESS (confidence: medium) [0x0074b250]
void RegisterMethods_0074b250(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728f90, 1);
    lua_setfield(L, -3, g_szAdd_00989f40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744500, 1);
    lua_setfield(L, -3, g_szCall_00989f44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703060, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989f4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989f5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989f64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712db0, 1);
    lua_setfield(L, -3, g_szRemove_00989f70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989f78);
}
