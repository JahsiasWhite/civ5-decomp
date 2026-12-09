#include "LuaApi.h"

// src: EXE [0x00991fb4]
extern const char g_szEvent_00991fb4[];
// src: EXE [0x00991fbc]
extern const char g_szindex_00991fbc[];
// src: EXE [0x00991fc4]
extern const char g_sznewindex_00991fc4[];

// src: GUESS (confidence: medium) [0x006e4840]
void PushEventTable_006e4840(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991fb4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991fbc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991fc4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
