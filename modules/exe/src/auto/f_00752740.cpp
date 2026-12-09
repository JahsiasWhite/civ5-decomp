#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f410]
int l_Add_0072f410(lua_State* L);
// src: EXE [0x0098ecb8]
extern const char g_szAdd_0098ecb8[];
// src: GUESS (confidence: medium) [0x00747190]
int l_Call_00747190(lua_State* L);
// src: EXE [0x0098ecbc]
extern const char g_szCall_0098ecbc[];
// src: GUESS (confidence: medium) [0x00705f20]
int l_CallImmediate_00705f20(lua_State* L);
// src: EXE [0x0098ecc4]
extern const char g_szCallImmediate_0098ecc4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ecd4]
extern const char g_szCount_0098ecd4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ecdc]
extern const char g_szDispatch_0098ecdc[];
// src: GUESS (confidence: medium) [0x0071ab50]
int l_Remove_0071ab50(lua_State* L);
// src: EXE [0x0098ece8]
extern const char g_szRemove_0098ece8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ecf0]
extern const char g_szRemoveAll_0098ecf0[];

// src: GUESS (confidence: medium) [0x00752740]
void RegisterMethods_00752740(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f410, 1);
    lua_setfield(L, -3, g_szAdd_0098ecb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747190, 1);
    lua_setfield(L, -3, g_szCall_0098ecbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705f20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ecc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ecd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ecdc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ab50, 1);
    lua_setfield(L, -3, g_szRemove_0098ece8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ecf0);
}
