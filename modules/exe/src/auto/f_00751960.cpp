#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e810]
int l_Add_0072e810(lua_State* L);
// src: EXE [0x0098e378]
extern const char g_szAdd_0098e378[];
// src: GUESS (confidence: medium) [0x00746c90]
int l_Call_00746c90(lua_State* L);
// src: EXE [0x0098e37c]
extern const char g_szCall_0098e37c[];
// src: GUESS (confidence: medium) [0x007059d0]
int l_CallImmediate_007059d0(lua_State* L);
// src: EXE [0x0098e384]
extern const char g_szCallImmediate_0098e384[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e394]
extern const char g_szCount_0098e394[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e39c]
extern const char g_szDispatch_0098e39c[];
// src: GUESS (confidence: medium) [0x00719c50]
int l_Remove_00719c50(lua_State* L);
// src: EXE [0x0098e3a8]
extern const char g_szRemove_0098e3a8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e3b0]
extern const char g_szRemoveAll_0098e3b0[];

// src: GUESS (confidence: medium) [0x00751960]
void RegisterMethods_00751960(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e810, 1);
    lua_setfield(L, -3, g_szAdd_0098e378);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746c90, 1);
    lua_setfield(L, -3, g_szCall_0098e37c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007059d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e384);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e394);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e39c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719c50, 1);
    lua_setfield(L, -3, g_szRemove_0098e3a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e3b0);
}
