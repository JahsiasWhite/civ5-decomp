#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a9d0]
int l_Add_0072a9d0(lua_State* L);
// src: EXE [0x0098b37c]
extern const char g_szAdd_0098b37c[];
// src: GUESS (confidence: medium) [0x00703c10]
int l_Call_00703c10(lua_State* L);
// src: EXE [0x0098b380]
extern const char g_szCall_0098b380[];
// src: GUESS (confidence: medium) [0x00703c50]
int l_CallImmediate_00703c50(lua_State* L);
// src: EXE [0x0098b388]
extern const char g_szCallImmediate_0098b388[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b398]
extern const char g_szCount_0098b398[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b3a0]
extern const char g_szDispatch_0098b3a0[];
// src: GUESS (confidence: medium) [0x00714e80]
int l_Remove_00714e80(lua_State* L);
// src: EXE [0x0098b3ac]
extern const char g_szRemove_0098b3ac[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b3b4]
extern const char g_szRemoveAll_0098b3b4[];

// src: GUESS (confidence: medium) [0x00736d20]
void RegisterMethods_00736d20(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a9d0, 1);
    lua_setfield(L, -3, g_szAdd_0098b37c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703c10, 1);
    lua_setfield(L, -3, g_szCall_0098b380);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703c50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b388);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b398);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b3a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714e80, 1);
    lua_setfield(L, -3, g_szRemove_0098b3ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b3b4);
}
