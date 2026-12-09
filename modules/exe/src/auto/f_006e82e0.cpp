#include "LuaApi.h"

// src: EXE [0x009937d8]
extern const char g_szEvent_009937d8[];
// src: EXE [0x009937e0]
extern const char g_szindex_009937e0[];
// src: EXE [0x009937e8]
extern const char g_sznewindex_009937e8[];

// src: GUESS (confidence: medium) [0x006e82e0]
void PushEventTable_006e82e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009937d8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009937e0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009937e8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
