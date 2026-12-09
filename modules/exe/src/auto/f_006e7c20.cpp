#include "LuaApi.h"

// src: EXE [0x00993508]
extern const char g_szEvent_00993508[];
// src: EXE [0x00993510]
extern const char g_szindex_00993510[];
// src: EXE [0x00993518]
extern const char g_sznewindex_00993518[];

// src: GUESS (confidence: medium) [0x006e7c20]
void PushEventTable_006e7c20(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993508);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993510);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993518);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
