#include "LuaApi.h"

// src: EXE [0x00992608]
extern const char g_szEvent_00992608[];
// src: EXE [0x00992610]
extern const char g_szindex_00992610[];
// src: EXE [0x00992618]
extern const char g_sznewindex_00992618[];

// src: GUESS (confidence: medium) [0x006e5770]
void PushEventTable_006e5770(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992608);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992610);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992618);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
