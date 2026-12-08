#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728510]
int l_Add_00728510(lua_State* L);
// src: EXE [0x00989728]
extern const char g_szAdd_00989728[];
// src: GUESS (confidence: medium) [0x00744120]
int l_Call_00744120(lua_State* L);
// src: EXE [0x0098972c]
extern const char g_szCall_0098972c[];
// src: GUESS (confidence: medium) [0x00702c10]
int l_CallImmediate_00702c10(lua_State* L);
// src: EXE [0x00989734]
extern const char g_szCallImmediate_00989734[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989744]
extern const char g_szCount_00989744[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098974c]
extern const char g_szDispatch_0098974c[];
// src: GUESS (confidence: medium) [0x00712090]
int l_Remove_00712090(lua_State* L);
// src: EXE [0x00989758]
extern const char g_szRemove_00989758[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989760]
extern const char g_szRemoveAll_00989760[];

// src: GUESS (confidence: medium) [0x0074a6a0]
void RegisterMethods_0074a6a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728510, 1);
    lua_setfield(L, -3, g_szAdd_00989728);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744120, 1);
    lua_setfield(L, -3, g_szCall_0098972c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702c10, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989734);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989744);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098974c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712090, 1);
    lua_setfield(L, -3, g_szRemove_00989758);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989760);
}
