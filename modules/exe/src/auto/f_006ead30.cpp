#include "LuaApi.h"

// src: EXE [0x00994930]
extern const char g_szEvent_00994930[];
// src: EXE [0x00994938]
extern const char g_szindex_00994938[];
// src: EXE [0x00994940]
extern const char g_sznewindex_00994940[];

// src: GUESS (confidence: medium) [0x006ead30]
void PushEventTable_006ead30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994930);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994938);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994940);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
