#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728450]
int l_Add_00728450(lua_State* L);
// src: EXE [0x00989694]
extern const char g_szAdd_00989694[];
// src: GUESS (confidence: medium) [0x007440e0]
int l_Call_007440e0(lua_State* L);
// src: EXE [0x00989698]
extern const char g_szCall_00989698[];
// src: GUESS (confidence: medium) [0x00702bc0]
int l_CallImmediate_00702bc0(lua_State* L);
// src: EXE [0x009896a0]
extern const char g_szCallImmediate_009896a0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009896b0]
extern const char g_szCount_009896b0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009896b8]
extern const char g_szDispatch_009896b8[];
// src: GUESS (confidence: medium) [0x00711fa0]
int l_Remove_00711fa0(lua_State* L);
// src: EXE [0x009896c4]
extern const char g_szRemove_009896c4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009896cc]
extern const char g_szRemoveAll_009896cc[];

// src: GUESS (confidence: medium) [0x0074a590]
void RegisterMethods_0074a590(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728450, 1);
    lua_setfield(L, -3, g_szAdd_00989694);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007440e0, 1);
    lua_setfield(L, -3, g_szCall_00989698);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702bc0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009896a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009896b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009896b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711fa0, 1);
    lua_setfield(L, -3, g_szRemove_009896c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009896cc);
}
