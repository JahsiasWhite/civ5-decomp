#include "LuaApi.h"

// src: EXE [0x00993df0]
extern const char g_szEvent_00993df0[];
// src: EXE [0x00993df8]
extern const char g_szindex_00993df8[];
// src: EXE [0x00993e00]
extern const char g_sznewindex_00993e00[];

// src: GUESS (confidence: medium) [0x006e91c0]
void PushEventTable_006e91c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993df0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993df8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993e00);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
