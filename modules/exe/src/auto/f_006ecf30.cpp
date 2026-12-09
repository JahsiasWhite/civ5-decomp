#include "LuaApi.h"

// src: EXE [0x00995740]
extern const char g_szEvent_00995740[];
// src: EXE [0x00995748]
extern const char g_szindex_00995748[];
// src: EXE [0x00995750]
extern const char g_sznewindex_00995750[];

// src: GUESS (confidence: medium) [0x006ecf30]
void PushEventTable_006ecf30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995740);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995748);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995750);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
