#include "LuaApi.h"

// src: EXE [0x00993c10]
extern const char g_szEvent_00993c10[];
// src: EXE [0x00993c18]
extern const char g_szindex_00993c18[];
// src: EXE [0x00993c20]
extern const char g_sznewindex_00993c20[];

// src: GUESS (confidence: medium) [0x006e8d00]
void PushEventTable_006e8d00(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993c10);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993c18);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993c20);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
