#include "LuaApi.h"

// src: EXE [0x00992a04]
extern const char g_szEvent_00992a04[];
// src: EXE [0x00992a0c]
extern const char g_szindex_00992a0c[];
// src: EXE [0x00992a14]
extern const char g_sznewindex_00992a14[];

// src: GUESS (confidence: medium) [0x006e6100]
void PushEventTable_006e6100(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992a04);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992a0c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992a14);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
