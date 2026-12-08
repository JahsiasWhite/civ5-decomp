#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729710]
int l_Add_00729710(lua_State* L);
// src: EXE [0x0098a508]
extern const char g_szAdd_0098a508[];
// src: GUESS (confidence: medium) [0x007448c0]
int l_Call_007448c0(lua_State* L);
// src: EXE [0x0098a50c]
extern const char g_szCall_0098a50c[];
// src: GUESS (confidence: medium) [0x007032e0]
int l_CallImmediate_007032e0(lua_State* L);
// src: EXE [0x0098a514]
extern const char g_szCallImmediate_0098a514[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a524]
extern const char g_szCount_0098a524[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a52c]
extern const char g_szDispatch_0098a52c[];
// src: GUESS (confidence: medium) [0x00713710]
int l_Remove_00713710(lua_State* L);
// src: EXE [0x0098a538]
extern const char g_szRemove_0098a538[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a540]
extern const char g_szRemoveAll_0098a540[];

// src: GUESS (confidence: medium) [0x0074bcf0]
void RegisterMethods_0074bcf0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729710, 1);
    lua_setfield(L, -3, g_szAdd_0098a508);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007448c0, 1);
    lua_setfield(L, -3, g_szCall_0098a50c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007032e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a514);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a524);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a52c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713710, 1);
    lua_setfield(L, -3, g_szRemove_0098a538);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a540);
}
