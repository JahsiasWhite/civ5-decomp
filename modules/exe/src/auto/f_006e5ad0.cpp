#include "LuaApi.h"

// src: EXE [0x00992770]
extern const char g_szEvent_00992770[];
// src: EXE [0x00992778]
extern const char g_szindex_00992778[];
// src: EXE [0x00992780]
extern const char g_sznewindex_00992780[];

// src: GUESS (confidence: medium) [0x006e5ad0]
void PushEventTable_006e5ad0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992770);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992778);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992780);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
