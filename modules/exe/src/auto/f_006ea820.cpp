#include "LuaApi.h"

// src: EXE [0x00994714]
extern const char g_szEvent_00994714[];
// src: EXE [0x0099471c]
extern const char g_szindex_0099471c[];
// src: EXE [0x00994724]
extern const char g_sznewindex_00994724[];

// src: GUESS (confidence: medium) [0x006ea820]
void PushEventTable_006ea820(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994714);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099471c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994724);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
