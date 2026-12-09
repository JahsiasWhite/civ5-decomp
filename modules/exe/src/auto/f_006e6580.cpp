#include "LuaApi.h"

// src: EXE [0x00992be4]
extern const char g_szEvent_00992be4[];
// src: EXE [0x00992bec]
extern const char g_szindex_00992bec[];
// src: EXE [0x00992bf4]
extern const char g_sznewindex_00992bf4[];

// src: GUESS (confidence: medium) [0x006e6580]
void PushEventTable_006e6580(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992be4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992bec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992bf4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
