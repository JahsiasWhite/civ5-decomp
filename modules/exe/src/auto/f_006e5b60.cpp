#include "LuaApi.h"

// src: EXE [0x009927ac]
extern const char g_szEvent_009927ac[];
// src: EXE [0x009927b4]
extern const char g_szindex_009927b4[];
// src: EXE [0x009927bc]
extern const char g_sznewindex_009927bc[];

// src: GUESS (confidence: medium) [0x006e5b60]
void PushEventTable_006e5b60(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009927ac);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009927b4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009927bc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
