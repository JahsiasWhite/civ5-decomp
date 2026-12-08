#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729290]
int l_Add_00729290(lua_State* L);
// src: EXE [0x0098a190]
extern const char g_szAdd_0098a190[];
// src: GUESS (confidence: medium) [0x00744680]
int l_Call_00744680(lua_State* L);
// src: EXE [0x0098a194]
extern const char g_szCall_0098a194[];
// src: GUESS (confidence: medium) [0x00703160]
int l_CallImmediate_00703160(lua_State* L);
// src: EXE [0x0098a19c]
extern const char g_szCallImmediate_0098a19c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a1ac]
extern const char g_szCount_0098a1ac[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a1b4]
extern const char g_szDispatch_0098a1b4[];
// src: GUESS (confidence: medium) [0x00713170]
int l_Remove_00713170(lua_State* L);
// src: EXE [0x0098a1c0]
extern const char g_szRemove_0098a1c0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a1c8]
extern const char g_szRemoveAll_0098a1c8[];

// src: GUESS (confidence: medium) [0x0074b690]
void RegisterMethods_0074b690(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729290, 1);
    lua_setfield(L, -3, g_szAdd_0098a190);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744680, 1);
    lua_setfield(L, -3, g_szCall_0098a194);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703160, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a19c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a1ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a1b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713170, 1);
    lua_setfield(L, -3, g_szRemove_0098a1c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a1c8);
}
