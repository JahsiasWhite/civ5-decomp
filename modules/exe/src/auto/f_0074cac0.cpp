#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a490]
int l_Add_0072a490(lua_State* L);
// src: EXE [0x0098af70]
extern const char g_szAdd_0098af70[];
// src: GUESS (confidence: medium) [0x00744de0]
int l_Call_00744de0(lua_State* L);
// src: EXE [0x0098af74]
extern const char g_szCall_0098af74[];
// src: GUESS (confidence: medium) [0x00703940]
int l_CallImmediate_00703940(lua_State* L);
// src: EXE [0x0098af7c]
extern const char g_szCallImmediate_0098af7c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098af8c]
extern const char g_szCount_0098af8c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098af94]
extern const char g_szDispatch_0098af94[];
// src: GUESS (confidence: medium) [0x007147f0]
int l_Remove_007147f0(lua_State* L);
// src: EXE [0x0098afa0]
extern const char g_szRemove_0098afa0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098afa8]
extern const char g_szRemoveAll_0098afa8[];

// src: GUESS (confidence: medium) [0x0074cac0]
void RegisterMethods_0074cac0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a490, 1);
    lua_setfield(L, -3, g_szAdd_0098af70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744de0, 1);
    lua_setfield(L, -3, g_szCall_0098af74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703940, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098af7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098af8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098af94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007147f0, 1);
    lua_setfield(L, -3, g_szRemove_0098afa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098afa8);
}
