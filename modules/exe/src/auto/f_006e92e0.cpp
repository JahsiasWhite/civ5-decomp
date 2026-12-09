#include "LuaApi.h"

// src: EXE [0x00993e68]
extern const char g_szEvent_00993e68[];
// src: EXE [0x00993e70]
extern const char g_szindex_00993e70[];
// src: EXE [0x00993e78]
extern const char g_sznewindex_00993e78[];

// src: GUESS (confidence: medium) [0x006e92e0]
void PushEventTable_006e92e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993e68);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993e70);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993e78);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
