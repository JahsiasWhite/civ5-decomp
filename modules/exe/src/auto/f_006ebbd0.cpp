#include "LuaApi.h"

// src: EXE [0x00994f48]
extern const char g_szEvent_00994f48[];
// src: EXE [0x00994f50]
extern const char g_szindex_00994f50[];
// src: EXE [0x00994f58]
extern const char g_sznewindex_00994f58[];

// src: GUESS (confidence: medium) [0x006ebbd0]
void PushEventTable_006ebbd0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994f48);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994f50);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994f58);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
