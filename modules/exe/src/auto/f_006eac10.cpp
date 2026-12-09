#include "LuaApi.h"

// src: EXE [0x009948b8]
extern const char g_szEvent_009948b8[];
// src: EXE [0x009948c0]
extern const char g_szindex_009948c0[];
// src: EXE [0x009948c8]
extern const char g_sznewindex_009948c8[];

// src: GUESS (confidence: medium) [0x006eac10]
void PushEventTable_006eac10(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009948b8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009948c0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009948c8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
