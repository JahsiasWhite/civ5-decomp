#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fa10]
int l_Add_0072fa10(lua_State* L);
// src: EXE [0x0098f158]
extern const char g_szAdd_0098f158[];
// src: GUESS (confidence: medium) [0x00706350]
int l_Call_00706350(lua_State* L);
// src: EXE [0x0098f15c]
extern const char g_szCall_0098f15c[];
// src: GUESS (confidence: medium) [0x00706390]
int l_CallImmediate_00706390(lua_State* L);
// src: EXE [0x0098f164]
extern const char g_szCallImmediate_0098f164[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f174]
extern const char g_szCount_0098f174[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f17c]
extern const char g_szDispatch_0098f17c[];
// src: GUESS (confidence: medium) [0x0071b2d0]
int l_Remove_0071b2d0(lua_State* L);
// src: EXE [0x0098f188]
extern const char g_szRemove_0098f188[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f190]
extern const char g_szRemoveAll_0098f190[];

// src: GUESS (confidence: medium) [0x0073cab0]
void RegisterMethods_0073cab0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fa10, 1);
    lua_setfield(L, -3, g_szAdd_0098f158);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706350, 1);
    lua_setfield(L, -3, g_szCall_0098f15c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706390, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f164);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f174);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f17c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b2d0, 1);
    lua_setfield(L, -3, g_szRemove_0098f188);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f190);
}
