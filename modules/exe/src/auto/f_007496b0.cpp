#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727850]
int l_Add_00727850(lua_State* L);
// src: EXE [0x00988d54]
extern const char g_szAdd_00988d54[];
// src: GUESS (confidence: medium) [0x00743d90]
int l_Call_00743d90(lua_State* L);
// src: EXE [0x00988d58]
extern const char g_szCall_00988d58[];
// src: GUESS (confidence: medium) [0x00702720]
int l_CallImmediate_00702720(lua_State* L);
// src: EXE [0x00988d60]
extern const char g_szCallImmediate_00988d60[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988d70]
extern const char g_szCount_00988d70[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988d78]
extern const char g_szDispatch_00988d78[];
// src: GUESS (confidence: medium) [0x007110a0]
int l_Remove_007110a0(lua_State* L);
// src: EXE [0x00988d84]
extern const char g_szRemove_00988d84[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988d8c]
extern const char g_szRemoveAll_00988d8c[];

// src: GUESS (confidence: medium) [0x007496b0]
void RegisterMethods_007496b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727850, 1);
    lua_setfield(L, -3, g_szAdd_00988d54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743d90, 1);
    lua_setfield(L, -3, g_szCall_00988d58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702720, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988d60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988d70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988d78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007110a0, 1);
    lua_setfield(L, -3, g_szRemove_00988d84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988d8c);
}
