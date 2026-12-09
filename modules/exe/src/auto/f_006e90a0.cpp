#include "LuaApi.h"

// src: EXE [0x00993d78]
extern const char g_szEvent_00993d78[];
// src: EXE [0x00993d80]
extern const char g_szindex_00993d80[];
// src: EXE [0x00993d88]
extern const char g_sznewindex_00993d88[];

// src: GUESS (confidence: medium) [0x006e90a0]
void PushEventTable_006e90a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993d78);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993d80);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993d88);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
