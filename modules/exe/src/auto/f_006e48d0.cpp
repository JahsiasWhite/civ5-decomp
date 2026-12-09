#include "LuaApi.h"

// src: EXE [0x00991ff0]
extern const char g_szEvent_00991ff0[];
// src: EXE [0x00991ff8]
extern const char g_szindex_00991ff8[];
// src: EXE [0x00992000]
extern const char g_sznewindex_00992000[];

// src: GUESS (confidence: medium) [0x006e48d0]
void PushEventTable_006e48d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991ff0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991ff8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992000);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
