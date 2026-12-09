#include "LuaApi.h"

// src: EXE [0x00992f68]
extern const char g_szEvent_00992f68[];
// src: EXE [0x00992f70]
extern const char g_szindex_00992f70[];
// src: EXE [0x00992f78]
extern const char g_sznewindex_00992f78[];

// src: GUESS (confidence: medium) [0x006e6df0]
void PushEventTable_006e6df0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992f68);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992f70);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992f78);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
