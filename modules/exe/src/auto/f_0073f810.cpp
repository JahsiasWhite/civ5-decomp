#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731450]
int l_Add_00731450(lua_State* L);
// src: EXE [0x00990594]
extern const char g_szAdd_00990594[];
// src: GUESS (confidence: medium) [0x00707290]
int l_Call_00707290(lua_State* L);
// src: EXE [0x00990598]
extern const char g_szCall_00990598[];
// src: GUESS (confidence: medium) [0x007072d0]
int l_CallImmediate_007072d0(lua_State* L);
// src: EXE [0x009905a0]
extern const char g_szCallImmediate_009905a0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009905b0]
extern const char g_szCount_009905b0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009905b8]
extern const char g_szDispatch_009905b8[];
// src: GUESS (confidence: medium) [0x0071d3a0]
int l_Remove_0071d3a0(lua_State* L);
// src: EXE [0x009905c4]
extern const char g_szRemove_009905c4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009905cc]
extern const char g_szRemoveAll_009905cc[];

// src: GUESS (confidence: medium) [0x0073f810]
void RegisterMethods_0073f810(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731450, 1);
    lua_setfield(L, -3, g_szAdd_00990594);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707290, 1);
    lua_setfield(L, -3, g_szCall_00990598);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007072d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009905a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009905b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009905b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d3a0, 1);
    lua_setfield(L, -3, g_szRemove_009905c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009905cc);
}
