#include "LuaApi.h"

// src: EXE [0x00992d88]
extern const char g_szEvent_00992d88[];
// src: EXE [0x00992d90]
extern const char g_szindex_00992d90[];
// src: EXE [0x00992d98]
extern const char g_sznewindex_00992d98[];

// src: GUESS (confidence: medium) [0x006e6970]
void PushEventTable_006e6970(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992d88);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992d90);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992d98);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
