#include "LuaApi.h"

// src: EXE [0x00994d68]
extern const char g_szEvent_00994d68[];
// src: EXE [0x00994d70]
extern const char g_szindex_00994d70[];
// src: EXE [0x00994d78]
extern const char g_sznewindex_00994d78[];

// src: GUESS (confidence: medium) [0x006eb750]
void PushEventTable_006eb750(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994d68);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994d70);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994d78);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
