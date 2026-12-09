#include "LuaApi.h"

// src: EXE [0x009958e4]
extern const char g_szEvent_009958e4[];
// src: EXE [0x009958ec]
extern const char g_szindex_009958ec[];
// src: EXE [0x009958f4]
extern const char g_sznewindex_009958f4[];

// src: GUESS (confidence: medium) [0x006ed320]
void PushEventTable_006ed320(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009958e4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009958ec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009958f4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
