#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732290]
int l_Add_00732290(lua_State* L);
// src: EXE [0x00991090]
extern const char g_szAdd_00991090[];
// src: GUESS (confidence: medium) [0x00707f70]
int l_Call_00707f70(lua_State* L);
// src: EXE [0x00991094]
extern const char g_szCall_00991094[];
// src: GUESS (confidence: medium) [0x00707fb0]
int l_CallImmediate_00707fb0(lua_State* L);
// src: EXE [0x0099109c]
extern const char g_szCallImmediate_0099109c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009910ac]
extern const char g_szCount_009910ac[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009910b4]
extern const char g_szDispatch_009910b4[];
// src: GUESS (confidence: medium) [0x0071e570]
int l_Remove_0071e570(lua_State* L);
// src: EXE [0x009910c0]
extern const char g_szRemove_009910c0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009910c8]
extern const char g_szRemoveAll_009910c8[];

// src: GUESS (confidence: medium) [0x00741820]
void RegisterMethods_00741820(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732290, 1);
    lua_setfield(L, -3, g_szAdd_00991090);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707f70, 1);
    lua_setfield(L, -3, g_szCall_00991094);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707fb0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099109c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009910ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009910b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e570, 1);
    lua_setfield(L, -3, g_szRemove_009910c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009910c8);
}
