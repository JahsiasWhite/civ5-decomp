#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729050]
int l_Add_00729050(lua_State* L);
// src: EXE [0x00989fd4]
extern const char g_szAdd_00989fd4[];
// src: GUESS (confidence: medium) [0x00744560]
int l_Call_00744560(lua_State* L);
// src: EXE [0x00989fd8]
extern const char g_szCall_00989fd8[];
// src: GUESS (confidence: medium) [0x007030a0]
int l_CallImmediate_007030a0(lua_State* L);
// src: EXE [0x00989fe0]
extern const char g_szCallImmediate_00989fe0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989ff0]
extern const char g_szCount_00989ff0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989ff8]
extern const char g_szDispatch_00989ff8[];
// src: GUESS (confidence: medium) [0x00712ea0]
int l_Remove_00712ea0(lua_State* L);
// src: EXE [0x0098a004]
extern const char g_szRemove_0098a004[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a00c]
extern const char g_szRemoveAll_0098a00c[];

// src: GUESS (confidence: medium) [0x0074b360]
void RegisterMethods_0074b360(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729050, 1);
    lua_setfield(L, -3, g_szAdd_00989fd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744560, 1);
    lua_setfield(L, -3, g_szCall_00989fd8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007030a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989fe0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989ff0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989ff8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712ea0, 1);
    lua_setfield(L, -3, g_szRemove_0098a004);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a00c);
}
