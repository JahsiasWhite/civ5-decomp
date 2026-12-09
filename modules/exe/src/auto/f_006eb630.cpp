#include "LuaApi.h"

// src: EXE [0x00994cf0]
extern const char g_szEvent_00994cf0[];
// src: EXE [0x00994cf8]
extern const char g_szindex_00994cf8[];
// src: EXE [0x00994d00]
extern const char g_sznewindex_00994d00[];

// src: GUESS (confidence: medium) [0x006eb630]
void PushEventTable_006eb630(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994cf0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994cf8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994d00);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
