#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729590]
int l_Add_00729590(lua_State* L);
// src: EXE [0x0098a3e0]
extern const char g_szAdd_0098a3e0[];
// src: GUESS (confidence: medium) [0x00744800]
int l_Call_00744800(lua_State* L);
// src: EXE [0x0098a3e4]
extern const char g_szCall_0098a3e4[];
// src: GUESS (confidence: medium) [0x00703260]
int l_CallImmediate_00703260(lua_State* L);
// src: EXE [0x0098a3ec]
extern const char g_szCallImmediate_0098a3ec[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a3fc]
extern const char g_szCount_0098a3fc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a404]
extern const char g_szDispatch_0098a404[];
// src: GUESS (confidence: medium) [0x00713530]
int l_Remove_00713530(lua_State* L);
// src: EXE [0x0098a410]
extern const char g_szRemove_0098a410[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a418]
extern const char g_szRemoveAll_0098a418[];

// src: GUESS (confidence: medium) [0x0074bad0]
void RegisterMethods_0074bad0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729590, 1);
    lua_setfield(L, -3, g_szAdd_0098a3e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744800, 1);
    lua_setfield(L, -3, g_szCall_0098a3e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703260, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a3ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a3fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a404);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713530, 1);
    lua_setfield(L, -3, g_szRemove_0098a410);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a418);
}
