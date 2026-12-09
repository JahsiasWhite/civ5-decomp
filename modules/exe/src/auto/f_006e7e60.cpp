#include "LuaApi.h"

// src: EXE [0x009935f8]
extern const char g_szEvent_009935f8[];
// src: EXE [0x00993600]
extern const char g_szindex_00993600[];
// src: EXE [0x00993608]
extern const char g_sznewindex_00993608[];

// src: GUESS (confidence: medium) [0x006e7e60]
void PushEventTable_006e7e60(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009935f8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993600);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993608);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
