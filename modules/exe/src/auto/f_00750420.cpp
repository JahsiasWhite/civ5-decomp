#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d610]
int l_Add_0072d610(lua_State* L);
// src: EXE [0x0098d598]
extern const char g_szAdd_0098d598[];
// src: GUESS (confidence: medium) [0x00746510]
int l_Call_00746510(lua_State* L);
// src: EXE [0x0098d59c]
extern const char g_szCall_0098d59c[];
// src: GUESS (confidence: medium) [0x00705260]
int l_CallImmediate_00705260(lua_State* L);
// src: EXE [0x0098d5a4]
extern const char g_szCallImmediate_0098d5a4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d5b4]
extern const char g_szCount_0098d5b4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d5bc]
extern const char g_szDispatch_0098d5bc[];
// src: GUESS (confidence: medium) [0x007185d0]
int l_Remove_007185d0(lua_State* L);
// src: EXE [0x0098d5c8]
extern const char g_szRemove_0098d5c8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d5d0]
extern const char g_szRemoveAll_0098d5d0[];

// src: GUESS (confidence: medium) [0x00750420]
void RegisterMethods_00750420(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d610, 1);
    lua_setfield(L, -3, g_szAdd_0098d598);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746510, 1);
    lua_setfield(L, -3, g_szCall_0098d59c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705260, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d5a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d5b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d5bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007185d0, 1);
    lua_setfield(L, -3, g_szRemove_0098d5c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d5d0);
}
