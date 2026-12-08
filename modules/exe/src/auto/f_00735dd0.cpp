#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729dd0]
int l_Add_00729dd0(lua_State* L);
// src: EXE [0x0098aa3c]
extern const char g_szAdd_0098aa3c[];
// src: GUESS (confidence: medium) [0x00703580]
int l_Call_00703580(lua_State* L);
// src: EXE [0x0098aa40]
extern const char g_szCall_0098aa40[];
// src: GUESS (confidence: medium) [0x007035c0]
int l_CallImmediate_007035c0(lua_State* L);
// src: EXE [0x0098aa48]
extern const char g_szCallImmediate_0098aa48[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098aa58]
extern const char g_szCount_0098aa58[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098aa60]
extern const char g_szDispatch_0098aa60[];
// src: GUESS (confidence: medium) [0x00713f80]
int l_Remove_00713f80(lua_State* L);
// src: EXE [0x0098aa6c]
extern const char g_szRemove_0098aa6c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098aa74]
extern const char g_szRemoveAll_0098aa74[];

// src: GUESS (confidence: medium) [0x00735dd0]
void RegisterMethods_00735dd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729dd0, 1);
    lua_setfield(L, -3, g_szAdd_0098aa3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703580, 1);
    lua_setfield(L, -3, g_szCall_0098aa40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007035c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098aa48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098aa58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098aa60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713f80, 1);
    lua_setfield(L, -3, g_szRemove_0098aa6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098aa74);
}
