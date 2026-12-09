#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f110]
int l_Add_0072f110(lua_State* L);
// src: EXE [0x0098ea68]
extern const char g_szAdd_0098ea68[];
// src: GUESS (confidence: medium) [0x00747070]
int l_Call_00747070(lua_State* L);
// src: EXE [0x0098ea6c]
extern const char g_szCall_0098ea6c[];
// src: GUESS (confidence: medium) [0x00705dd0]
int l_CallImmediate_00705dd0(lua_State* L);
// src: EXE [0x0098ea74]
extern const char g_szCallImmediate_0098ea74[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ea84]
extern const char g_szCount_0098ea84[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ea8c]
extern const char g_szDispatch_0098ea8c[];
// src: GUESS (confidence: medium) [0x0071a790]
int l_Remove_0071a790(lua_State* L);
// src: EXE [0x0098ea98]
extern const char g_szRemove_0098ea98[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098eaa0]
extern const char g_szRemoveAll_0098eaa0[];

// src: GUESS (confidence: medium) [0x00752410]
void RegisterMethods_00752410(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f110, 1);
    lua_setfield(L, -3, g_szAdd_0098ea68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747070, 1);
    lua_setfield(L, -3, g_szCall_0098ea6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705dd0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ea74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ea84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ea8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a790, 1);
    lua_setfield(L, -3, g_szRemove_0098ea98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098eaa0);
}
