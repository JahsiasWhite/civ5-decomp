#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bd50]
int l_Add_0072bd50(lua_State* L);
// src: EXE [0x0098c284]
extern const char g_szAdd_0098c284[];
// src: GUESS (confidence: medium) [0x00745a00]
int l_Call_00745a00(lua_State* L);
// src: EXE [0x0098c288]
extern const char g_szCall_0098c288[];
// src: GUESS (confidence: medium) [0x00704690]
int l_CallImmediate_00704690(lua_State* L);
// src: EXE [0x0098c290]
extern const char g_szCallImmediate_0098c290[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c2a0]
extern const char g_szCount_0098c2a0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c2a8]
extern const char g_szDispatch_0098c2a8[];
// src: GUESS (confidence: medium) [0x007166e0]
int l_Remove_007166e0(lua_State* L);
// src: EXE [0x0098c2b4]
extern const char g_szRemove_0098c2b4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c2bc]
extern const char g_szRemoveAll_0098c2bc[];

// src: GUESS (confidence: medium) [0x0074e770]
void RegisterMethods_0074e770(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bd50, 1);
    lua_setfield(L, -3, g_szAdd_0098c284);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745a00, 1);
    lua_setfield(L, -3, g_szCall_0098c288);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704690, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c290);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c2a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c2a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007166e0, 1);
    lua_setfield(L, -3, g_szRemove_0098c2b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c2bc);
}
