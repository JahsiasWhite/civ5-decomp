#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007309d0]
int l_Add_007309d0(lua_State* L);
// src: EXE [0x0098fd7c]
extern const char g_szAdd_0098fd7c[];
// src: GUESS (confidence: medium) [0x00747370]
int l_Call_00747370(lua_State* L);
// src: EXE [0x0098fd80]
extern const char g_szCall_0098fd80[];
// src: GUESS (confidence: medium) [0x00706ce0]
int l_CallImmediate_00706ce0(lua_State* L);
// src: EXE [0x0098fd88]
extern const char g_szCallImmediate_0098fd88[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fd98]
extern const char g_szCount_0098fd98[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fda0]
extern const char g_szDispatch_0098fda0[];
// src: GUESS (confidence: medium) [0x0071c680]
int l_Remove_0071c680(lua_State* L);
// src: EXE [0x0098fdac]
extern const char g_szRemove_0098fdac[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fdb4]
extern const char g_szRemoveAll_0098fdb4[];

// src: GUESS (confidence: medium) [0x00752c90]
void RegisterMethods_00752c90(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007309d0, 1);
    lua_setfield(L, -3, g_szAdd_0098fd7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747370, 1);
    lua_setfield(L, -3, g_szCall_0098fd80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706ce0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fd88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fd98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fda0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c680, 1);
    lua_setfield(L, -3, g_szRemove_0098fdac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fdb4);
}
