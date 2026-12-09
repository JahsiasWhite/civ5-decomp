#include "LuaApi.h"

// src: EXE [0x0099379c]
extern const char g_szEvent_0099379c[];
// src: EXE [0x009937a4]
extern const char g_szindex_009937a4[];
// src: EXE [0x009937ac]
extern const char g_sznewindex_009937ac[];

// src: GUESS (confidence: medium) [0x006e8250]
void PushEventTable_006e8250(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099379c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009937a4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009937ac);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
