#include "LuaApi.h"

// src: EXE [0x00992c5c]
extern const char g_szEvent_00992c5c[];
// src: EXE [0x00992c64]
extern const char g_szindex_00992c64[];
// src: EXE [0x00992c6c]
extern const char g_sznewindex_00992c6c[];

// src: GUESS (confidence: medium) [0x006e66a0]
void PushEventTable_006e66a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992c5c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992c64);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992c6c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
