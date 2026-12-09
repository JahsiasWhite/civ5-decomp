#include "LuaApi.h"

// src: EXE [0x0099568c]
extern const char g_szEvent_0099568c[];
// src: EXE [0x00995694]
extern const char g_szindex_00995694[];
// src: EXE [0x0099569c]
extern const char g_sznewindex_0099569c[];

// src: GUESS (confidence: medium) [0x006ecd80]
void PushEventTable_006ecd80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099568c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995694);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099569c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
