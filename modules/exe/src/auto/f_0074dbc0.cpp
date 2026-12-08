#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b450]
int l_Add_0072b450(lua_State* L);
// src: EXE [0x0098bb94]
extern const char g_szAdd_0098bb94[];
// src: GUESS (confidence: medium) [0x007454b0]
int l_Call_007454b0(lua_State* L);
// src: EXE [0x0098bb98]
extern const char g_szCall_0098bb98[];
// src: GUESS (confidence: medium) [0x00704140]
int l_CallImmediate_00704140(lua_State* L);
// src: EXE [0x0098bba0]
extern const char g_szCallImmediate_0098bba0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bbb0]
extern const char g_szCount_0098bbb0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bbb8]
extern const char g_szDispatch_0098bbb8[];
// src: GUESS (confidence: medium) [0x00715ba0]
int l_Remove_00715ba0(lua_State* L);
// src: EXE [0x0098bbc4]
extern const char g_szRemove_0098bbc4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bbcc]
extern const char g_szRemoveAll_0098bbcc[];

// src: GUESS (confidence: medium) [0x0074dbc0]
void RegisterMethods_0074dbc0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b450, 1);
    lua_setfield(L, -3, g_szAdd_0098bb94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007454b0, 1);
    lua_setfield(L, -3, g_szCall_0098bb98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704140, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bba0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bbb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bbb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715ba0, 1);
    lua_setfield(L, -3, g_szRemove_0098bbc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bbcc);
}
