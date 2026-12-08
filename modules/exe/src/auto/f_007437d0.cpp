#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00733190]
int l_Add_00733190(lua_State* L);
// src: EXE [0x00991c20]
extern const char g_szAdd_00991c20[];
// src: GUESS (confidence: medium) [0x00708a00]
int l_Call_00708a00(lua_State* L);
// src: EXE [0x00991c24]
extern const char g_szCall_00991c24[];
// src: GUESS (confidence: medium) [0x00708a40]
int l_CallImmediate_00708a40(lua_State* L);
// src: EXE [0x00991c2c]
extern const char g_szCallImmediate_00991c2c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991c3c]
extern const char g_szCount_00991c3c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991c44]
extern const char g_szDispatch_00991c44[];
// src: GUESS (confidence: medium) [0x0071f830]
int l_Remove_0071f830(lua_State* L);
// src: EXE [0x00991c50]
extern const char g_szRemove_00991c50[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991c58]
extern const char g_szRemoveAll_00991c58[];

// src: GUESS (confidence: medium) [0x007437d0]
void RegisterMethods_007437d0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00733190, 1);
    lua_setfield(L, -3, g_szAdd_00991c20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708a00, 1);
    lua_setfield(L, -3, g_szCall_00991c24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708a40, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991c2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991c3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991c44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f830, 1);
    lua_setfield(L, -3, g_szRemove_00991c50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991c58);
}
