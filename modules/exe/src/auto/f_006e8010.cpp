#include "LuaApi.h"

// src: EXE [0x009936ac]
extern const char g_szEvent_009936ac[];
// src: EXE [0x009936b4]
extern const char g_szindex_009936b4[];
// src: EXE [0x009936bc]
extern const char g_sznewindex_009936bc[];

// src: GUESS (confidence: medium) [0x006e8010]
void PushEventTable_006e8010(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009936ac);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009936b4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009936bc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
