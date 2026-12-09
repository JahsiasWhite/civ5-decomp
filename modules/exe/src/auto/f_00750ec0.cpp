#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e090]
int l_Add_0072e090(lua_State* L);
// src: EXE [0x0098ddb0]
extern const char g_szAdd_0098ddb0[];
// src: GUESS (confidence: medium) [0x007468d0]
int l_Call_007468d0(lua_State* L);
// src: EXE [0x0098ddb4]
extern const char g_szCall_0098ddb4[];
// src: GUESS (confidence: medium) [0x00705750]
int l_CallImmediate_00705750(lua_State* L);
// src: EXE [0x0098ddbc]
extern const char g_szCallImmediate_0098ddbc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ddcc]
extern const char g_szCount_0098ddcc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ddd4]
extern const char g_szDispatch_0098ddd4[];
// src: GUESS (confidence: medium) [0x007192f0]
int l_Remove_007192f0(lua_State* L);
// src: EXE [0x0098dde0]
extern const char g_szRemove_0098dde0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098dde8]
extern const char g_szRemoveAll_0098dde8[];

// src: GUESS (confidence: medium) [0x00750ec0]
void RegisterMethods_00750ec0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e090, 1);
    lua_setfield(L, -3, g_szAdd_0098ddb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007468d0, 1);
    lua_setfield(L, -3, g_szCall_0098ddb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705750, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ddbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ddcc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ddd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007192f0, 1);
    lua_setfield(L, -3, g_szRemove_0098dde0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098dde8);
}
