#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729110]
int l_Add_00729110(lua_State* L);
// src: EXE [0x0098a068]
extern const char g_szAdd_0098a068[];
// src: GUESS (confidence: medium) [0x007445c0]
int l_Call_007445c0(lua_State* L);
// src: EXE [0x0098a06c]
extern const char g_szCall_0098a06c[];
// src: GUESS (confidence: medium) [0x007030e0]
int l_CallImmediate_007030e0(lua_State* L);
// src: EXE [0x0098a074]
extern const char g_szCallImmediate_0098a074[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a084]
extern const char g_szCount_0098a084[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a08c]
extern const char g_szDispatch_0098a08c[];
// src: GUESS (confidence: medium) [0x00712f90]
int l_Remove_00712f90(lua_State* L);
// src: EXE [0x0098a098]
extern const char g_szRemove_0098a098[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a0a0]
extern const char g_szRemoveAll_0098a0a0[];

// src: GUESS (confidence: medium) [0x0074b470]
void RegisterMethods_0074b470(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729110, 1);
    lua_setfield(L, -3, g_szAdd_0098a068);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007445c0, 1);
    lua_setfield(L, -3, g_szCall_0098a06c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007030e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a074);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a084);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a08c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712f90, 1);
    lua_setfield(L, -3, g_szRemove_0098a098);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a0a0);
}
