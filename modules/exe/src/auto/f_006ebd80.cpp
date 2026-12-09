#include "LuaApi.h"

// src: EXE [0x00994ffc]
extern const char g_szEvent_00994ffc[];
// src: EXE [0x00995004]
extern const char g_szindex_00995004[];
// src: EXE [0x0099500c]
extern const char g_sznewindex_0099500c[];

// src: GUESS (confidence: medium) [0x006ebd80]
void PushEventTable_006ebd80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994ffc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995004);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099500c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
