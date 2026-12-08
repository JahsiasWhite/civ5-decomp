#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fb90]
int l_Add_0072fb90(lua_State* L);
// src: EXE [0x0098f280]
extern const char g_szAdd_0098f280[];
// src: GUESS (confidence: medium) [0x00706450]
int l_Call_00706450(lua_State* L);
// src: EXE [0x0098f284]
extern const char g_szCall_0098f284[];
// src: GUESS (confidence: medium) [0x00706490]
int l_CallImmediate_00706490(lua_State* L);
// src: EXE [0x0098f28c]
extern const char g_szCallImmediate_0098f28c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f29c]
extern const char g_szCount_0098f29c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f2a4]
extern const char g_szDispatch_0098f2a4[];
// src: GUESS (confidence: medium) [0x0071b4b0]
int l_Remove_0071b4b0(lua_State* L);
// src: EXE [0x0098f2b0]
extern const char g_szRemove_0098f2b0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f2b8]
extern const char g_szRemoveAll_0098f2b8[];

// src: GUESS (confidence: medium) [0x0073ce10]
void RegisterMethods_0073ce10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fb90, 1);
    lua_setfield(L, -3, g_szAdd_0098f280);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706450, 1);
    lua_setfield(L, -3, g_szCall_0098f284);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706490, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f28c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f29c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f2a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b4b0, 1);
    lua_setfield(L, -3, g_szRemove_0098f2b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f2b8);
}
