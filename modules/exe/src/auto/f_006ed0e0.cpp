#include "LuaApi.h"

// src: EXE [0x009957f4]
extern const char g_szEvent_009957f4[];
// src: EXE [0x009957fc]
extern const char g_szindex_009957fc[];
// src: EXE [0x00995804]
extern const char g_sznewindex_00995804[];

// src: GUESS (confidence: medium) [0x006ed0e0]
void PushEventTable_006ed0e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009957f4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009957fc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995804);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
