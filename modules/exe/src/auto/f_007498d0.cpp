#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007279d0]
int l_Add_007279d0(lua_State* L);
// src: EXE [0x00988e7c]
extern const char g_szAdd_00988e7c[];
// src: GUESS (confidence: medium) [0x00743e30]
int l_Call_00743e30(lua_State* L);
// src: EXE [0x00988e80]
extern const char g_szCall_00988e80[];
// src: GUESS (confidence: medium) [0x007027c0]
int l_CallImmediate_007027c0(lua_State* L);
// src: EXE [0x00988e88]
extern const char g_szCallImmediate_00988e88[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988e98]
extern const char g_szCount_00988e98[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988ea0]
extern const char g_szDispatch_00988ea0[];
// src: GUESS (confidence: medium) [0x00711280]
int l_Remove_00711280(lua_State* L);
// src: EXE [0x00988eac]
extern const char g_szRemove_00988eac[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988eb4]
extern const char g_szRemoveAll_00988eb4[];

// src: GUESS (confidence: medium) [0x007498d0]
void RegisterMethods_007498d0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007279d0, 1);
    lua_setfield(L, -3, g_szAdd_00988e7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743e30, 1);
    lua_setfield(L, -3, g_szCall_00988e80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007027c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988e88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988e98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988ea0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711280, 1);
    lua_setfield(L, -3, g_szRemove_00988eac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988eb4);
}
