#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d850]
int l_Add_0072d850(lua_State* L);
// src: EXE [0x0098d754]
extern const char g_szAdd_0098d754[];
// src: GUESS (confidence: medium) [0x00746630]
int l_Call_00746630(lua_State* L);
// src: EXE [0x0098d758]
extern const char g_szCall_0098d758[];
// src: GUESS (confidence: medium) [0x00705330]
int l_CallImmediate_00705330(lua_State* L);
// src: EXE [0x0098d760]
extern const char g_szCallImmediate_0098d760[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d770]
extern const char g_szCount_0098d770[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d778]
extern const char g_szDispatch_0098d778[];
// src: GUESS (confidence: medium) [0x007188a0]
int l_Remove_007188a0(lua_State* L);
// src: EXE [0x0098d784]
extern const char g_szRemove_0098d784[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d78c]
extern const char g_szRemoveAll_0098d78c[];

// src: GUESS (confidence: medium) [0x00750750]
void RegisterMethods_00750750(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d850, 1);
    lua_setfield(L, -3, g_szAdd_0098d754);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746630, 1);
    lua_setfield(L, -3, g_szCall_0098d758);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705330, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d760);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d770);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d778);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007188a0, 1);
    lua_setfield(L, -3, g_szRemove_0098d784);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d78c);
}
