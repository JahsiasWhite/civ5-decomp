#include "LuaApi.h"

// src: EXE [0x00994318]
extern const char g_szEvent_00994318[];
// src: EXE [0x00994320]
extern const char g_szindex_00994320[];
// src: EXE [0x00994328]
extern const char g_sznewindex_00994328[];

// src: GUESS (confidence: medium) [0x006e9e90]
void PushEventTable_006e9e90(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994318);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994320);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994328);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
