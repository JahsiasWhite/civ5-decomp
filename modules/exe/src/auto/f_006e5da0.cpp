#include "LuaApi.h"

// src: EXE [0x0099289c]
extern const char g_szEvent_0099289c[];
// src: EXE [0x009928a4]
extern const char g_szindex_009928a4[];
// src: EXE [0x009928ac]
extern const char g_sznewindex_009928ac[];

// src: GUESS (confidence: medium) [0x006e5da0]
void PushEventTable_006e5da0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099289c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009928a4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009928ac);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
