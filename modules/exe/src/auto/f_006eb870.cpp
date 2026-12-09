#include "LuaApi.h"

// src: EXE [0x00994de0]
extern const char g_szEvent_00994de0[];
// src: EXE [0x00994de8]
extern const char g_szindex_00994de8[];
// src: EXE [0x00994df0]
extern const char g_sznewindex_00994df0[];

// src: GUESS (confidence: medium) [0x006eb870]
void PushEventTable_006eb870(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994de0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994de8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994df0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
