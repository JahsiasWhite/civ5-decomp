#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e5d0]
int l_Add_0072e5d0(lua_State* L);
// src: EXE [0x0098e1bc]
extern const char g_szAdd_0098e1bc[];
// src: GUESS (confidence: medium) [0x00746b70]
int l_Call_00746b70(lua_State* L);
// src: EXE [0x0098e1c0]
extern const char g_szCall_0098e1c0[];
// src: GUESS (confidence: medium) [0x00705910]
int l_CallImmediate_00705910(lua_State* L);
// src: EXE [0x0098e1c8]
extern const char g_szCallImmediate_0098e1c8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e1d8]
extern const char g_szCount_0098e1d8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e1e0]
extern const char g_szDispatch_0098e1e0[];
// src: GUESS (confidence: medium) [0x00719980]
int l_Remove_00719980(lua_State* L);
// src: EXE [0x0098e1ec]
extern const char g_szRemove_0098e1ec[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e1f4]
extern const char g_szRemoveAll_0098e1f4[];

// src: GUESS (confidence: medium) [0x00751630]
void RegisterMethods_00751630(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e5d0, 1);
    lua_setfield(L, -3, g_szAdd_0098e1bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746b70, 1);
    lua_setfield(L, -3, g_szCall_0098e1c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705910, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e1c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e1d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e1e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719980, 1);
    lua_setfield(L, -3, g_szRemove_0098e1ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e1f4);
}
