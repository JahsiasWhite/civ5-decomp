#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731750]
int l_Add_00731750(lua_State* L);
// src: EXE [0x009907e4]
extern const char g_szAdd_009907e4[];
// src: GUESS (confidence: medium) [0x007074c0]
int l_Call_007074c0(lua_State* L);
// src: EXE [0x009907e8]
extern const char g_szCall_009907e8[];
// src: GUESS (confidence: medium) [0x00707500]
int l_CallImmediate_00707500(lua_State* L);
// src: EXE [0x009907f0]
extern const char g_szCallImmediate_009907f0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990800]
extern const char g_szCount_00990800[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990808]
extern const char g_szDispatch_00990808[];
// src: GUESS (confidence: medium) [0x0071d760]
int l_Remove_0071d760(lua_State* L);
// src: EXE [0x00990814]
extern const char g_szRemove_00990814[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0099081c]
extern const char g_szRemoveAll_0099081c[];

// src: GUESS (confidence: medium) [0x0073fed0]
void RegisterMethods_0073fed0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731750, 1);
    lua_setfield(L, -3, g_szAdd_009907e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007074c0, 1);
    lua_setfield(L, -3, g_szCall_009907e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707500, 1);
    lua_setfield(L, -3, g_szCallImmediate_009907f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990800);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990808);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d760, 1);
    lua_setfield(L, -3, g_szRemove_00990814);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0099081c);
}
