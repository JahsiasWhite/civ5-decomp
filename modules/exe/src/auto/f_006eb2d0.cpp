#include "LuaApi.h"

// src: EXE [0x00994b88]
extern const char g_szEvent_00994b88[];
// src: EXE [0x00994b90]
extern const char g_szindex_00994b90[];
// src: EXE [0x00994b98]
extern const char g_sznewindex_00994b98[];

// src: GUESS (confidence: medium) [0x006eb2d0]
void PushEventTable_006eb2d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994b88);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994b90);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994b98);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
