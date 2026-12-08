#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731d50]
int l_Add_00731d50(lua_State* L);
// src: EXE [0x00990c84]
extern const char g_szAdd_00990c84[];
// src: GUESS (confidence: medium) [0x00707a50]
int l_Call_00707a50(lua_State* L);
// src: EXE [0x00990c88]
extern const char g_szCall_00990c88[];
// src: GUESS (confidence: medium) [0x00707ab0]
int l_CallImmediate_00707ab0(lua_State* L);
// src: EXE [0x00990c90]
extern const char g_szCallImmediate_00990c90[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990ca0]
extern const char g_szCount_00990ca0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990ca8]
extern const char g_szDispatch_00990ca8[];
// src: GUESS (confidence: medium) [0x0071dee0]
int l_Remove_0071dee0(lua_State* L);
// src: EXE [0x00990cb4]
extern const char g_szRemove_00990cb4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990cbc]
extern const char g_szRemoveAll_00990cbc[];

// src: GUESS (confidence: medium) [0x00740c50]
void RegisterMethods_00740c50(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731d50, 1);
    lua_setfield(L, -3, g_szAdd_00990c84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707a50, 1);
    lua_setfield(L, -3, g_szCall_00990c88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707ab0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990c90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990ca0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990ca8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071dee0, 1);
    lua_setfield(L, -3, g_szRemove_00990cb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990cbc);
}
