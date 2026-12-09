#include "LuaApi.h"

// src: EXE [0x009931c0]
extern const char g_szEvent_009931c0[];
// src: EXE [0x009931c8]
extern const char g_szindex_009931c8[];
// src: EXE [0x009931d0]
extern const char g_sznewindex_009931d0[];

// src: GUESS (confidence: medium) [0x006e73c0]
void PushEventTable_006e73c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009931c0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009931c8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009931d0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
