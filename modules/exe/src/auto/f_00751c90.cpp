#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ea50]
int l_Add_0072ea50(lua_State* L);
// src: EXE [0x0098e534]
extern const char g_szAdd_0098e534[];
// src: GUESS (confidence: medium) [0x00746db0]
int l_Call_00746db0(lua_State* L);
// src: EXE [0x0098e538]
extern const char g_szCall_0098e538[];
// src: GUESS (confidence: medium) [0x00705a90]
int l_CallImmediate_00705a90(lua_State* L);
// src: EXE [0x0098e540]
extern const char g_szCallImmediate_0098e540[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e550]
extern const char g_szCount_0098e550[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e558]
extern const char g_szDispatch_0098e558[];
// src: GUESS (confidence: medium) [0x00719f20]
int l_Remove_00719f20(lua_State* L);
// src: EXE [0x0098e564]
extern const char g_szRemove_0098e564[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e56c]
extern const char g_szRemoveAll_0098e56c[];

// src: GUESS (confidence: medium) [0x00751c90]
void RegisterMethods_00751c90(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ea50, 1);
    lua_setfield(L, -3, g_szAdd_0098e534);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746db0, 1);
    lua_setfield(L, -3, g_szCall_0098e538);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705a90, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e540);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e550);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e558);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719f20, 1);
    lua_setfield(L, -3, g_szRemove_0098e564);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e56c);
}
