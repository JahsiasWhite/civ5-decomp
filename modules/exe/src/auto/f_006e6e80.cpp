#include "LuaApi.h"

// src: EXE [0x00992fa4]
extern const char g_szEvent_00992fa4[];
// src: EXE [0x00992fac]
extern const char g_szindex_00992fac[];
// src: EXE [0x00992fb4]
extern const char g_sznewindex_00992fb4[];

// src: GUESS (confidence: medium) [0x006e6e80]
void PushEventTable_006e6e80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992fa4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992fac);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992fb4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
