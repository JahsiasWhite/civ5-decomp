#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728d50]
int l_Add_00728d50(lua_State* L);
// src: EXE [0x00989d84]
extern const char g_szAdd_00989d84[];
// src: GUESS (confidence: medium) [0x007443e0]
int l_Call_007443e0(lua_State* L);
// src: EXE [0x00989d88]
extern const char g_szCall_00989d88[];
// src: GUESS (confidence: medium) [0x00702fa0]
int l_CallImmediate_00702fa0(lua_State* L);
// src: EXE [0x00989d90]
extern const char g_szCallImmediate_00989d90[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989da0]
extern const char g_szCount_00989da0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989da8]
extern const char g_szDispatch_00989da8[];
// src: GUESS (confidence: medium) [0x00712ae0]
int l_Remove_00712ae0(lua_State* L);
// src: EXE [0x00989db4]
extern const char g_szRemove_00989db4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989dbc]
extern const char g_szRemoveAll_00989dbc[];

// src: GUESS (confidence: medium) [0x0074af20]
void RegisterMethods_0074af20(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728d50, 1);
    lua_setfield(L, -3, g_szAdd_00989d84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007443e0, 1);
    lua_setfield(L, -3, g_szCall_00989d88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702fa0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989d90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989da0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989da8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712ae0, 1);
    lua_setfield(L, -3, g_szRemove_00989db4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989dbc);
}
