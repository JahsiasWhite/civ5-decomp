#include "LuaApi.h"

// src: EXE [0x00992068]
extern const char g_szEvent_00992068[];
// src: EXE [0x00992070]
extern const char g_szindex_00992070[];
// src: EXE [0x00992078]
extern const char g_sznewindex_00992078[];

// src: GUESS (confidence: medium) [0x006e49f0]
void PushEventTable_006e49f0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992068);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992070);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992078);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
