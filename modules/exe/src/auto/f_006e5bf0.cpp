#include "LuaApi.h"

// src: EXE [0x009927e8]
extern const char g_szEvent_009927e8[];
// src: EXE [0x009927f0]
extern const char g_szindex_009927f0[];
// src: EXE [0x009927f8]
extern const char g_sznewindex_009927f8[];

// src: GUESS (confidence: medium) [0x006e5bf0]
void PushEventTable_006e5bf0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009927e8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009927f0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009927f8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
