#include "LuaApi.h"

// src: EXE [0x00993418]
extern const char g_szEvent_00993418[];
// src: EXE [0x00993420]
extern const char g_szindex_00993420[];
// src: EXE [0x00993428]
extern const char g_sznewindex_00993428[];

// src: GUESS (confidence: medium) [0x006e79e0]
void PushEventTable_006e79e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993418);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993420);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993428);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
