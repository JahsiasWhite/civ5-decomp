#include "LuaApi.h"

// src: EXE [0x009926bc]
extern const char g_szEvent_009926bc[];
// src: EXE [0x009926c4]
extern const char g_szindex_009926c4[];
// src: EXE [0x009926cc]
extern const char g_sznewindex_009926cc[];

// src: GUESS (confidence: medium) [0x006e5920]
void PushEventTable_006e5920(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009926bc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009926c4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009926cc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
