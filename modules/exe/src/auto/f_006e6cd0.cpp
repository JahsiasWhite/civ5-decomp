#include "LuaApi.h"

// src: EXE [0x00992ef0]
extern const char g_szEvent_00992ef0[];
// src: EXE [0x00992ef8]
extern const char g_szindex_00992ef8[];
// src: EXE [0x00992f00]
extern const char g_sznewindex_00992f00[];

// src: GUESS (confidence: medium) [0x006e6cd0]
void PushEventTable_006e6cd0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992ef0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992ef8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992f00);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
