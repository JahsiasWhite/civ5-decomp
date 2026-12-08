#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007303d0]
int l_Add_007303d0(lua_State* L);
// src: EXE [0x0098f8dc]
extern const char g_szAdd_0098f8dc[];
// src: GUESS (confidence: medium) [0x00706990]
int l_Call_00706990(lua_State* L);
// src: EXE [0x0098f8e0]
extern const char g_szCall_0098f8e0[];
// src: GUESS (confidence: medium) [0x007069d0]
int l_CallImmediate_007069d0(lua_State* L);
// src: EXE [0x0098f8e8]
extern const char g_szCallImmediate_0098f8e8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f8f8]
extern const char g_szCount_0098f8f8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f900]
extern const char g_szDispatch_0098f900[];
// src: GUESS (confidence: medium) [0x0071bf00]
int l_Remove_0071bf00(lua_State* L);
// src: EXE [0x0098f90c]
extern const char g_szRemove_0098f90c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f914]
extern const char g_szRemoveAll_0098f914[];

// src: GUESS (confidence: medium) [0x0073dfa0]
void RegisterMethods_0073dfa0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007303d0, 1);
    lua_setfield(L, -3, g_szAdd_0098f8dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706990, 1);
    lua_setfield(L, -3, g_szCall_0098f8e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007069d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f8e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f8f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f900);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071bf00, 1);
    lua_setfield(L, -3, g_szRemove_0098f90c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f914);
}
