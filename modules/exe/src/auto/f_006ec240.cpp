#include "LuaApi.h"

// src: EXE [0x009951dc]
extern const char g_szEvent_009951dc[];
// src: EXE [0x009951e4]
extern const char g_szindex_009951e4[];
// src: EXE [0x009951ec]
extern const char g_sznewindex_009951ec[];

// src: GUESS (confidence: medium) [0x006ec240]
void PushEventTable_006ec240(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009951dc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009951e4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009951ec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
