#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007288d0]
int l_Add_007288d0(lua_State* L);
// src: EXE [0x00989a0c]
extern const char g_szAdd_00989a0c[];
// src: GUESS (confidence: medium) [0x007441a0]
int l_Call_007441a0(lua_State* L);
// src: EXE [0x00989a10]
extern const char g_szCall_00989a10[];
// src: GUESS (confidence: medium) [0x00702e20]
int l_CallImmediate_00702e20(lua_State* L);
// src: EXE [0x00989a18]
extern const char g_szCallImmediate_00989a18[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989a28]
extern const char g_szCount_00989a28[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989a30]
extern const char g_szDispatch_00989a30[];
// src: GUESS (confidence: medium) [0x00712540]
int l_Remove_00712540(lua_State* L);
// src: EXE [0x00989a3c]
extern const char g_szRemove_00989a3c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989a44]
extern const char g_szRemoveAll_00989a44[];

// src: GUESS (confidence: medium) [0x0074a8c0]
void RegisterMethods_0074a8c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007288d0, 1);
    lua_setfield(L, -3, g_szAdd_00989a0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007441a0, 1);
    lua_setfield(L, -3, g_szCall_00989a10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702e20, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989a18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989a28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989a30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712540, 1);
    lua_setfield(L, -3, g_szRemove_00989a3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989a44);
}
