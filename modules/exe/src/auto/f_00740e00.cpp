#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731e10]
int l_Add_00731e10(lua_State* L);
// src: EXE [0x00990d18]
extern const char g_szAdd_00990d18[];
// src: GUESS (confidence: medium) [0x00707b10]
int l_Call_00707b10(lua_State* L);
// src: EXE [0x00990d1c]
extern const char g_szCall_00990d1c[];
// src: GUESS (confidence: medium) [0x00707b80]
int l_CallImmediate_00707b80(lua_State* L);
// src: EXE [0x00990d24]
extern const char g_szCallImmediate_00990d24[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990d34]
extern const char g_szCount_00990d34[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990d3c]
extern const char g_szDispatch_00990d3c[];
// src: GUESS (confidence: medium) [0x0071dfd0]
int l_Remove_0071dfd0(lua_State* L);
// src: EXE [0x00990d48]
extern const char g_szRemove_00990d48[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990d50]
extern const char g_szRemoveAll_00990d50[];

// src: GUESS (confidence: medium) [0x00740e00]
void RegisterMethods_00740e00(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731e10, 1);
    lua_setfield(L, -3, g_szAdd_00990d18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707b10, 1);
    lua_setfield(L, -3, g_szCall_00990d1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707b80, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990d24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990d34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990d3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071dfd0, 1);
    lua_setfield(L, -3, g_szRemove_00990d48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990d50);
}
