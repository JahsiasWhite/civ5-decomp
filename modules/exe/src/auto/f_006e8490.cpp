#include "LuaApi.h"

// src: EXE [0x0099388c]
extern const char g_szEvent_0099388c[];
// src: EXE [0x00993894]
extern const char g_szindex_00993894[];
// src: EXE [0x0099389c]
extern const char g_sznewindex_0099389c[];

// src: GUESS (confidence: medium) [0x006e8490]
void PushEventTable_006e8490(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099388c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993894);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099389c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
