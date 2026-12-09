#include "LuaApi.h"

// src: EXE [0x00991f78]
extern const char g_szEvent_00991f78[];
// src: EXE [0x00991f80]
extern const char g_szindex_00991f80[];
// src: EXE [0x00991f88]
extern const char g_sznewindex_00991f88[];

// src: GUESS (confidence: medium) [0x006e47b0]
void PushEventTable_006e47b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991f78);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991f80);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991f88);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
