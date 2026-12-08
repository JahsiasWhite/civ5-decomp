#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728c90]
int l_Add_00728c90(lua_State* L);
// src: EXE [0x00989cf0]
extern const char g_szAdd_00989cf0[];
// src: GUESS (confidence: medium) [0x00744380]
int l_Call_00744380(lua_State* L);
// src: EXE [0x00989cf4]
extern const char g_szCall_00989cf4[];
// src: GUESS (confidence: medium) [0x00702f60]
int l_CallImmediate_00702f60(lua_State* L);
// src: EXE [0x00989cfc]
extern const char g_szCallImmediate_00989cfc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989d0c]
extern const char g_szCount_00989d0c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989d14]
extern const char g_szDispatch_00989d14[];
// src: GUESS (confidence: medium) [0x007129f0]
int l_Remove_007129f0(lua_State* L);
// src: EXE [0x00989d20]
extern const char g_szRemove_00989d20[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989d28]
extern const char g_szRemoveAll_00989d28[];

// src: GUESS (confidence: medium) [0x0074ae10]
void RegisterMethods_0074ae10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728c90, 1);
    lua_setfield(L, -3, g_szAdd_00989cf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744380, 1);
    lua_setfield(L, -3, g_szCall_00989cf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702f60, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989cfc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989d0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989d14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007129f0, 1);
    lua_setfield(L, -3, g_szRemove_00989d20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989d28);
}
