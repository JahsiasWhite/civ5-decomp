#include "LuaApi.h"

// src: EXE [0x009928d8]
extern const char g_szEvent_009928d8[];
// src: EXE [0x009928e0]
extern const char g_szindex_009928e0[];
// src: EXE [0x009928e8]
extern const char g_sznewindex_009928e8[];

// src: GUESS (confidence: medium) [0x006e5e30]
void PushEventTable_006e5e30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009928d8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009928e0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009928e8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
