#include "LuaApi.h"

// src: EXE [0x009956c8]
extern const char g_szEvent_009956c8[];
// src: EXE [0x009956d0]
extern const char g_szindex_009956d0[];
// src: EXE [0x009956d8]
extern const char g_sznewindex_009956d8[];

// src: GUESS (confidence: medium) [0x006ece10]
void PushEventTable_006ece10(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009956c8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009956d0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009956d8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
