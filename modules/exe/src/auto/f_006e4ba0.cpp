#include "LuaApi.h"

// src: EXE [0x0099211c]
extern const char g_szEvent_0099211c[];
// src: EXE [0x00992124]
extern const char g_szindex_00992124[];
// src: EXE [0x0099212c]
extern const char g_sznewindex_0099212c[];

// src: GUESS (confidence: medium) [0x006e4ba0]
void PushEventTable_006e4ba0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099211c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992124);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099212c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
