#include "LuaApi.h"

// src: EXE [0x00992c98]
extern const char g_szEvent_00992c98[];
// src: EXE [0x00992ca0]
extern const char g_szindex_00992ca0[];
// src: EXE [0x00992ca8]
extern const char g_sznewindex_00992ca8[];

// src: GUESS (confidence: medium) [0x006e6730]
void PushEventTable_006e6730(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992c98);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992ca0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992ca8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
