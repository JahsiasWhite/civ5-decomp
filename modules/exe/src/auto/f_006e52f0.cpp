#include "LuaApi.h"

// src: EXE [0x00992428]
extern const char g_szEvent_00992428[];
// src: EXE [0x00992430]
extern const char g_szindex_00992430[];
// src: EXE [0x00992438]
extern const char g_sznewindex_00992438[];

// src: GUESS (confidence: medium) [0x006e52f0]
void PushEventTable_006e52f0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992428);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992430);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992438);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
