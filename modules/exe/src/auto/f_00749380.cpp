#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727610]
int l_Add_00727610(lua_State* L);
// src: EXE [0x00988b98]
extern const char g_szAdd_00988b98[];
// src: GUESS (confidence: medium) [0x00743cf0]
int l_Call_00743cf0(lua_State* L);
// src: EXE [0x00988b9c]
extern const char g_szCall_00988b9c[];
// src: GUESS (confidence: medium) [0x00702660]
int l_CallImmediate_00702660(lua_State* L);
// src: EXE [0x00988ba4]
extern const char g_szCallImmediate_00988ba4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988bb4]
extern const char g_szCount_00988bb4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988bbc]
extern const char g_szDispatch_00988bbc[];
// src: GUESS (confidence: medium) [0x00710dd0]
int l_Remove_00710dd0(lua_State* L);
// src: EXE [0x00988bc8]
extern const char g_szRemove_00988bc8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988bd0]
extern const char g_szRemoveAll_00988bd0[];

// src: GUESS (confidence: medium) [0x00749380]
void RegisterMethods_00749380(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727610, 1);
    lua_setfield(L, -3, g_szAdd_00988b98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743cf0, 1);
    lua_setfield(L, -3, g_szCall_00988b9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702660, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988ba4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988bb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988bbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710dd0, 1);
    lua_setfield(L, -3, g_szRemove_00988bc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988bd0);
}
