#include "LuaApi.h"

// src: EXE [0x0099469c]
extern const char g_szEvent_0099469c[];
// src: EXE [0x009946a4]
extern const char g_szindex_009946a4[];
// src: EXE [0x009946ac]
extern const char g_sznewindex_009946ac[];

// src: GUESS (confidence: medium) [0x006ea700]
void PushEventTable_006ea700(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099469c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009946a4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009946ac);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
