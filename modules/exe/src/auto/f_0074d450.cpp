#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072af10]
int l_Add_0072af10(lua_State* L);
// src: EXE [0x0098b788]
extern const char g_szAdd_0098b788[];
// src: GUESS (confidence: medium) [0x007451f0]
int l_Call_007451f0(lua_State* L);
// src: EXE [0x0098b78c]
extern const char g_szCall_0098b78c[];
// src: GUESS (confidence: medium) [0x00703f20]
int l_CallImmediate_00703f20(lua_State* L);
// src: EXE [0x0098b794]
extern const char g_szCallImmediate_0098b794[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b7a4]
extern const char g_szCount_0098b7a4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b7ac]
extern const char g_szDispatch_0098b7ac[];
// src: GUESS (confidence: medium) [0x00715510]
int l_Remove_00715510(lua_State* L);
// src: EXE [0x0098b7b8]
extern const char g_szRemove_0098b7b8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b7c0]
extern const char g_szRemoveAll_0098b7c0[];

// src: GUESS (confidence: medium) [0x0074d450]
void RegisterMethods_0074d450(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072af10, 1);
    lua_setfield(L, -3, g_szAdd_0098b788);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007451f0, 1);
    lua_setfield(L, -3, g_szCall_0098b78c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703f20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b794);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b7a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b7ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715510, 1);
    lua_setfield(L, -3, g_szRemove_0098b7b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b7c0);
}
