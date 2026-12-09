#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d490]
int l_Add_0072d490(lua_State* L);
// src: EXE [0x0098d470]
extern const char g_szAdd_0098d470[];
// src: GUESS (confidence: medium) [0x00746450]
int l_Call_00746450(lua_State* L);
// src: EXE [0x0098d474]
extern const char g_szCall_0098d474[];
// src: GUESS (confidence: medium) [0x007051d0]
int l_CallImmediate_007051d0(lua_State* L);
// src: EXE [0x0098d47c]
extern const char g_szCallImmediate_0098d47c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d48c]
extern const char g_szCount_0098d48c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d494]
extern const char g_szDispatch_0098d494[];
// src: GUESS (confidence: medium) [0x007183f0]
int l_Remove_007183f0(lua_State* L);
// src: EXE [0x0098d4a0]
extern const char g_szRemove_0098d4a0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d4a8]
extern const char g_szRemoveAll_0098d4a8[];

// src: GUESS (confidence: medium) [0x00750200]
void RegisterMethods_00750200(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d490, 1);
    lua_setfield(L, -3, g_szAdd_0098d470);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746450, 1);
    lua_setfield(L, -3, g_szCall_0098d474);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007051d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d47c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d48c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d494);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007183f0, 1);
    lua_setfield(L, -3, g_szRemove_0098d4a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d4a8);
}
