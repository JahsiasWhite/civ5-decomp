#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b090]
int l_Add_0072b090(lua_State* L);
// src: EXE [0x0098b8b0]
extern const char g_szAdd_0098b8b0[];
// src: GUESS (confidence: medium) [0x007452b0]
int l_Call_007452b0(lua_State* L);
// src: EXE [0x0098b8b4]
extern const char g_szCall_0098b8b4[];
// src: GUESS (confidence: medium) [0x00703fb0]
int l_CallImmediate_00703fb0(lua_State* L);
// src: EXE [0x0098b8bc]
extern const char g_szCallImmediate_0098b8bc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b8cc]
extern const char g_szCount_0098b8cc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b8d4]
extern const char g_szDispatch_0098b8d4[];
// src: GUESS (confidence: medium) [0x007156f0]
int l_Remove_007156f0(lua_State* L);
// src: EXE [0x0098b8e0]
extern const char g_szRemove_0098b8e0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b8e8]
extern const char g_szRemoveAll_0098b8e8[];

// src: GUESS (confidence: medium) [0x0074d670]
void RegisterMethods_0074d670(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b090, 1);
    lua_setfield(L, -3, g_szAdd_0098b8b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007452b0, 1);
    lua_setfield(L, -3, g_szCall_0098b8b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703fb0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b8bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b8cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b8d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007156f0, 1);
    lua_setfield(L, -3, g_szRemove_0098b8e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b8e8);
}
