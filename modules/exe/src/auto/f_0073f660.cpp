#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731390]
int l_Add_00731390(lua_State* L);
// src: EXE [0x00990500]
extern const char g_szAdd_00990500[];
// src: GUESS (confidence: medium) [0x00707210]
int l_Call_00707210(lua_State* L);
// src: EXE [0x00990504]
extern const char g_szCall_00990504[];
// src: GUESS (confidence: medium) [0x00707250]
int l_CallImmediate_00707250(lua_State* L);
// src: EXE [0x0099050c]
extern const char g_szCallImmediate_0099050c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0099051c]
extern const char g_szCount_0099051c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990524]
extern const char g_szDispatch_00990524[];
// src: GUESS (confidence: medium) [0x0071d2b0]
int l_Remove_0071d2b0(lua_State* L);
// src: EXE [0x00990530]
extern const char g_szRemove_00990530[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990538]
extern const char g_szRemoveAll_00990538[];

// src: GUESS (confidence: medium) [0x0073f660]
void RegisterMethods_0073f660(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731390, 1);
    lua_setfield(L, -3, g_szAdd_00990500);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707210, 1);
    lua_setfield(L, -3, g_szCall_00990504);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707250, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099050c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0099051c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990524);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d2b0, 1);
    lua_setfield(L, -3, g_szRemove_00990530);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990538);
}
