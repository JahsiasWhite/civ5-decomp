#include "LuaApi.h"

// src: EXE [0x009946d8]
extern const char g_szEvent_009946d8[];
// src: EXE [0x009946e0]
extern const char g_szindex_009946e0[];
// src: EXE [0x009946e8]
extern const char g_sznewindex_009946e8[];

// src: GUESS (confidence: medium) [0x006ea790]
void PushEventTable_006ea790(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009946d8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009946e0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009946e8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
