#include "LuaApi.h"

// src: EXE [0x00994570]
extern const char g_szEvent_00994570[];
// src: EXE [0x00994578]
extern const char g_szindex_00994578[];
// src: EXE [0x00994580]
extern const char g_sznewindex_00994580[];

// src: GUESS (confidence: medium) [0x006ea430]
void PushEventTable_006ea430(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994570);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994578);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994580);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
