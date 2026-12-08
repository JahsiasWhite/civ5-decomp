#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00733250]
int l_Add_00733250(lua_State* L);
// src: EXE [0x00991cb4]
extern const char g_szAdd_00991cb4[];
// src: GUESS (confidence: medium) [0x00708a80]
int l_Call_00708a80(lua_State* L);
// src: EXE [0x00991cb8]
extern const char g_szCall_00991cb8[];
// src: GUESS (confidence: medium) [0x00708ac0]
int l_CallImmediate_00708ac0(lua_State* L);
// src: EXE [0x00991cc0]
extern const char g_szCallImmediate_00991cc0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991cd0]
extern const char g_szCount_00991cd0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991cd8]
extern const char g_szDispatch_00991cd8[];
// src: GUESS (confidence: medium) [0x0071f920]
int l_Remove_0071f920(lua_State* L);
// src: EXE [0x00991ce4]
extern const char g_szRemove_00991ce4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991cec]
extern const char g_szRemoveAll_00991cec[];

// src: GUESS (confidence: medium) [0x00743980]
void RegisterMethods_00743980(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00733250, 1);
    lua_setfield(L, -3, g_szAdd_00991cb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708a80, 1);
    lua_setfield(L, -3, g_szCall_00991cb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708ac0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991cc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991cd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991cd8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f920, 1);
    lua_setfield(L, -3, g_szRemove_00991ce4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991cec);
}
