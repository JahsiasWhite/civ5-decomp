#include "LuaApi.h"

// src: EXE [0x0099496c]
extern const char g_szEvent_0099496c[];
// src: EXE [0x00994974]
extern const char g_szindex_00994974[];
// src: EXE [0x0099497c]
extern const char g_sznewindex_0099497c[];

// src: GUESS (confidence: medium) [0x006eadc0]
void PushEventTable_006eadc0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099496c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994974);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099497c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
