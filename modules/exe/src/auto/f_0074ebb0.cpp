#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c050]
int l_Add_0072c050(lua_State* L);
// src: EXE [0x0098c4d4]
extern const char g_szAdd_0098c4d4[];
// src: GUESS (confidence: medium) [0x00745bc0]
int l_Call_00745bc0(lua_State* L);
// src: EXE [0x0098c4d8]
extern const char g_szCall_0098c4d8[];
// src: GUESS (confidence: medium) [0x00704810]
int l_CallImmediate_00704810(lua_State* L);
// src: EXE [0x0098c4e0]
extern const char g_szCallImmediate_0098c4e0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c4f0]
extern const char g_szCount_0098c4f0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c4f8]
extern const char g_szDispatch_0098c4f8[];
// src: GUESS (confidence: medium) [0x00716aa0]
int l_Remove_00716aa0(lua_State* L);
// src: EXE [0x0098c504]
extern const char g_szRemove_0098c504[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c50c]
extern const char g_szRemoveAll_0098c50c[];

// src: GUESS (confidence: medium) [0x0074ebb0]
void RegisterMethods_0074ebb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c050, 1);
    lua_setfield(L, -3, g_szAdd_0098c4d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745bc0, 1);
    lua_setfield(L, -3, g_szCall_0098c4d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704810, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c4e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c4f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c4f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716aa0, 1);
    lua_setfield(L, -3, g_szRemove_0098c504);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c50c);
}
