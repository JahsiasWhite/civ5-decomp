#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072cd10]
int l_Add_0072cd10(lua_State* L);
// src: EXE [0x0098cea8]
extern const char g_szAdd_0098cea8[];
// src: GUESS (confidence: medium) [0x007461c0]
int l_Call_007461c0(lua_State* L);
// src: EXE [0x0098ceac]
extern const char g_szCall_0098ceac[];
// src: GUESS (confidence: medium) [0x00704de0]
int l_CallImmediate_00704de0(lua_State* L);
// src: EXE [0x0098ceb4]
extern const char g_szCallImmediate_0098ceb4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cec4]
extern const char g_szCount_0098cec4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cecc]
extern const char g_szDispatch_0098cecc[];
// src: GUESS (confidence: medium) [0x00717a90]
int l_Remove_00717a90(lua_State* L);
// src: EXE [0x0098ced8]
extern const char g_szRemove_0098ced8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cee0]
extern const char g_szRemoveAll_0098cee0[];

// src: GUESS (confidence: medium) [0x0074fba0]
void RegisterMethods_0074fba0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cd10, 1);
    lua_setfield(L, -3, g_szAdd_0098cea8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007461c0, 1);
    lua_setfield(L, -3, g_szCall_0098ceac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704de0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ceb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cec4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cecc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717a90, 1);
    lua_setfield(L, -3, g_szRemove_0098ced8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cee0);
}
