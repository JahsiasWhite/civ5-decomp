#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007294d0]
int l_Add_007294d0(lua_State* L);
// src: EXE [0x0098a34c]
extern const char g_szAdd_0098a34c[];
// src: GUESS (confidence: medium) [0x007447a0]
int l_Call_007447a0(lua_State* L);
// src: EXE [0x0098a350]
extern const char g_szCall_0098a350[];
// src: GUESS (confidence: medium) [0x00703220]
int l_CallImmediate_00703220(lua_State* L);
// src: EXE [0x0098a358]
extern const char g_szCallImmediate_0098a358[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a368]
extern const char g_szCount_0098a368[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a370]
extern const char g_szDispatch_0098a370[];
// src: GUESS (confidence: medium) [0x00713440]
int l_Remove_00713440(lua_State* L);
// src: EXE [0x0098a37c]
extern const char g_szRemove_0098a37c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a384]
extern const char g_szRemoveAll_0098a384[];

// src: GUESS (confidence: medium) [0x0074b9c0]
void RegisterMethods_0074b9c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007294d0, 1);
    lua_setfield(L, -3, g_szAdd_0098a34c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007447a0, 1);
    lua_setfield(L, -3, g_szCall_0098a350);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703220, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a358);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a368);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a370);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713440, 1);
    lua_setfield(L, -3, g_szRemove_0098a37c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a384);
}
