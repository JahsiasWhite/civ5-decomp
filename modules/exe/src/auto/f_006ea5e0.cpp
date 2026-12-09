#include "LuaApi.h"

// src: EXE [0x00994624]
extern const char g_szEvent_00994624[];
// src: EXE [0x0099462c]
extern const char g_szindex_0099462c[];
// src: EXE [0x00994634]
extern const char g_sznewindex_00994634[];

// src: GUESS (confidence: medium) [0x006ea5e0]
void PushEventTable_006ea5e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994624);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099462c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994634);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
