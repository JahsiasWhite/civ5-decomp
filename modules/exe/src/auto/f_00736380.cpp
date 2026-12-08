#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a0d0]
int l_Add_0072a0d0(lua_State* L);
// src: EXE [0x0098ac8c]
extern const char g_szAdd_0098ac8c[];
// src: GUESS (confidence: medium) [0x00703770]
int l_Call_00703770(lua_State* L);
// src: EXE [0x0098ac90]
extern const char g_szCall_0098ac90[];
// src: GUESS (confidence: medium) [0x007037b0]
int l_CallImmediate_007037b0(lua_State* L);
// src: EXE [0x0098ac98]
extern const char g_szCallImmediate_0098ac98[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098aca8]
extern const char g_szCount_0098aca8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098acb0]
extern const char g_szDispatch_0098acb0[];
// src: GUESS (confidence: medium) [0x00714340]
int l_Remove_00714340(lua_State* L);
// src: EXE [0x0098acbc]
extern const char g_szRemove_0098acbc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098acc4]
extern const char g_szRemoveAll_0098acc4[];

// src: GUESS (confidence: medium) [0x00736380]
void RegisterMethods_00736380(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a0d0, 1);
    lua_setfield(L, -3, g_szAdd_0098ac8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703770, 1);
    lua_setfield(L, -3, g_szCall_0098ac90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007037b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ac98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098aca8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098acb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714340, 1);
    lua_setfield(L, -3, g_szRemove_0098acbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098acc4);
}
