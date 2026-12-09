#include "LuaApi.h"

// src: EXE [0x00994480]
extern const char g_szEvent_00994480[];
// src: EXE [0x00994488]
extern const char g_szindex_00994488[];
// src: EXE [0x00994490]
extern const char g_sznewindex_00994490[];

// src: GUESS (confidence: medium) [0x006ea1f0]
void PushEventTable_006ea1f0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994480);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994488);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994490);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
