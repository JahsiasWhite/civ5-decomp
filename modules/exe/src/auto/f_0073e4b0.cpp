#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730610]
int l_Add_00730610(lua_State* L);
// src: EXE [0x0098fa98]
extern const char g_szAdd_0098fa98[];
// src: GUESS (confidence: medium) [0x00706b10]
int l_Call_00706b10(lua_State* L);
// src: EXE [0x0098fa9c]
extern const char g_szCall_0098fa9c[];
// src: GUESS (confidence: medium) [0x00706b50]
int l_CallImmediate_00706b50(lua_State* L);
// src: EXE [0x0098faa4]
extern const char g_szCallImmediate_0098faa4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fab4]
extern const char g_szCount_0098fab4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fabc]
extern const char g_szDispatch_0098fabc[];
// src: GUESS (confidence: medium) [0x0071c1d0]
int l_Remove_0071c1d0(lua_State* L);
// src: EXE [0x0098fac8]
extern const char g_szRemove_0098fac8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fad0]
extern const char g_szRemoveAll_0098fad0[];

// src: GUESS (confidence: medium) [0x0073e4b0]
void RegisterMethods_0073e4b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730610, 1);
    lua_setfield(L, -3, g_szAdd_0098fa98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706b10, 1);
    lua_setfield(L, -3, g_szCall_0098fa9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706b50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098faa4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fab4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fabc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c1d0, 1);
    lua_setfield(L, -3, g_szRemove_0098fac8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fad0);
}
