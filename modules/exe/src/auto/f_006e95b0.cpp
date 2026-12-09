#include "LuaApi.h"

// src: EXE [0x00993f94]
extern const char g_szEvent_00993f94[];
// src: EXE [0x00993f9c]
extern const char g_szindex_00993f9c[];
// src: EXE [0x00993fa4]
extern const char g_sznewindex_00993fa4[];

// src: GUESS (confidence: medium) [0x006e95b0]
void PushEventTable_006e95b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993f94);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993f9c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993fa4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
