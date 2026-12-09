#include "LuaApi.h"

// src: EXE [0x009941b0]
extern const char g_szEvent_009941b0[];
// src: EXE [0x009941b8]
extern const char g_szindex_009941b8[];
// src: EXE [0x009941c0]
extern const char g_sznewindex_009941c0[];

// src: GUESS (confidence: medium) [0x006e9ac0]
void PushEventTable_006e9ac0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009941b0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009941b8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009941c0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
