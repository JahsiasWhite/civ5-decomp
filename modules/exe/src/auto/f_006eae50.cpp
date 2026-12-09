#include "LuaApi.h"

// src: EXE [0x009949a8]
extern const char g_szEvent_009949a8[];
// src: EXE [0x009949b0]
extern const char g_szindex_009949b0[];
// src: EXE [0x009949b8]
extern const char g_sznewindex_009949b8[];

// src: GUESS (confidence: medium) [0x006eae50]
void PushEventTable_006eae50(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009949a8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009949b0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009949b8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
