#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ed50]
int l_Add_0072ed50(lua_State* L);
// src: EXE [0x0098e784]
extern const char g_szAdd_0098e784[];
// src: GUESS (confidence: medium) [0x00746f30]
int l_Call_00746f30(lua_State* L);
// src: EXE [0x0098e788]
extern const char g_szCall_0098e788[];
// src: GUESS (confidence: medium) [0x00705ba0]
int l_CallImmediate_00705ba0(lua_State* L);
// src: EXE [0x0098e790]
extern const char g_szCallImmediate_0098e790[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e7a0]
extern const char g_szCount_0098e7a0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e7a8]
extern const char g_szDispatch_0098e7a8[];
// src: GUESS (confidence: medium) [0x0071a2e0]
int l_Remove_0071a2e0(lua_State* L);
// src: EXE [0x0098e7b4]
extern const char g_szRemove_0098e7b4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e7bc]
extern const char g_szRemoveAll_0098e7bc[];

// src: GUESS (confidence: medium) [0x007520e0]
void RegisterMethods_007520e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ed50, 1);
    lua_setfield(L, -3, g_szAdd_0098e784);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746f30, 1);
    lua_setfield(L, -3, g_szCall_0098e788);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705ba0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e790);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e7a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e7a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a2e0, 1);
    lua_setfield(L, -3, g_szRemove_0098e7b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e7bc);
}
