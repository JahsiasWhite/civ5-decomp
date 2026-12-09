#include "LuaApi.h"

// src: EXE [0x00994174]
extern const char g_szEvent_00994174[];
// src: EXE [0x0099417c]
extern const char g_szindex_0099417c[];
// src: EXE [0x00994184]
extern const char g_sznewindex_00994184[];

// src: GUESS (confidence: medium) [0x006e9a30]
void PushEventTable_006e9a30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994174);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099417c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994184);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
