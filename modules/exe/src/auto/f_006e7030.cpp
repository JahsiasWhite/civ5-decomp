#include "LuaApi.h"

// src: EXE [0x00993058]
extern const char g_szEvent_00993058[];
// src: EXE [0x00993060]
extern const char g_szindex_00993060[];
// src: EXE [0x00993068]
extern const char g_sznewindex_00993068[];

// src: GUESS (confidence: medium) [0x006e7030]
void PushEventTable_006e7030(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993058);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993060);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993068);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
