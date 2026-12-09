#include "LuaApi.h"

// src: EXE [0x009954e8]
extern const char g_szEvent_009954e8[];
// src: EXE [0x009954f0]
extern const char g_szindex_009954f0[];
// src: EXE [0x009954f8]
extern const char g_sznewindex_009954f8[];

// src: GUESS (confidence: medium) [0x006ec990]
void PushEventTable_006ec990(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009954e8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009954f0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009954f8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
