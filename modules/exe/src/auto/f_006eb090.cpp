#include "LuaApi.h"

// src: EXE [0x00994a98]
extern const char g_szEvent_00994a98[];
// src: EXE [0x00994aa0]
extern const char g_szindex_00994aa0[];
// src: EXE [0x00994aa8]
extern const char g_sznewindex_00994aa8[];

// src: GUESS (confidence: medium) [0x006eb090]
void PushEventTable_006eb090(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994a98);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994aa0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994aa8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
