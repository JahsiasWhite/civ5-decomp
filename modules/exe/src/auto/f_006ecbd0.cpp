#include "LuaApi.h"

// src: EXE [0x009955d8]
extern const char g_szEvent_009955d8[];
// src: EXE [0x009955e0]
extern const char g_szindex_009955e0[];
// src: EXE [0x009955e8]
extern const char g_sznewindex_009955e8[];

// src: GUESS (confidence: medium) [0x006ecbd0]
void PushEventTable_006ecbd0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009955d8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009955e0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009955e8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
