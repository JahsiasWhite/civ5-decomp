#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e750]
int l_Add_0072e750(lua_State* L);
// src: EXE [0x0098e2e4]
extern const char g_szAdd_0098e2e4[];
// src: GUESS (confidence: medium) [0x00746c30]
int l_Call_00746c30(lua_State* L);
// src: EXE [0x0098e2e8]
extern const char g_szCall_0098e2e8[];
// src: GUESS (confidence: medium) [0x00705990]
int l_CallImmediate_00705990(lua_State* L);
// src: EXE [0x0098e2f0]
extern const char g_szCallImmediate_0098e2f0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e300]
extern const char g_szCount_0098e300[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e308]
extern const char g_szDispatch_0098e308[];
// src: GUESS (confidence: medium) [0x00719b60]
int l_Remove_00719b60(lua_State* L);
// src: EXE [0x0098e314]
extern const char g_szRemove_0098e314[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e31c]
extern const char g_szRemoveAll_0098e31c[];

// src: GUESS (confidence: medium) [0x00751850]
void RegisterMethods_00751850(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e750, 1);
    lua_setfield(L, -3, g_szAdd_0098e2e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746c30, 1);
    lua_setfield(L, -3, g_szCall_0098e2e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705990, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e2f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e300);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e308);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719b60, 1);
    lua_setfield(L, -3, g_szRemove_0098e314);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e31c);
}
