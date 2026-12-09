#include "LuaApi.h"

// src: EXE [0x00993454]
extern const char g_szEvent_00993454[];
// src: EXE [0x0099345c]
extern const char g_szindex_0099345c[];
// src: EXE [0x00993464]
extern const char g_sznewindex_00993464[];

// src: GUESS (confidence: medium) [0x006e7a70]
void PushEventTable_006e7a70(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993454);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099345c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993464);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
