#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a6d0]
int l_Add_0072a6d0(lua_State* L);
// src: EXE [0x0098b12c]
extern const char g_szAdd_0098b12c[];
// src: GUESS (confidence: medium) [0x00744f50]
int l_Call_00744f50(lua_State* L);
// src: EXE [0x0098b130]
extern const char g_szCall_0098b130[];
// src: GUESS (confidence: medium) [0x00703a80]
int l_CallImmediate_00703a80(lua_State* L);
// src: EXE [0x0098b138]
extern const char g_szCallImmediate_0098b138[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b148]
extern const char g_szCount_0098b148[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b150]
extern const char g_szDispatch_0098b150[];
// src: GUESS (confidence: medium) [0x00714ac0]
int l_Remove_00714ac0(lua_State* L);
// src: EXE [0x0098b15c]
extern const char g_szRemove_0098b15c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b164]
extern const char g_szRemoveAll_0098b164[];

// src: GUESS (confidence: medium) [0x0074cdf0]
void RegisterMethods_0074cdf0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a6d0, 1);
    lua_setfield(L, -3, g_szAdd_0098b12c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744f50, 1);
    lua_setfield(L, -3, g_szCall_0098b130);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703a80, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b138);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b148);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b150);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714ac0, 1);
    lua_setfield(L, -3, g_szRemove_0098b15c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b164);
}
