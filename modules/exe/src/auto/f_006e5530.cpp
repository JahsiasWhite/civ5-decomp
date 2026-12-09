#include "LuaApi.h"

// src: EXE [0x00992518]
extern const char g_szEvent_00992518[];
// src: EXE [0x00992520]
extern const char g_szindex_00992520[];
// src: EXE [0x00992528]
extern const char g_sznewindex_00992528[];

// src: GUESS (confidence: medium) [0x006e5530]
void PushEventTable_006e5530(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992518);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992520);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992528);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
