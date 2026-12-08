#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a250]
int l_Add_0072a250(lua_State* L);
// src: EXE [0x0098adb4]
extern const char g_szAdd_0098adb4[];
// src: GUESS (confidence: medium) [0x00744c90]
int l_Call_00744c90(lua_State* L);
// src: EXE [0x0098adb8]
extern const char g_szCall_0098adb8[];
// src: GUESS (confidence: medium) [0x00703830]
int l_CallImmediate_00703830(lua_State* L);
// src: EXE [0x0098adc0]
extern const char g_szCallImmediate_0098adc0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098add0]
extern const char g_szCount_0098add0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098add8]
extern const char g_szDispatch_0098add8[];
// src: GUESS (confidence: medium) [0x00714520]
int l_Remove_00714520(lua_State* L);
// src: EXE [0x0098ade4]
extern const char g_szRemove_0098ade4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098adec]
extern const char g_szRemoveAll_0098adec[];

// src: GUESS (confidence: medium) [0x0074c790]
void RegisterMethods_0074c790(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a250, 1);
    lua_setfield(L, -3, g_szAdd_0098adb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744c90, 1);
    lua_setfield(L, -3, g_szCall_0098adb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703830, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098adc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098add0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098add8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714520, 1);
    lua_setfield(L, -3, g_szRemove_0098ade4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098adec);
}
