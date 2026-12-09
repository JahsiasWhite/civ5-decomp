#include "LuaApi.h"

// src: EXE [0x0099400c]
extern const char g_szEvent_0099400c[];
// src: EXE [0x00994014]
extern const char g_szindex_00994014[];
// src: EXE [0x0099401c]
extern const char g_sznewindex_0099401c[];

// src: GUESS (confidence: medium) [0x006e96d0]
void PushEventTable_006e96d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099400c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994014);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099401c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
