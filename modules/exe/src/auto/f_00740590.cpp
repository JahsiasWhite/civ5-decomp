#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731a50]
int l_Add_00731a50(lua_State* L);
// src: EXE [0x00990a34]
extern const char g_szAdd_00990a34[];
// src: GUESS (confidence: medium) [0x00707740]
int l_Call_00707740(lua_State* L);
// src: EXE [0x00990a38]
extern const char g_szCall_00990a38[];
// src: GUESS (confidence: medium) [0x007077b0]
int l_CallImmediate_007077b0(lua_State* L);
// src: EXE [0x00990a40]
extern const char g_szCallImmediate_00990a40[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990a50]
extern const char g_szCount_00990a50[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990a58]
extern const char g_szDispatch_00990a58[];
// src: GUESS (confidence: medium) [0x0071db20]
int l_Remove_0071db20(lua_State* L);
// src: EXE [0x00990a64]
extern const char g_szRemove_00990a64[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990a6c]
extern const char g_szRemoveAll_00990a6c[];

// src: GUESS (confidence: medium) [0x00740590]
void RegisterMethods_00740590(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731a50, 1);
    lua_setfield(L, -3, g_szAdd_00990a34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707740, 1);
    lua_setfield(L, -3, g_szCall_00990a38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007077b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990a40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990a50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990a58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071db20, 1);
    lua_setfield(L, -3, g_szRemove_00990a64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990a6c);
}
