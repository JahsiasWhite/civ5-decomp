#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730f10]
int l_Add_00730f10(lua_State* L);
// src: EXE [0x00990188]
extern const char g_szAdd_00990188[];
// src: GUESS (confidence: medium) [0x00706f40]
int l_Call_00706f40(lua_State* L);
// src: EXE [0x0099018c]
extern const char g_szCall_0099018c[];
// src: GUESS (confidence: medium) [0x00706f80]
int l_CallImmediate_00706f80(lua_State* L);
// src: EXE [0x00990194]
extern const char g_szCallImmediate_00990194[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009901a4]
extern const char g_szCount_009901a4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009901ac]
extern const char g_szDispatch_009901ac[];
// src: GUESS (confidence: medium) [0x0071cd10]
int l_Remove_0071cd10(lua_State* L);
// src: EXE [0x009901b8]
extern const char g_szRemove_009901b8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009901c0]
extern const char g_szRemoveAll_009901c0[];

// src: GUESS (confidence: medium) [0x0073ef70]
void RegisterMethods_0073ef70(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730f10, 1);
    lua_setfield(L, -3, g_szAdd_00990188);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706f40, 1);
    lua_setfield(L, -3, g_szCall_0099018c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706f80, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990194);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009901a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009901ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071cd10, 1);
    lua_setfield(L, -3, g_szRemove_009901b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009901c0);
}
