#include "LuaApi.h"

// src: EXE [0x00992cd4]
extern const char g_szEvent_00992cd4[];
// src: EXE [0x00992cdc]
extern const char g_szindex_00992cdc[];
// src: EXE [0x00992ce4]
extern const char g_sznewindex_00992ce4[];

// src: GUESS (confidence: medium) [0x006e67c0]
void PushEventTable_006e67c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992cd4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992cdc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992ce4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
