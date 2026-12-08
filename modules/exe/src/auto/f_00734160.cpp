#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728210]
int l_Add_00728210(lua_State* L);
// src: EXE [0x009894d8]
extern const char g_szAdd_009894d8[];
// src: GUESS (confidence: medium) [0x00702ab0]
int l_Call_00702ab0(lua_State* L);
// src: EXE [0x009894dc]
extern const char g_szCall_009894dc[];
// src: GUESS (confidence: medium) [0x00702af0]
int l_CallImmediate_00702af0(lua_State* L);
// src: EXE [0x009894e4]
extern const char g_szCallImmediate_009894e4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009894f4]
extern const char g_szCount_009894f4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009894fc]
extern const char g_szDispatch_009894fc[];
// src: GUESS (confidence: medium) [0x00711cd0]
int l_Remove_00711cd0(lua_State* L);
// src: EXE [0x00989508]
extern const char g_szRemove_00989508[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989510]
extern const char g_szRemoveAll_00989510[];

// src: GUESS (confidence: medium) [0x00734160]
void RegisterMethods_00734160(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728210, 1);
    lua_setfield(L, -3, g_szAdd_009894d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00702ab0, 1);
    lua_setfield(L, -3, g_szCall_009894dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702af0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009894e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009894f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009894fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711cd0, 1);
    lua_setfield(L, -3, g_szRemove_00989508);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989510);
}
