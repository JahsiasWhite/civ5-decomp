#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007330d0]
int l_Add_007330d0(lua_State* L);
// src: EXE [0x00991b8c]
extern const char g_szAdd_00991b8c[];
// src: GUESS (confidence: medium) [0x00708980]
int l_Call_00708980(lua_State* L);
// src: EXE [0x00991b90]
extern const char g_szCall_00991b90[];
// src: GUESS (confidence: medium) [0x007089c0]
int l_CallImmediate_007089c0(lua_State* L);
// src: EXE [0x00991b98]
extern const char g_szCallImmediate_00991b98[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991ba8]
extern const char g_szCount_00991ba8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991bb0]
extern const char g_szDispatch_00991bb0[];
// src: GUESS (confidence: medium) [0x0071f740]
int l_Remove_0071f740(lua_State* L);
// src: EXE [0x00991bbc]
extern const char g_szRemove_00991bbc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991bc4]
extern const char g_szRemoveAll_00991bc4[];

// src: GUESS (confidence: medium) [0x00743620]
void RegisterMethods_00743620(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007330d0, 1);
    lua_setfield(L, -3, g_szAdd_00991b8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708980, 1);
    lua_setfield(L, -3, g_szCall_00991b90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007089c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991b98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991ba8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991bb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f740, 1);
    lua_setfield(L, -3, g_szRemove_00991bbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991bc4);
}
