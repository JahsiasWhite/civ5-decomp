#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e2d0]
int l_Add_0072e2d0(lua_State* L);
// src: EXE [0x0098df6c]
extern const char g_szAdd_0098df6c[];
// src: GUESS (confidence: medium) [0x007469f0]
int l_Call_007469f0(lua_State* L);
// src: EXE [0x0098df70]
extern const char g_szCall_0098df70[];
// src: GUESS (confidence: medium) [0x00705810]
int l_CallImmediate_00705810(lua_State* L);
// src: EXE [0x0098df78]
extern const char g_szCallImmediate_0098df78[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098df88]
extern const char g_szCount_0098df88[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098df90]
extern const char g_szDispatch_0098df90[];
// src: GUESS (confidence: medium) [0x007195c0]
int l_Remove_007195c0(lua_State* L);
// src: EXE [0x0098df9c]
extern const char g_szRemove_0098df9c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098dfa4]
extern const char g_szRemoveAll_0098dfa4[];

// src: GUESS (confidence: medium) [0x007511f0]
void RegisterMethods_007511f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e2d0, 1);
    lua_setfield(L, -3, g_szAdd_0098df6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007469f0, 1);
    lua_setfield(L, -3, g_szCall_0098df70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705810, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098df78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098df88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098df90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007195c0, 1);
    lua_setfield(L, -3, g_szRemove_0098df9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098dfa4);
}
