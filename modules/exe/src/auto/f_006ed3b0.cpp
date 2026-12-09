#include "LuaApi.h"

// src: EXE [0x00995920]
extern const char g_szEvent_00995920[];
// src: EXE [0x00995928]
extern const char g_szindex_00995928[];
// src: EXE [0x00995930]
extern const char g_sznewindex_00995930[];

// src: GUESS (confidence: medium) [0x006ed3b0]
void PushEventTable_006ed3b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995920);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995928);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995930);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
