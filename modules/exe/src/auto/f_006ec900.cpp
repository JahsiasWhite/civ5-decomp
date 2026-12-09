#include "LuaApi.h"

// src: EXE [0x009954ac]
extern const char g_szEvent_009954ac[];
// src: EXE [0x009954b4]
extern const char g_szindex_009954b4[];
// src: EXE [0x009954bc]
extern const char g_sznewindex_009954bc[];

// src: GUESS (confidence: medium) [0x006ec900]
void PushEventTable_006ec900(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009954ac);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009954b4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009954bc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
