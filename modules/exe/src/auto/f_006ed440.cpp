#include "LuaApi.h"

// src: EXE [0x0099595c]
extern const char g_szEvent_0099595c[];
// src: EXE [0x00995964]
extern const char g_szindex_00995964[];
// src: EXE [0x0099596c]
extern const char g_sznewindex_0099596c[];

// src: GUESS (confidence: medium) [0x006ed440]
void PushEventTable_006ed440(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099595c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995964);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099596c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
