#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728bd0]
int l_Add_00728bd0(lua_State* L);
// src: EXE [0x00989c5c]
extern const char g_szAdd_00989c5c[];
// src: GUESS (confidence: medium) [0x00744320]
int l_Call_00744320(lua_State* L);
// src: EXE [0x00989c60]
extern const char g_szCall_00989c60[];
// src: GUESS (confidence: medium) [0x00702f20]
int l_CallImmediate_00702f20(lua_State* L);
// src: EXE [0x00989c68]
extern const char g_szCallImmediate_00989c68[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989c78]
extern const char g_szCount_00989c78[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989c80]
extern const char g_szDispatch_00989c80[];
// src: GUESS (confidence: medium) [0x00712900]
int l_Remove_00712900(lua_State* L);
// src: EXE [0x00989c8c]
extern const char g_szRemove_00989c8c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989c94]
extern const char g_szRemoveAll_00989c94[];

// src: GUESS (confidence: medium) [0x0074ad00]
void RegisterMethods_0074ad00(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728bd0, 1);
    lua_setfield(L, -3, g_szAdd_00989c5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744320, 1);
    lua_setfield(L, -3, g_szCall_00989c60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702f20, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989c68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989c78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989c80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712900, 1);
    lua_setfield(L, -3, g_szRemove_00989c8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989c94);
}
