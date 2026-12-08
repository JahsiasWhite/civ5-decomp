#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a790]
int l_Add_0072a790(lua_State* L);
// src: EXE [0x0098b1c0]
extern const char g_szAdd_0098b1c0[];
// src: GUESS (confidence: medium) [0x00744fc0]
int l_Call_00744fc0(lua_State* L);
// src: EXE [0x0098b1c4]
extern const char g_szCall_0098b1c4[];
// src: GUESS (confidence: medium) [0x00703ae0]
int l_CallImmediate_00703ae0(lua_State* L);
// src: EXE [0x0098b1cc]
extern const char g_szCallImmediate_0098b1cc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b1dc]
extern const char g_szCount_0098b1dc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b1e4]
extern const char g_szDispatch_0098b1e4[];
// src: GUESS (confidence: medium) [0x00714bb0]
int l_Remove_00714bb0(lua_State* L);
// src: EXE [0x0098b1f0]
extern const char g_szRemove_0098b1f0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b1f8]
extern const char g_szRemoveAll_0098b1f8[];

// src: GUESS (confidence: medium) [0x0074cf00]
void RegisterMethods_0074cf00(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a790, 1);
    lua_setfield(L, -3, g_szAdd_0098b1c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744fc0, 1);
    lua_setfield(L, -3, g_szCall_0098b1c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703ae0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b1cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b1dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b1e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714bb0, 1);
    lua_setfield(L, -3, g_szRemove_0098b1f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b1f8);
}
