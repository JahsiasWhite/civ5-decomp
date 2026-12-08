#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731f90]
int l_Add_00731f90(lua_State* L);
// src: EXE [0x00990e40]
extern const char g_szAdd_00990e40[];
// src: GUESS (confidence: medium) [0x00707cd0]
int l_Call_00707cd0(lua_State* L);
// src: EXE [0x00990e44]
extern const char g_szCall_00990e44[];
// src: GUESS (confidence: medium) [0x00707d30]
int l_CallImmediate_00707d30(lua_State* L);
// src: EXE [0x00990e4c]
extern const char g_szCallImmediate_00990e4c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990e5c]
extern const char g_szCount_00990e5c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990e64]
extern const char g_szDispatch_00990e64[];
// src: GUESS (confidence: medium) [0x0071e1b0]
int l_Remove_0071e1b0(lua_State* L);
// src: EXE [0x00990e70]
extern const char g_szRemove_00990e70[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990e78]
extern const char g_szRemoveAll_00990e78[];

// src: GUESS (confidence: medium) [0x00741160]
void RegisterMethods_00741160(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731f90, 1);
    lua_setfield(L, -3, g_szAdd_00990e40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707cd0, 1);
    lua_setfield(L, -3, g_szCall_00990e44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707d30, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990e4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990e5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990e64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e1b0, 1);
    lua_setfield(L, -3, g_szRemove_00990e70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990e78);
}
