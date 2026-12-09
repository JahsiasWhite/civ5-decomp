#include "LuaApi.h"

// src: EXE [0x00992a7c]
extern const char g_szEvent_00992a7c[];
// src: EXE [0x00992a84]
extern const char g_szindex_00992a84[];
// src: EXE [0x00992a8c]
extern const char g_sznewindex_00992a8c[];

// src: GUESS (confidence: medium) [0x006e6220]
void PushEventTable_006e6220(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992a7c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992a84);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992a8c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
