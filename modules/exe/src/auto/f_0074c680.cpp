#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a190]
int l_Add_0072a190(lua_State* L);
// src: EXE [0x0098ad20]
extern const char g_szAdd_0098ad20[];
// src: GUESS (confidence: medium) [0x00744c30]
int l_Call_00744c30(lua_State* L);
// src: EXE [0x0098ad24]
extern const char g_szCall_0098ad24[];
// src: GUESS (confidence: medium) [0x007037f0]
int l_CallImmediate_007037f0(lua_State* L);
// src: EXE [0x0098ad2c]
extern const char g_szCallImmediate_0098ad2c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ad3c]
extern const char g_szCount_0098ad3c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ad44]
extern const char g_szDispatch_0098ad44[];
// src: GUESS (confidence: medium) [0x00714430]
int l_Remove_00714430(lua_State* L);
// src: EXE [0x0098ad50]
extern const char g_szRemove_0098ad50[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ad58]
extern const char g_szRemoveAll_0098ad58[];

// src: GUESS (confidence: medium) [0x0074c680]
void RegisterMethods_0074c680(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a190, 1);
    lua_setfield(L, -3, g_szAdd_0098ad20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744c30, 1);
    lua_setfield(L, -3, g_szCall_0098ad24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007037f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ad2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ad3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ad44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714430, 1);
    lua_setfield(L, -3, g_szRemove_0098ad50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ad58);
}
