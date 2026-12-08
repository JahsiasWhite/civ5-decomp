#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007321d0]
int l_Add_007321d0(lua_State* L);
// src: EXE [0x00990ffc]
extern const char g_szAdd_00990ffc[];
// src: GUESS (confidence: medium) [0x00707e90]
int l_Call_00707e90(lua_State* L);
// src: EXE [0x00991000]
extern const char g_szCall_00991000[];
// src: GUESS (confidence: medium) [0x00707f00]
int l_CallImmediate_00707f00(lua_State* L);
// src: EXE [0x00991008]
extern const char g_szCallImmediate_00991008[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991018]
extern const char g_szCount_00991018[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991020]
extern const char g_szDispatch_00991020[];
// src: GUESS (confidence: medium) [0x0071e480]
int l_Remove_0071e480(lua_State* L);
// src: EXE [0x0099102c]
extern const char g_szRemove_0099102c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991034]
extern const char g_szRemoveAll_00991034[];

// src: GUESS (confidence: medium) [0x00741670]
void RegisterMethods_00741670(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007321d0, 1);
    lua_setfield(L, -3, g_szAdd_00990ffc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707e90, 1);
    lua_setfield(L, -3, g_szCall_00991000);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707f00, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991008);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991018);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991020);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e480, 1);
    lua_setfield(L, -3, g_szRemove_0099102c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991034);
}
