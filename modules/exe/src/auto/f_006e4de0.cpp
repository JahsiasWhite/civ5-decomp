#include "LuaApi.h"

// src: EXE [0x0099220c]
extern const char g_szEvent_0099220c[];
// src: EXE [0x00992214]
extern const char g_szindex_00992214[];
// src: EXE [0x0099221c]
extern const char g_sznewindex_0099221c[];

// src: GUESS (confidence: medium) [0x006e4de0]
void PushEventTable_006e4de0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099220c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992214);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099221c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
