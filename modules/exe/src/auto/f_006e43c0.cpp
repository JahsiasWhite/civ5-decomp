#include "LuaApi.h"

// src: EXE [0x00991dd4]
extern const char g_szEvent_00991dd4[];
// src: EXE [0x00991ddc]
extern const char g_szindex_00991ddc[];
// src: EXE [0x00991de4]
extern const char g_sznewindex_00991de4[];

// src: GUESS (confidence: medium) [0x006e43c0]
void PushEventTable_006e43c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991dd4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991ddc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991de4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
