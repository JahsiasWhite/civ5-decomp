#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bed0]
int l_Add_0072bed0(lua_State* L);
// src: EXE [0x0098c3ac]
extern const char g_szAdd_0098c3ac[];
// src: GUESS (confidence: medium) [0x00745ae0]
int l_Call_00745ae0(lua_State* L);
// src: EXE [0x0098c3b0]
extern const char g_szCall_0098c3b0[];
// src: GUESS (confidence: medium) [0x00704750]
int l_CallImmediate_00704750(lua_State* L);
// src: EXE [0x0098c3b8]
extern const char g_szCallImmediate_0098c3b8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c3c8]
extern const char g_szCount_0098c3c8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c3d0]
extern const char g_szDispatch_0098c3d0[];
// src: GUESS (confidence: medium) [0x007168c0]
int l_Remove_007168c0(lua_State* L);
// src: EXE [0x0098c3dc]
extern const char g_szRemove_0098c3dc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c3e4]
extern const char g_szRemoveAll_0098c3e4[];

// src: GUESS (confidence: medium) [0x0074e990]
void RegisterMethods_0074e990(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bed0, 1);
    lua_setfield(L, -3, g_szAdd_0098c3ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745ae0, 1);
    lua_setfield(L, -3, g_szCall_0098c3b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704750, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c3b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c3c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c3d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007168c0, 1);
    lua_setfield(L, -3, g_szRemove_0098c3dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c3e4);
}
