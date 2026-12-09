#include "LuaApi.h"

// src: EXE [0x009930d0]
extern const char g_szEvent_009930d0[];
// src: EXE [0x009930d8]
extern const char g_szindex_009930d8[];
// src: EXE [0x009930e0]
extern const char g_sznewindex_009930e0[];

// src: GUESS (confidence: medium) [0x006e7150]
void PushEventTable_006e7150(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009930d0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009930d8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009930e0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
