#include "LuaApi.h"

// src: EXE [0x00994750]
extern const char g_szEvent_00994750[];
// src: EXE [0x00994758]
extern const char g_szindex_00994758[];
// src: EXE [0x00994760]
extern const char g_sznewindex_00994760[];

// src: GUESS (confidence: medium) [0x006ea8b0]
void PushEventTable_006ea8b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994750);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994758);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994760);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
