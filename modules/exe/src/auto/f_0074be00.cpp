#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007297d0]
int l_Add_007297d0(lua_State* L);
// src: EXE [0x0098a59c]
extern const char g_szAdd_0098a59c[];
// src: GUESS (confidence: medium) [0x00744920]
int l_Call_00744920(lua_State* L);
// src: EXE [0x0098a5a0]
extern const char g_szCall_0098a5a0[];
// src: GUESS (confidence: medium) [0x00703320]
int l_CallImmediate_00703320(lua_State* L);
// src: EXE [0x0098a5a8]
extern const char g_szCallImmediate_0098a5a8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a5b8]
extern const char g_szCount_0098a5b8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a5c0]
extern const char g_szDispatch_0098a5c0[];
// src: GUESS (confidence: medium) [0x00713800]
int l_Remove_00713800(lua_State* L);
// src: EXE [0x0098a5cc]
extern const char g_szRemove_0098a5cc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a5d4]
extern const char g_szRemoveAll_0098a5d4[];

// src: GUESS (confidence: medium) [0x0074be00]
void RegisterMethods_0074be00(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007297d0, 1);
    lua_setfield(L, -3, g_szAdd_0098a59c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744920, 1);
    lua_setfield(L, -3, g_szCall_0098a5a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703320, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a5a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a5b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a5c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713800, 1);
    lua_setfield(L, -3, g_szRemove_0098a5cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a5d4);
}
