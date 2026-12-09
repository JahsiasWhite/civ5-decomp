#include "LuaApi.h"

// src: EXE [0x00995254]
extern const char g_szEvent_00995254[];
// src: EXE [0x0099525c]
extern const char g_szindex_0099525c[];
// src: EXE [0x00995264]
extern const char g_sznewindex_00995264[];

// src: GUESS (confidence: medium) [0x006ec360]
void PushEventTable_006ec360(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995254);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099525c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995264);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
