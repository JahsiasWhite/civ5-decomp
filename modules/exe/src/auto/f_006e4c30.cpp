#include "LuaApi.h"

// src: EXE [0x00992158]
extern const char g_szEvent_00992158[];
// src: EXE [0x00992160]
extern const char g_szindex_00992160[];
// src: EXE [0x00992168]
extern const char g_sznewindex_00992168[];

// src: GUESS (confidence: medium) [0x006e4c30]
void PushEventTable_006e4c30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992158);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992160);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992168);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
