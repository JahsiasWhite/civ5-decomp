#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732d10]
int l_Add_00732d10(lua_State* L);
// src: EXE [0x009918a8]
extern const char g_szAdd_009918a8[];
// src: GUESS (confidence: medium) [0x007476f0]
int l_Call_007476f0(lua_State* L);
// src: EXE [0x009918ac]
extern const char g_szCall_009918ac[];
// src: GUESS (confidence: medium) [0x00708730]
int l_CallImmediate_00708730(lua_State* L);
// src: EXE [0x009918b4]
extern const char g_szCallImmediate_009918b4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009918c4]
extern const char g_szCount_009918c4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009918cc]
extern const char g_szDispatch_009918cc[];
// src: GUESS (confidence: medium) [0x0071f290]
int l_Remove_0071f290(lua_State* L);
// src: EXE [0x009918d8]
extern const char g_szRemove_009918d8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009918e0]
extern const char g_szRemoveAll_009918e0[];

// src: GUESS (confidence: medium) [0x00753630]
void RegisterMethods_00753630(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732d10, 1);
    lua_setfield(L, -3, g_szAdd_009918a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007476f0, 1);
    lua_setfield(L, -3, g_szCall_009918ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708730, 1);
    lua_setfield(L, -3, g_szCallImmediate_009918b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009918c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009918cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f290, 1);
    lua_setfield(L, -3, g_szRemove_009918d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009918e0);
}
