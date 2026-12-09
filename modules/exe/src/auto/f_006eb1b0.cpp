#include "LuaApi.h"

// src: EXE [0x00994b10]
extern const char g_szEvent_00994b10[];
// src: EXE [0x00994b18]
extern const char g_szindex_00994b18[];
// src: EXE [0x00994b20]
extern const char g_sznewindex_00994b20[];

// src: GUESS (confidence: medium) [0x006eb1b0]
void PushEventTable_006eb1b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994b10);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994b18);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994b20);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
