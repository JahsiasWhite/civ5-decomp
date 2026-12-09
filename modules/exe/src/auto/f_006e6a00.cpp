#include "LuaApi.h"

// src: EXE [0x00992dc4]
extern const char g_szEvent_00992dc4[];
// src: EXE [0x00992dcc]
extern const char g_szindex_00992dcc[];
// src: EXE [0x00992dd4]
extern const char g_sznewindex_00992dd4[];

// src: GUESS (confidence: medium) [0x006e6a00]
void PushEventTable_006e6a00(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992dc4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992dcc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992dd4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
