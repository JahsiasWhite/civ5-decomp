#include "LuaApi.h"

// src: EXE [0x00995164]
extern const char g_szEvent_00995164[];
// src: EXE [0x0099516c]
extern const char g_szindex_0099516c[];
// src: EXE [0x00995174]
extern const char g_sznewindex_00995174[];

// src: GUESS (confidence: medium) [0x006ec120]
void PushEventTable_006ec120(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995164);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099516c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995174);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
