#include "LuaApi.h"

// src: EXE [0x00995650]
extern const char g_szEvent_00995650[];
// src: EXE [0x00995658]
extern const char g_szindex_00995658[];
// src: EXE [0x00995660]
extern const char g_sznewindex_00995660[];

// src: GUESS (confidence: medium) [0x006eccf0]
void PushEventTable_006eccf0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995650);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995658);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995660);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
