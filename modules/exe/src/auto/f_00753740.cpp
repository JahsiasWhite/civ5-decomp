#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732dd0]
int l_Add_00732dd0(lua_State* L);
// src: EXE [0x0099193c]
extern const char g_szAdd_0099193c[];
// src: GUESS (confidence: medium) [0x00747760]
int l_Call_00747760(lua_State* L);
// src: EXE [0x00991940]
extern const char g_szCall_00991940[];
// src: GUESS (confidence: medium) [0x00708790]
int l_CallImmediate_00708790(lua_State* L);
// src: EXE [0x00991948]
extern const char g_szCallImmediate_00991948[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991958]
extern const char g_szCount_00991958[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991960]
extern const char g_szDispatch_00991960[];
// src: GUESS (confidence: medium) [0x0071f380]
int l_Remove_0071f380(lua_State* L);
// src: EXE [0x0099196c]
extern const char g_szRemove_0099196c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991974]
extern const char g_szRemoveAll_00991974[];

// src: GUESS (confidence: medium) [0x00753740]
void RegisterMethods_00753740(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732dd0, 1);
    lua_setfield(L, -3, g_szAdd_0099193c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747760, 1);
    lua_setfield(L, -3, g_szCall_00991940);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708790, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991948);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991958);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991960);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f380, 1);
    lua_setfield(L, -3, g_szRemove_0099196c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991974);
}
