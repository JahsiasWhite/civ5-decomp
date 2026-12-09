#include "LuaApi.h"

// src: EXE [0x009953f8]
extern const char g_szEvent_009953f8[];
// src: EXE [0x00995400]
extern const char g_szindex_00995400[];
// src: EXE [0x00995408]
extern const char g_sznewindex_00995408[];

// src: GUESS (confidence: medium) [0x006ec750]
void PushEventTable_006ec750(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009953f8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995400);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995408);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
