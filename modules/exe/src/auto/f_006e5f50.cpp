#include "LuaApi.h"

// src: EXE [0x00992950]
extern const char g_szEvent_00992950[];
// src: EXE [0x00992958]
extern const char g_szindex_00992958[];
// src: EXE [0x00992960]
extern const char g_sznewindex_00992960[];

// src: GUESS (confidence: medium) [0x006e5f50]
void PushEventTable_006e5f50(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992950);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992958);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992960);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
