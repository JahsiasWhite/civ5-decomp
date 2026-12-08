#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732410]
int l_Add_00732410(lua_State* L);
// src: EXE [0x009911b8]
extern const char g_szAdd_009911b8[];
// src: GUESS (confidence: medium) [0x007080b0]
int l_Call_007080b0(lua_State* L);
// src: EXE [0x009911bc]
extern const char g_szCall_009911bc[];
// src: GUESS (confidence: medium) [0x007080f0]
int l_CallImmediate_007080f0(lua_State* L);
// src: EXE [0x009911c4]
extern const char g_szCallImmediate_009911c4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009911d4]
extern const char g_szCount_009911d4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009911dc]
extern const char g_szDispatch_009911dc[];
// src: GUESS (confidence: medium) [0x0071e750]
int l_Remove_0071e750(lua_State* L);
// src: EXE [0x009911e8]
extern const char g_szRemove_009911e8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009911f0]
extern const char g_szRemoveAll_009911f0[];

// src: GUESS (confidence: medium) [0x00741b80]
void RegisterMethods_00741b80(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732410, 1);
    lua_setfield(L, -3, g_szAdd_009911b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007080b0, 1);
    lua_setfield(L, -3, g_szCall_009911bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007080f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009911c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009911d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009911dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e750, 1);
    lua_setfield(L, -3, g_szRemove_009911e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009911f0);
}
