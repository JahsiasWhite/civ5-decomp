#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732650]
int l_Add_00732650(lua_State* L);
// src: EXE [0x00991374]
extern const char g_szAdd_00991374[];
// src: GUESS (confidence: medium) [0x00708250]
int l_Call_00708250(lua_State* L);
// src: EXE [0x00991378]
extern const char g_szCall_00991378[];
// src: GUESS (confidence: medium) [0x007082a0]
int l_CallImmediate_007082a0(lua_State* L);
// src: EXE [0x00991380]
extern const char g_szCallImmediate_00991380[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991390]
extern const char g_szCount_00991390[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991398]
extern const char g_szDispatch_00991398[];
// src: GUESS (confidence: medium) [0x0071ea20]
int l_Remove_0071ea20(lua_State* L);
// src: EXE [0x009913a4]
extern const char g_szRemove_009913a4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009913ac]
extern const char g_szRemoveAll_009913ac[];

// src: GUESS (confidence: medium) [0x00742090]
void RegisterMethods_00742090(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732650, 1);
    lua_setfield(L, -3, g_szAdd_00991374);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708250, 1);
    lua_setfield(L, -3, g_szCall_00991378);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007082a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991380);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991390);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991398);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ea20, 1);
    lua_setfield(L, -3, g_szRemove_009913a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009913ac);
}
