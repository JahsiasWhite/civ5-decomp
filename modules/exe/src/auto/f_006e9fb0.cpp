#include "LuaApi.h"

// src: EXE [0x00994390]
extern const char g_szEvent_00994390[];
// src: EXE [0x00994398]
extern const char g_szindex_00994398[];
// src: EXE [0x009943a0]
extern const char g_sznewindex_009943a0[];

// src: GUESS (confidence: medium) [0x006e9fb0]
void PushEventTable_006e9fb0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994390);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994398);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009943a0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
