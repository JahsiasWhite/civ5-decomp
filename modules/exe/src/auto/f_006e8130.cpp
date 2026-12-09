#include "LuaApi.h"

// src: EXE [0x00993724]
extern const char g_szEvent_00993724[];
// src: EXE [0x0099372c]
extern const char g_szindex_0099372c[];
// src: EXE [0x00993734]
extern const char g_sznewindex_00993734[];

// src: GUESS (confidence: medium) [0x006e8130]
void PushEventTable_006e8130(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993724);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099372c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993734);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
