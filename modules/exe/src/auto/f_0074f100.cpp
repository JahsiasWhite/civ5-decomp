#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c410]
int l_Add_0072c410(lua_State* L);
// src: EXE [0x0098c7b8]
extern const char g_szAdd_0098c7b8[];
// src: GUESS (confidence: medium) [0x00745e20]
int l_Call_00745e20(lua_State* L);
// src: EXE [0x0098c7bc]
extern const char g_szCall_0098c7bc[];
// src: GUESS (confidence: medium) [0x007049f0]
int l_CallImmediate_007049f0(lua_State* L);
// src: EXE [0x0098c7c4]
extern const char g_szCallImmediate_0098c7c4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c7d4]
extern const char g_szCount_0098c7d4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c7dc]
extern const char g_szDispatch_0098c7dc[];
// src: GUESS (confidence: medium) [0x00716f50]
int l_Remove_00716f50(lua_State* L);
// src: EXE [0x0098c7e8]
extern const char g_szRemove_0098c7e8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c7f0]
extern const char g_szRemoveAll_0098c7f0[];

// src: GUESS (confidence: medium) [0x0074f100]
void RegisterMethods_0074f100(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c410, 1);
    lua_setfield(L, -3, g_szAdd_0098c7b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745e20, 1);
    lua_setfield(L, -3, g_szCall_0098c7bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007049f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c7c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c7d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c7dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716f50, 1);
    lua_setfield(L, -3, g_szRemove_0098c7e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c7f0);
}
