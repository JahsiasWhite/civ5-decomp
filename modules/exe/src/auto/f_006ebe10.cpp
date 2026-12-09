#include "LuaApi.h"

// src: EXE [0x00995038]
extern const char g_szEvent_00995038[];
// src: EXE [0x00995040]
extern const char g_szindex_00995040[];
// src: EXE [0x00995048]
extern const char g_sznewindex_00995048[];

// src: GUESS (confidence: medium) [0x006ebe10]
void PushEventTable_006ebe10(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995038);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995040);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995048);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
