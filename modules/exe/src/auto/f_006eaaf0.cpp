#include "LuaApi.h"

// src: EXE [0x00994840]
extern const char g_szEvent_00994840[];
// src: EXE [0x00994848]
extern const char g_szindex_00994848[];
// src: EXE [0x00994850]
extern const char g_sznewindex_00994850[];

// src: GUESS (confidence: medium) [0x006eaaf0]
void PushEventTable_006eaaf0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994840);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994848);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994850);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
