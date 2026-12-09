#include "LuaApi.h"

// src: EXE [0x00994408]
extern const char g_szEvent_00994408[];
// src: EXE [0x00994410]
extern const char g_szindex_00994410[];
// src: EXE [0x00994418]
extern const char g_sznewindex_00994418[];

// src: GUESS (confidence: medium) [0x006ea0d0]
void PushEventTable_006ea0d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994408);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994410);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994418);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
