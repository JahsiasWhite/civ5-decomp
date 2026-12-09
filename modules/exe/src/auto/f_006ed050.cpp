#include "LuaApi.h"

// src: EXE [0x009957b8]
extern const char g_szEvent_009957b8[];
// src: EXE [0x009957c0]
extern const char g_szindex_009957c0[];
// src: EXE [0x009957c8]
extern const char g_sznewindex_009957c8[];

// src: GUESS (confidence: medium) [0x006ed050]
void PushEventTable_006ed050(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009957b8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009957c0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009957c8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
