#include "LuaApi.h"

// src: EXE [0x00995998]
extern const char g_szEvent_00995998[];
// src: EXE [0x009959a0]
extern const char g_szindex_009959a0[];
// src: EXE [0x009959a8]
extern const char g_sznewindex_009959a8[];

// src: GUESS (confidence: medium) [0x006ed4d0]
void PushEventTable_006ed4d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995998);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009959a0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009959a8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
