#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730cd0]
int l_Add_00730cd0(lua_State* L);
// src: EXE [0x0098ffcc]
extern const char g_szAdd_0098ffcc[];
// src: GUESS (confidence: medium) [0x00747500]
int l_Call_00747500(lua_State* L);
// src: EXE [0x0098ffd0]
extern const char g_szCall_0098ffd0[];
// src: GUESS (confidence: medium) [0x00706e00]
int l_CallImmediate_00706e00(lua_State* L);
// src: EXE [0x0098ffd8]
extern const char g_szCallImmediate_0098ffd8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ffe8]
extern const char g_szCount_0098ffe8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fff0]
extern const char g_szDispatch_0098fff0[];
// src: GUESS (confidence: medium) [0x0071ca40]
int l_Remove_0071ca40(lua_State* L);
// src: EXE [0x0098fffc]
extern const char g_szRemove_0098fffc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990004]
extern const char g_szRemoveAll_00990004[];

// src: GUESS (confidence: medium) [0x007530e0]
void RegisterMethods_007530e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730cd0, 1);
    lua_setfield(L, -3, g_szAdd_0098ffcc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747500, 1);
    lua_setfield(L, -3, g_szCall_0098ffd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706e00, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ffd8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ffe8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fff0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ca40, 1);
    lua_setfield(L, -3, g_szRemove_0098fffc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990004);
}
