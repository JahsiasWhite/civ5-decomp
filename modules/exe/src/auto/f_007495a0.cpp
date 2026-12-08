#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727790]
int l_Add_00727790(lua_State* L);
// src: EXE [0x00988cc0]
extern const char g_szAdd_00988cc0[];
// src: GUESS (confidence: medium) [0x00743d60]
int l_Call_00743d60(lua_State* L);
// src: EXE [0x00988cc4]
extern const char g_szCall_00988cc4[];
// src: GUESS (confidence: medium) [0x007026e0]
int l_CallImmediate_007026e0(lua_State* L);
// src: EXE [0x00988ccc]
extern const char g_szCallImmediate_00988ccc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988cdc]
extern const char g_szCount_00988cdc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988ce4]
extern const char g_szDispatch_00988ce4[];
// src: GUESS (confidence: medium) [0x00710fb0]
int l_Remove_00710fb0(lua_State* L);
// src: EXE [0x00988cf0]
extern const char g_szRemove_00988cf0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988cf8]
extern const char g_szRemoveAll_00988cf8[];

// src: GUESS (confidence: medium) [0x007495a0]
void RegisterMethods_007495a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727790, 1);
    lua_setfield(L, -3, g_szAdd_00988cc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743d60, 1);
    lua_setfield(L, -3, g_szCall_00988cc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007026e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988ccc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988cdc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988ce4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710fb0, 1);
    lua_setfield(L, -3, g_szRemove_00988cf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988cf8);
}
