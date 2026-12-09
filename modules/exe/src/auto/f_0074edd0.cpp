#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c1d0]
int l_Add_0072c1d0(lua_State* L);
// src: EXE [0x0098c5fc]
extern const char g_szAdd_0098c5fc[];
// src: GUESS (confidence: medium) [0x00745ca0]
int l_Call_00745ca0(lua_State* L);
// src: EXE [0x0098c600]
extern const char g_szCall_0098c600[];
// src: GUESS (confidence: medium) [0x007048b0]
int l_CallImmediate_007048b0(lua_State* L);
// src: EXE [0x0098c608]
extern const char g_szCallImmediate_0098c608[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c618]
extern const char g_szCount_0098c618[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c620]
extern const char g_szDispatch_0098c620[];
// src: GUESS (confidence: medium) [0x00716c80]
int l_Remove_00716c80(lua_State* L);
// src: EXE [0x0098c62c]
extern const char g_szRemove_0098c62c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c634]
extern const char g_szRemoveAll_0098c634[];

// src: GUESS (confidence: medium) [0x0074edd0]
void RegisterMethods_0074edd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c1d0, 1);
    lua_setfield(L, -3, g_szAdd_0098c5fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745ca0, 1);
    lua_setfield(L, -3, g_szCall_0098c600);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007048b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c608);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c618);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c620);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716c80, 1);
    lua_setfield(L, -3, g_szRemove_0098c62c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c634);
}
