#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d790]
int l_Add_0072d790(lua_State* L);
// src: EXE [0x0098d6c0]
extern const char g_szAdd_0098d6c0[];
// src: GUESS (confidence: medium) [0x007465d0]
int l_Call_007465d0(lua_State* L);
// src: EXE [0x0098d6c4]
extern const char g_szCall_0098d6c4[];
// src: GUESS (confidence: medium) [0x007052f0]
int l_CallImmediate_007052f0(lua_State* L);
// src: EXE [0x0098d6cc]
extern const char g_szCallImmediate_0098d6cc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d6dc]
extern const char g_szCount_0098d6dc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d6e4]
extern const char g_szDispatch_0098d6e4[];
// src: GUESS (confidence: medium) [0x007187b0]
int l_Remove_007187b0(lua_State* L);
// src: EXE [0x0098d6f0]
extern const char g_szRemove_0098d6f0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d6f8]
extern const char g_szRemoveAll_0098d6f8[];

// src: GUESS (confidence: medium) [0x00750640]
void RegisterMethods_00750640(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d790, 1);
    lua_setfield(L, -3, g_szAdd_0098d6c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007465d0, 1);
    lua_setfield(L, -3, g_szCall_0098d6c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007052f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d6cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d6dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d6e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007187b0, 1);
    lua_setfield(L, -3, g_szRemove_0098d6f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d6f8);
}
