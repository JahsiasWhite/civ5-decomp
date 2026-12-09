#include "LuaApi.h"

// src: EXE [0x00994534]
extern const char g_szEvent_00994534[];
// src: EXE [0x0099453c]
extern const char g_szindex_0099453c[];
// src: EXE [0x00994544]
extern const char g_sznewindex_00994544[];

// src: GUESS (confidence: medium) [0x006ea3a0]
void PushEventTable_006ea3a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994534);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099453c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994544);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
