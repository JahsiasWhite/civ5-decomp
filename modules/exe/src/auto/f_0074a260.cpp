#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728090]
int l_Add_00728090(lua_State* L);
// src: EXE [0x009893b0]
extern const char g_szAdd_009893b0[];
// src: GUESS (confidence: medium) [0x00744030]
int l_Call_00744030(lua_State* L);
// src: EXE [0x009893b4]
extern const char g_szCall_009893b4[];
// src: GUESS (confidence: medium) [0x00702a00]
int l_CallImmediate_00702a00(lua_State* L);
// src: EXE [0x009893bc]
extern const char g_szCallImmediate_009893bc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009893cc]
extern const char g_szCount_009893cc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009893d4]
extern const char g_szDispatch_009893d4[];
// src: GUESS (confidence: medium) [0x00711af0]
int l_Remove_00711af0(lua_State* L);
// src: EXE [0x009893e0]
extern const char g_szRemove_009893e0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009893e8]
extern const char g_szRemoveAll_009893e8[];

// src: GUESS (confidence: medium) [0x0074a260]
void RegisterMethods_0074a260(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728090, 1);
    lua_setfield(L, -3, g_szAdd_009893b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744030, 1);
    lua_setfield(L, -3, g_szCall_009893b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702a00, 1);
    lua_setfield(L, -3, g_szCallImmediate_009893bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009893cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009893d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711af0, 1);
    lua_setfield(L, -3, g_szRemove_009893e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009893e8);
}
