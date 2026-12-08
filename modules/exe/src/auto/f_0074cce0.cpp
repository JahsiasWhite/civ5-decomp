#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a610]
int l_Add_0072a610(lua_State* L);
// src: EXE [0x0098b098]
extern const char g_szAdd_0098b098[];
// src: GUESS (confidence: medium) [0x00744ee0]
int l_Call_00744ee0(lua_State* L);
// src: EXE [0x0098b09c]
extern const char g_szCall_0098b09c[];
// src: GUESS (confidence: medium) [0x00703a20]
int l_CallImmediate_00703a20(lua_State* L);
// src: EXE [0x0098b0a4]
extern const char g_szCallImmediate_0098b0a4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b0b4]
extern const char g_szCount_0098b0b4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b0bc]
extern const char g_szDispatch_0098b0bc[];
// src: GUESS (confidence: medium) [0x007149d0]
int l_Remove_007149d0(lua_State* L);
// src: EXE [0x0098b0c8]
extern const char g_szRemove_0098b0c8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b0d0]
extern const char g_szRemoveAll_0098b0d0[];

// src: GUESS (confidence: medium) [0x0074cce0]
void RegisterMethods_0074cce0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a610, 1);
    lua_setfield(L, -3, g_szAdd_0098b098);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744ee0, 1);
    lua_setfield(L, -3, g_szCall_0098b09c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703a20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b0a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b0b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b0bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007149d0, 1);
    lua_setfield(L, -3, g_szRemove_0098b0c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b0d0);
}
