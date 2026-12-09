#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e990]
int l_Add_0072e990(lua_State* L);
// src: EXE [0x0098e4a0]
extern const char g_szAdd_0098e4a0[];
// src: GUESS (confidence: medium) [0x00746d50]
int l_Call_00746d50(lua_State* L);
// src: EXE [0x0098e4a4]
extern const char g_szCall_0098e4a4[];
// src: GUESS (confidence: medium) [0x00705a50]
int l_CallImmediate_00705a50(lua_State* L);
// src: EXE [0x0098e4ac]
extern const char g_szCallImmediate_0098e4ac[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e4bc]
extern const char g_szCount_0098e4bc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e4c4]
extern const char g_szDispatch_0098e4c4[];
// src: GUESS (confidence: medium) [0x00719e30]
int l_Remove_00719e30(lua_State* L);
// src: EXE [0x0098e4d0]
extern const char g_szRemove_0098e4d0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e4d8]
extern const char g_szRemoveAll_0098e4d8[];

// src: GUESS (confidence: medium) [0x00751b80]
void RegisterMethods_00751b80(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e990, 1);
    lua_setfield(L, -3, g_szAdd_0098e4a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746d50, 1);
    lua_setfield(L, -3, g_szCall_0098e4a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705a50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e4ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e4bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e4c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719e30, 1);
    lua_setfield(L, -3, g_szRemove_0098e4d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e4d8);
}
