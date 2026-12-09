#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d9d0]
int l_Add_0072d9d0(lua_State* L);
// src: EXE [0x0098d87c]
extern const char g_szAdd_0098d87c[];
// src: GUESS (confidence: medium) [0x007466f0]
int l_Call_007466f0(lua_State* L);
// src: EXE [0x0098d880]
extern const char g_szCall_0098d880[];
// src: GUESS (confidence: medium) [0x007053b0]
int l_CallImmediate_007053b0(lua_State* L);
// src: EXE [0x0098d888]
extern const char g_szCallImmediate_0098d888[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d898]
extern const char g_szCount_0098d898[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d8a0]
extern const char g_szDispatch_0098d8a0[];
// src: GUESS (confidence: medium) [0x00718a80]
int l_Remove_00718a80(lua_State* L);
// src: EXE [0x0098d8ac]
extern const char g_szRemove_0098d8ac[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d8b4]
extern const char g_szRemoveAll_0098d8b4[];

// src: GUESS (confidence: medium) [0x00750970]
void RegisterMethods_00750970(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d9d0, 1);
    lua_setfield(L, -3, g_szAdd_0098d87c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007466f0, 1);
    lua_setfield(L, -3, g_szCall_0098d880);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007053b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d888);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d898);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d8a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718a80, 1);
    lua_setfield(L, -3, g_szRemove_0098d8ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d8b4);
}
