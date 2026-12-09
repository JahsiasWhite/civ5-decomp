#include "LuaApi.h"

// src: EXE [0x009925cc]
extern const char g_szEvent_009925cc[];
// src: EXE [0x009925d4]
extern const char g_szindex_009925d4[];
// src: EXE [0x009925dc]
extern const char g_sznewindex_009925dc[];

// src: GUESS (confidence: medium) [0x006e56e0]
void PushEventTable_006e56e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009925cc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009925d4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009925dc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
