#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072de50]
int l_Add_0072de50(lua_State* L);
// src: EXE [0x0098dbf4]
extern const char g_szAdd_0098dbf4[];
// src: GUESS (confidence: medium) [0x007467b0]
int l_Call_007467b0(lua_State* L);
// src: EXE [0x0098dbf8]
extern const char g_szCall_0098dbf8[];
// src: GUESS (confidence: medium) [0x00705680]
int l_CallImmediate_00705680(lua_State* L);
// src: EXE [0x0098dc00]
extern const char g_szCallImmediate_0098dc00[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098dc10]
extern const char g_szCount_0098dc10[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098dc18]
extern const char g_szDispatch_0098dc18[];
// src: GUESS (confidence: medium) [0x00719020]
int l_Remove_00719020(lua_State* L);
// src: EXE [0x0098dc24]
extern const char g_szRemove_0098dc24[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098dc2c]
extern const char g_szRemoveAll_0098dc2c[];

// src: GUESS (confidence: medium) [0x00750b90]
void RegisterMethods_00750b90(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072de50, 1);
    lua_setfield(L, -3, g_szAdd_0098dbf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007467b0, 1);
    lua_setfield(L, -3, g_szCall_0098dbf8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705680, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098dc00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098dc10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098dc18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719020, 1);
    lua_setfield(L, -3, g_szRemove_0098dc24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098dc2c);
}
