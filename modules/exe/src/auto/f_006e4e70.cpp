#include "LuaApi.h"

// src: EXE [0x00992248]
extern const char g_szEvent_00992248[];
// src: EXE [0x00992250]
extern const char g_szindex_00992250[];
// src: EXE [0x00992258]
extern const char g_sznewindex_00992258[];

// src: GUESS (confidence: medium) [0x006e4e70]
void PushEventTable_006e4e70(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992248);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992250);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992258);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
