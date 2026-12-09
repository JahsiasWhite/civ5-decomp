#include "LuaApi.h"

// src: EXE [0x00993db4]
extern const char g_szEvent_00993db4[];
// src: EXE [0x00993dbc]
extern const char g_szindex_00993dbc[];
// src: EXE [0x00993dc4]
extern const char g_sznewindex_00993dc4[];

// src: GUESS (confidence: medium) [0x006e9130]
void PushEventTable_006e9130(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993db4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993dbc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993dc4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
