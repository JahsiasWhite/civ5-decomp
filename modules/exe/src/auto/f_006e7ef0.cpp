#include "LuaApi.h"

// src: EXE [0x00993634]
extern const char g_szEvent_00993634[];
// src: EXE [0x0099363c]
extern const char g_szindex_0099363c[];
// src: EXE [0x00993644]
extern const char g_sznewindex_00993644[];

// src: GUESS (confidence: medium) [0x006e7ef0]
void PushEventTable_006e7ef0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993634);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099363c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993644);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
