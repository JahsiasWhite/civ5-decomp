#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728810]
int l_Add_00728810(lua_State* L);
// src: EXE [0x00989978]
extern const char g_szAdd_00989978[];
// src: GUESS (confidence: medium) [0x00702da0]
int l_Call_00702da0(lua_State* L);
// src: EXE [0x0098997c]
extern const char g_szCall_0098997c[];
// src: GUESS (confidence: medium) [0x00702de0]
int l_CallImmediate_00702de0(lua_State* L);
// src: EXE [0x00989984]
extern const char g_szCallImmediate_00989984[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989994]
extern const char g_szCount_00989994[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098999c]
extern const char g_szDispatch_0098999c[];
// src: GUESS (confidence: medium) [0x00712450]
int l_Remove_00712450(lua_State* L);
// src: EXE [0x009899a8]
extern const char g_szRemove_009899a8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009899b0]
extern const char g_szRemoveAll_009899b0[];

// src: GUESS (confidence: medium) [0x00734990]
void RegisterMethods_00734990(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728810, 1);
    lua_setfield(L, -3, g_szAdd_00989978);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00702da0, 1);
    lua_setfield(L, -3, g_szCall_0098997c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702de0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989984);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989994);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098999c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712450, 1);
    lua_setfield(L, -3, g_szRemove_009899a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009899b0);
}
