#include "LuaApi.h"

// src: EXE [0x00992b6c]
extern const char g_szEvent_00992b6c[];
// src: EXE [0x00992b74]
extern const char g_szindex_00992b74[];
// src: EXE [0x00992b7c]
extern const char g_sznewindex_00992b7c[];

// src: GUESS (confidence: medium) [0x006e6460]
void PushEventTable_006e6460(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992b6c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992b74);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992b7c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
