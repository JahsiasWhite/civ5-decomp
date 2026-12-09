#include "LuaApi.h"

// src: EXE [0x00994c78]
extern const char g_szEvent_00994c78[];
// src: EXE [0x00994c80]
extern const char g_szindex_00994c80[];
// src: EXE [0x00994c88]
extern const char g_sznewindex_00994c88[];

// src: GUESS (confidence: medium) [0x006eb510]
void PushEventTable_006eb510(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994c78);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994c80);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994c88);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
