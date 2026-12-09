#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ca10]
int l_Add_0072ca10(lua_State* L);
// src: EXE [0x0098cc58]
extern const char g_szAdd_0098cc58[];
// src: GUESS (confidence: medium) [0x00746160]
int l_Call_00746160(lua_State* L);
// src: EXE [0x0098cc5c]
extern const char g_szCall_0098cc5c[];
// src: GUESS (confidence: medium) [0x00704c40]
int l_CallImmediate_00704c40(lua_State* L);
// src: EXE [0x0098cc64]
extern const char g_szCallImmediate_0098cc64[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cc74]
extern const char g_szCount_0098cc74[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cc7c]
extern const char g_szDispatch_0098cc7c[];
// src: GUESS (confidence: medium) [0x007176d0]
int l_Remove_007176d0(lua_State* L);
// src: EXE [0x0098cc88]
extern const char g_szRemove_0098cc88[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cc90]
extern const char g_szRemoveAll_0098cc90[];

// src: GUESS (confidence: medium) [0x0074f980]
void RegisterMethods_0074f980(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ca10, 1);
    lua_setfield(L, -3, g_szAdd_0098cc58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746160, 1);
    lua_setfield(L, -3, g_szCall_0098cc5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704c40, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cc64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cc74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cc7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007176d0, 1);
    lua_setfield(L, -3, g_szRemove_0098cc88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cc90);
}
