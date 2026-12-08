#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729950]
int l_Add_00729950(lua_State* L);
// src: EXE [0x0098a6c4]
extern const char g_szAdd_0098a6c4[];
// src: GUESS (confidence: medium) [0x007449e0]
int l_Call_007449e0(lua_State* L);
// src: EXE [0x0098a6c8]
extern const char g_szCall_0098a6c8[];
// src: GUESS (confidence: medium) [0x007033a0]
int l_CallImmediate_007033a0(lua_State* L);
// src: EXE [0x0098a6d0]
extern const char g_szCallImmediate_0098a6d0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a6e0]
extern const char g_szCount_0098a6e0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a6e8]
extern const char g_szDispatch_0098a6e8[];
// src: GUESS (confidence: medium) [0x007139e0]
int l_Remove_007139e0(lua_State* L);
// src: EXE [0x0098a6f4]
extern const char g_szRemove_0098a6f4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a6fc]
extern const char g_szRemoveAll_0098a6fc[];

// src: GUESS (confidence: medium) [0x0074c020]
void RegisterMethods_0074c020(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729950, 1);
    lua_setfield(L, -3, g_szAdd_0098a6c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007449e0, 1);
    lua_setfield(L, -3, g_szCall_0098a6c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007033a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a6d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a6e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a6e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007139e0, 1);
    lua_setfield(L, -3, g_szRemove_0098a6f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a6fc);
}
