#include "LuaApi.h"

// src: EXE [0x00994fc0]
extern const char g_szEvent_00994fc0[];
// src: EXE [0x00994fc8]
extern const char g_szindex_00994fc8[];
// src: EXE [0x00994fd0]
extern const char g_sznewindex_00994fd0[];

// src: GUESS (confidence: medium) [0x006ebcf0]
void PushEventTable_006ebcf0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994fc0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994fc8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994fd0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
