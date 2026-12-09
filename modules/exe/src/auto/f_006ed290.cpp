#include "LuaApi.h"

// src: EXE [0x009958a8]
extern const char g_szEvent_009958a8[];
// src: EXE [0x009958b0]
extern const char g_szindex_009958b0[];
// src: EXE [0x009958b8]
extern const char g_sznewindex_009958b8[];

// src: GUESS (confidence: medium) [0x006ed290]
void PushEventTable_006ed290(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009958a8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009958b0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009958b8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
