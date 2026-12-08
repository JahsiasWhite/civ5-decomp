#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a3d0]
int l_Add_0072a3d0(lua_State* L);
// src: EXE [0x0098aedc]
extern const char g_szAdd_0098aedc[];
// src: GUESS (confidence: medium) [0x00744d50]
int l_Call_00744d50(lua_State* L);
// src: EXE [0x0098aee0]
extern const char g_szCall_0098aee0[];
// src: GUESS (confidence: medium) [0x007038c0]
int l_CallImmediate_007038c0(lua_State* L);
// src: EXE [0x0098aee8]
extern const char g_szCallImmediate_0098aee8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098aef8]
extern const char g_szCount_0098aef8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098af00]
extern const char g_szDispatch_0098af00[];
// src: GUESS (confidence: medium) [0x00714700]
int l_Remove_00714700(lua_State* L);
// src: EXE [0x0098af0c]
extern const char g_szRemove_0098af0c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098af14]
extern const char g_szRemoveAll_0098af14[];

// src: GUESS (confidence: medium) [0x0074c9b0]
void RegisterMethods_0074c9b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a3d0, 1);
    lua_setfield(L, -3, g_szAdd_0098aedc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744d50, 1);
    lua_setfield(L, -3, g_szCall_0098aee0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007038c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098aee8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098aef8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098af00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714700, 1);
    lua_setfield(L, -3, g_szRemove_0098af0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098af14);
}
