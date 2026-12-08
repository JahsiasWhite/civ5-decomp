#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fdd0]
int l_Add_0072fdd0(lua_State* L);
// src: EXE [0x0098f43c]
extern const char g_szAdd_0098f43c[];
// src: GUESS (confidence: medium) [0x007065d0]
int l_Call_007065d0(lua_State* L);
// src: EXE [0x0098f440]
extern const char g_szCall_0098f440[];
// src: GUESS (confidence: medium) [0x00706610]
int l_CallImmediate_00706610(lua_State* L);
// src: EXE [0x0098f448]
extern const char g_szCallImmediate_0098f448[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f458]
extern const char g_szCount_0098f458[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f460]
extern const char g_szDispatch_0098f460[];
// src: GUESS (confidence: medium) [0x0071b780]
int l_Remove_0071b780(lua_State* L);
// src: EXE [0x0098f46c]
extern const char g_szRemove_0098f46c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f474]
extern const char g_szRemoveAll_0098f474[];

// src: GUESS (confidence: medium) [0x0073d330]
void RegisterMethods_0073d330(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fdd0, 1);
    lua_setfield(L, -3, g_szAdd_0098f43c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007065d0, 1);
    lua_setfield(L, -3, g_szCall_0098f440);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706610, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f448);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f458);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f460);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b780, 1);
    lua_setfield(L, -3, g_szRemove_0098f46c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f474);
}
