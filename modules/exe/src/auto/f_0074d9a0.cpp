#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b2d0]
int l_Add_0072b2d0(lua_State* L);
// src: EXE [0x0098ba6c]
extern const char g_szAdd_0098ba6c[];
// src: GUESS (confidence: medium) [0x007453f0]
int l_Call_007453f0(lua_State* L);
// src: EXE [0x0098ba70]
extern const char g_szCall_0098ba70[];
// src: GUESS (confidence: medium) [0x007040b0]
int l_CallImmediate_007040b0(lua_State* L);
// src: EXE [0x0098ba78]
extern const char g_szCallImmediate_0098ba78[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ba88]
extern const char g_szCount_0098ba88[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ba90]
extern const char g_szDispatch_0098ba90[];
// src: GUESS (confidence: medium) [0x007159c0]
int l_Remove_007159c0(lua_State* L);
// src: EXE [0x0098ba9c]
extern const char g_szRemove_0098ba9c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098baa4]
extern const char g_szRemoveAll_0098baa4[];

// src: GUESS (confidence: medium) [0x0074d9a0]
void RegisterMethods_0074d9a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b2d0, 1);
    lua_setfield(L, -3, g_szAdd_0098ba6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007453f0, 1);
    lua_setfield(L, -3, g_szCall_0098ba70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007040b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ba78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ba88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ba90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007159c0, 1);
    lua_setfield(L, -3, g_szRemove_0098ba9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098baa4);
}
