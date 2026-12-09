#include "LuaApi.h"

// src: EXE [0x009920e0]
extern const char g_szEvent_009920e0[];
// src: EXE [0x009920e8]
extern const char g_szindex_009920e8[];
// src: EXE [0x009920f0]
extern const char g_sznewindex_009920f0[];

// src: GUESS (confidence: medium) [0x006e4b10]
void PushEventTable_006e4b10(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009920e0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009920e8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009920f0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
