#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b5d0]
int l_Add_0072b5d0(lua_State* L);
// src: EXE [0x0098bcbc]
extern const char g_szAdd_0098bcbc[];
// src: GUESS (confidence: medium) [0x00745590]
int l_Call_00745590(lua_State* L);
// src: EXE [0x0098bcc0]
extern const char g_szCall_0098bcc0[];
// src: GUESS (confidence: medium) [0x007041f0]
int l_CallImmediate_007041f0(lua_State* L);
// src: EXE [0x0098bcc8]
extern const char g_szCallImmediate_0098bcc8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bcd8]
extern const char g_szCount_0098bcd8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bce0]
extern const char g_szDispatch_0098bce0[];
// src: GUESS (confidence: medium) [0x00715d80]
int l_Remove_00715d80(lua_State* L);
// src: EXE [0x0098bcec]
extern const char g_szRemove_0098bcec[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bcf4]
extern const char g_szRemoveAll_0098bcf4[];

// src: GUESS (confidence: medium) [0x0074dde0]
void RegisterMethods_0074dde0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b5d0, 1);
    lua_setfield(L, -3, g_szAdd_0098bcbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745590, 1);
    lua_setfield(L, -3, g_szCall_0098bcc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007041f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bcc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bcd8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bce0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715d80, 1);
    lua_setfield(L, -3, g_szRemove_0098bcec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bcf4);
}
