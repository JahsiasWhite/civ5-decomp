#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ee10]
int l_Add_0072ee10(lua_State* L);
// src: EXE [0x0098e818]
extern const char g_szAdd_0098e818[];
// src: GUESS (confidence: medium) [0x00746fa0]
int l_Call_00746fa0(lua_State* L);
// src: EXE [0x0098e81c]
extern const char g_szCall_0098e81c[];
// src: GUESS (confidence: medium) [0x00705c00]
int l_CallImmediate_00705c00(lua_State* L);
// src: EXE [0x0098e824]
extern const char g_szCallImmediate_0098e824[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e834]
extern const char g_szCount_0098e834[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e83c]
extern const char g_szDispatch_0098e83c[];
// src: GUESS (confidence: medium) [0x0071a3d0]
int l_Remove_0071a3d0(lua_State* L);
// src: EXE [0x0098e848]
extern const char g_szRemove_0098e848[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e850]
extern const char g_szRemoveAll_0098e850[];

// src: GUESS (confidence: medium) [0x007521f0]
void RegisterMethods_007521f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ee10, 1);
    lua_setfield(L, -3, g_szAdd_0098e818);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746fa0, 1);
    lua_setfield(L, -3, g_szCall_0098e81c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705c00, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e824);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e834);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e83c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a3d0, 1);
    lua_setfield(L, -3, g_szRemove_0098e848);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e850);
}
