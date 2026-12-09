#include "LuaApi.h"

// src: EXE [0x00994bc4]
extern const char g_szEvent_00994bc4[];
// src: EXE [0x00994bcc]
extern const char g_szindex_00994bcc[];
// src: EXE [0x00994bd4]
extern const char g_sznewindex_00994bd4[];

// src: GUESS (confidence: medium) [0x006eb360]
void PushEventTable_006eb360(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994bc4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994bcc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994bd4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
