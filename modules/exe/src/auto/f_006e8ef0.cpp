#include "LuaApi.h"

// src: EXE [0x00993cc4]
extern const char g_szEvent_00993cc4[];
// src: EXE [0x00993ccc]
extern const char g_szindex_00993ccc[];
// src: EXE [0x00993cd4]
extern const char g_sznewindex_00993cd4[];

// src: GUESS (confidence: medium) [0x006e8ef0]
void PushEventTable_006e8ef0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993cc4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993ccc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993cd4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
