#include "LuaApi.h"

// src: EXE [0x00992d4c]
extern const char g_szEvent_00992d4c[];
// src: EXE [0x00992d54]
extern const char g_szindex_00992d54[];
// src: EXE [0x00992d5c]
extern const char g_sznewindex_00992d5c[];

// src: GUESS (confidence: medium) [0x006e68e0]
void PushEventTable_006e68e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992d4c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992d54);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992d5c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
