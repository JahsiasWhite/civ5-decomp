#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727b50]
int l_Add_00727b50(lua_State* L);
// src: EXE [0x00988fa4]
extern const char g_szAdd_00988fa4[];
// src: GUESS (confidence: medium) [0x00743eb0]
int l_Call_00743eb0(lua_State* L);
// src: EXE [0x00988fa8]
extern const char g_szCall_00988fa8[];
// src: GUESS (confidence: medium) [0x00702840]
int l_CallImmediate_00702840(lua_State* L);
// src: EXE [0x00988fb0]
extern const char g_szCallImmediate_00988fb0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988fc0]
extern const char g_szCount_00988fc0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988fc8]
extern const char g_szDispatch_00988fc8[];
// src: GUESS (confidence: medium) [0x00711460]
int l_Remove_00711460(lua_State* L);
// src: EXE [0x00988fd4]
extern const char g_szRemove_00988fd4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988fdc]
extern const char g_szRemoveAll_00988fdc[];

// src: GUESS (confidence: medium) [0x00749af0]
void RegisterMethods_00749af0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727b50, 1);
    lua_setfield(L, -3, g_szAdd_00988fa4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743eb0, 1);
    lua_setfield(L, -3, g_szCall_00988fa8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702840, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988fb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988fc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988fc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711460, 1);
    lua_setfield(L, -3, g_szRemove_00988fd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988fdc);
}
