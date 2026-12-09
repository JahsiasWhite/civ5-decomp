#include "LuaApi.h"

// src: EXE [0x00992af4]
extern const char g_szEvent_00992af4[];
// src: EXE [0x00992afc]
extern const char g_szindex_00992afc[];
// src: EXE [0x00992b04]
extern const char g_sznewindex_00992b04[];

// src: GUESS (confidence: medium) [0x006e6340]
void PushEventTable_006e6340(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992af4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992afc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992b04);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
