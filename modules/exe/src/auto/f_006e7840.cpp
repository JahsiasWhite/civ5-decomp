#include "LuaApi.h"

// src: EXE [0x009933a0]
extern const char g_szEvent_009933a0[];
// src: EXE [0x009933a8]
extern const char g_szindex_009933a8[];
// src: EXE [0x009933b0]
extern const char g_sznewindex_009933b0[];

// src: GUESS (confidence: medium) [0x006e7840]
void PushEventTable_006e7840(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009933a0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009933a8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009933b0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
