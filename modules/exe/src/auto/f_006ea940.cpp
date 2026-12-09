#include "LuaApi.h"

// src: EXE [0x0099478c]
extern const char g_szEvent_0099478c[];
// src: EXE [0x00994794]
extern const char g_szindex_00994794[];
// src: EXE [0x0099479c]
extern const char g_sznewindex_0099479c[];

// src: GUESS (confidence: medium) [0x006ea940]
void PushEventTable_006ea940(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099478c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994794);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099479c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
