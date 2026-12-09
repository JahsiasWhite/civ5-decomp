#include "LuaApi.h"

// src: EXE [0x00994444]
extern const char g_szEvent_00994444[];
// src: EXE [0x0099444c]
extern const char g_szindex_0099444c[];
// src: EXE [0x00994454]
extern const char g_sznewindex_00994454[];

// src: GUESS (confidence: medium) [0x006ea160]
void PushEventTable_006ea160(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994444);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099444c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994454);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
