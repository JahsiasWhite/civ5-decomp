#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728b10]
int l_Add_00728b10(lua_State* L);
// src: EXE [0x00989bc8]
extern const char g_szAdd_00989bc8[];
// src: GUESS (confidence: medium) [0x007442c0]
int l_Call_007442c0(lua_State* L);
// src: EXE [0x00989bcc]
extern const char g_szCall_00989bcc[];
// src: GUESS (confidence: medium) [0x00702ee0]
int l_CallImmediate_00702ee0(lua_State* L);
// src: EXE [0x00989bd4]
extern const char g_szCallImmediate_00989bd4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989be4]
extern const char g_szCount_00989be4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989bec]
extern const char g_szDispatch_00989bec[];
// src: GUESS (confidence: medium) [0x00712810]
int l_Remove_00712810(lua_State* L);
// src: EXE [0x00989bf8]
extern const char g_szRemove_00989bf8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989c00]
extern const char g_szRemoveAll_00989c00[];

// src: GUESS (confidence: medium) [0x0074abf0]
void RegisterMethods_0074abf0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728b10, 1);
    lua_setfield(L, -3, g_szAdd_00989bc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007442c0, 1);
    lua_setfield(L, -3, g_szCall_00989bcc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702ee0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989bd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989be4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989bec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712810, 1);
    lua_setfield(L, -3, g_szRemove_00989bf8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989c00);
}
