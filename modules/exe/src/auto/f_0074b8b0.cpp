#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729410]
int l_Add_00729410(lua_State* L);
// src: EXE [0x0098a2b8]
extern const char g_szAdd_0098a2b8[];
// src: GUESS (confidence: medium) [0x00744740]
int l_Call_00744740(lua_State* L);
// src: EXE [0x0098a2bc]
extern const char g_szCall_0098a2bc[];
// src: GUESS (confidence: medium) [0x007031e0]
int l_CallImmediate_007031e0(lua_State* L);
// src: EXE [0x0098a2c4]
extern const char g_szCallImmediate_0098a2c4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a2d4]
extern const char g_szCount_0098a2d4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a2dc]
extern const char g_szDispatch_0098a2dc[];
// src: GUESS (confidence: medium) [0x00713350]
int l_Remove_00713350(lua_State* L);
// src: EXE [0x0098a2e8]
extern const char g_szRemove_0098a2e8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a2f0]
extern const char g_szRemoveAll_0098a2f0[];

// src: GUESS (confidence: medium) [0x0074b8b0]
void RegisterMethods_0074b8b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729410, 1);
    lua_setfield(L, -3, g_szAdd_0098a2b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744740, 1);
    lua_setfield(L, -3, g_szCall_0098a2bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007031e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a2c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a2d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a2dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713350, 1);
    lua_setfield(L, -3, g_szRemove_0098a2e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a2f0);
}
