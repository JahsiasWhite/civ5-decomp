#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728750]
int l_Add_00728750(lua_State* L);
// src: EXE [0x009898e4]
extern const char g_szAdd_009898e4[];
// src: GUESS (confidence: medium) [0x00702d20]
int l_Call_00702d20(lua_State* L);
// src: EXE [0x009898e8]
extern const char g_szCall_009898e8[];
// src: GUESS (confidence: medium) [0x00702d60]
int l_CallImmediate_00702d60(lua_State* L);
// src: EXE [0x009898f0]
extern const char g_szCallImmediate_009898f0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989900]
extern const char g_szCount_00989900[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989908]
extern const char g_szDispatch_00989908[];
// src: GUESS (confidence: medium) [0x00712360]
int l_Remove_00712360(lua_State* L);
// src: EXE [0x00989914]
extern const char g_szRemove_00989914[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098991c]
extern const char g_szRemoveAll_0098991c[];

// src: GUESS (confidence: medium) [0x007347e0]
void RegisterMethods_007347e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728750, 1);
    lua_setfield(L, -3, g_szAdd_009898e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00702d20, 1);
    lua_setfield(L, -3, g_szCall_009898e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702d60, 1);
    lua_setfield(L, -3, g_szCallImmediate_009898f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989900);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989908);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712360, 1);
    lua_setfield(L, -3, g_szRemove_00989914);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098991c);
}
