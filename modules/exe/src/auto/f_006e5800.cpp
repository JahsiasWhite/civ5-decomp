#include "LuaApi.h"

// src: EXE [0x00992644]
extern const char g_szEvent_00992644[];
// src: EXE [0x0099264c]
extern const char g_szindex_0099264c[];
// src: EXE [0x00992654]
extern const char g_sznewindex_00992654[];

// src: GUESS (confidence: medium) [0x006e5800]
void PushEventTable_006e5800(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992644);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099264c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992654);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
