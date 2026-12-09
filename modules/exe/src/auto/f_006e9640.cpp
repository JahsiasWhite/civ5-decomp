#include "LuaApi.h"

// src: EXE [0x00993fd0]
extern const char g_szEvent_00993fd0[];
// src: EXE [0x00993fd8]
extern const char g_szindex_00993fd8[];
// src: EXE [0x00993fe0]
extern const char g_sznewindex_00993fe0[];

// src: GUESS (confidence: medium) [0x006e9640]
void PushEventTable_006e9640(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993fd0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993fd8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993fe0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
