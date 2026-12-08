#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731c90]
int l_Add_00731c90(lua_State* L);
// src: EXE [0x00990bf0]
extern const char g_szAdd_00990bf0[];
// src: GUESS (confidence: medium) [0x00707990]
int l_Call_00707990(lua_State* L);
// src: EXE [0x00990bf4]
extern const char g_szCall_00990bf4[];
// src: GUESS (confidence: medium) [0x007079f0]
int l_CallImmediate_007079f0(lua_State* L);
// src: EXE [0x00990bfc]
extern const char g_szCallImmediate_00990bfc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990c0c]
extern const char g_szCount_00990c0c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990c14]
extern const char g_szDispatch_00990c14[];
// src: GUESS (confidence: medium) [0x0071ddf0]
int l_Remove_0071ddf0(lua_State* L);
// src: EXE [0x00990c20]
extern const char g_szRemove_00990c20[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990c28]
extern const char g_szRemoveAll_00990c28[];

// src: GUESS (confidence: medium) [0x00740aa0]
void RegisterMethods_00740aa0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731c90, 1);
    lua_setfield(L, -3, g_szAdd_00990bf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707990, 1);
    lua_setfield(L, -3, g_szCall_00990bf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007079f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990bfc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990c0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990c14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ddf0, 1);
    lua_setfield(L, -3, g_szRemove_00990c20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990c28);
}
