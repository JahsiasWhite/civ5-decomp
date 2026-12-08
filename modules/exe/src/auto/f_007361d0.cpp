#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a010]
int l_Add_0072a010(lua_State* L);
// src: EXE [0x0098abf8]
extern const char g_szAdd_0098abf8[];
// src: GUESS (confidence: medium) [0x007036f0]
int l_Call_007036f0(lua_State* L);
// src: EXE [0x0098abfc]
extern const char g_szCall_0098abfc[];
// src: GUESS (confidence: medium) [0x00703730]
int l_CallImmediate_00703730(lua_State* L);
// src: EXE [0x0098ac04]
extern const char g_szCallImmediate_0098ac04[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ac14]
extern const char g_szCount_0098ac14[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ac1c]
extern const char g_szDispatch_0098ac1c[];
// src: GUESS (confidence: medium) [0x00714250]
int l_Remove_00714250(lua_State* L);
// src: EXE [0x0098ac28]
extern const char g_szRemove_0098ac28[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ac30]
extern const char g_szRemoveAll_0098ac30[];

// src: GUESS (confidence: medium) [0x007361d0]
void RegisterMethods_007361d0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a010, 1);
    lua_setfield(L, -3, g_szAdd_0098abf8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007036f0, 1);
    lua_setfield(L, -3, g_szCall_0098abfc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703730, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ac04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ac14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ac1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714250, 1);
    lua_setfield(L, -3, g_szRemove_0098ac28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ac30);
}
