#include "LuaApi.h"

// src: EXE [0x009934cc]
extern const char g_szEvent_009934cc[];
// src: EXE [0x009934d4]
extern const char g_szindex_009934d4[];
// src: EXE [0x009934dc]
extern const char g_sznewindex_009934dc[];

// src: GUESS (confidence: medium) [0x006e7b90]
void PushEventTable_006e7b90(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009934cc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009934d4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009934dc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
