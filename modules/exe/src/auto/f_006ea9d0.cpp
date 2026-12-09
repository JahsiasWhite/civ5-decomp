#include "LuaApi.h"

// src: EXE [0x009947c8]
extern const char g_szEvent_009947c8[];
// src: EXE [0x009947d0]
extern const char g_szindex_009947d0[];
// src: EXE [0x009947d8]
extern const char g_sznewindex_009947d8[];

// src: GUESS (confidence: medium) [0x006ea9d0]
void PushEventTable_006ea9d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009947c8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009947d0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009947d8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
