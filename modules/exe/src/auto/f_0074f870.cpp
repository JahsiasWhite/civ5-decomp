#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c950]
int l_Add_0072c950(lua_State* L);
// src: EXE [0x0098cbc4]
extern const char g_szAdd_0098cbc4[];
// src: GUESS (confidence: medium) [0x00746100]
int l_Call_00746100(lua_State* L);
// src: EXE [0x0098cbc8]
extern const char g_szCall_0098cbc8[];
// src: GUESS (confidence: medium) [0x00704c00]
int l_CallImmediate_00704c00(lua_State* L);
// src: EXE [0x0098cbd0]
extern const char g_szCallImmediate_0098cbd0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cbe0]
extern const char g_szCount_0098cbe0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cbe8]
extern const char g_szDispatch_0098cbe8[];
// src: GUESS (confidence: medium) [0x007175e0]
int l_Remove_007175e0(lua_State* L);
// src: EXE [0x0098cbf4]
extern const char g_szRemove_0098cbf4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cbfc]
extern const char g_szRemoveAll_0098cbfc[];

// src: GUESS (confidence: medium) [0x0074f870]
void RegisterMethods_0074f870(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c950, 1);
    lua_setfield(L, -3, g_szAdd_0098cbc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746100, 1);
    lua_setfield(L, -3, g_szCall_0098cbc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704c00, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cbd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cbe0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cbe8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007175e0, 1);
    lua_setfield(L, -3, g_szRemove_0098cbf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cbfc);
}
