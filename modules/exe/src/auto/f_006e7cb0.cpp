#include "LuaApi.h"

// src: EXE [0x00993544]
extern const char g_szEvent_00993544[];
// src: EXE [0x0099354c]
extern const char g_szindex_0099354c[];
// src: EXE [0x00993554]
extern const char g_sznewindex_00993554[];

// src: GUESS (confidence: medium) [0x006e7cb0]
void PushEventTable_006e7cb0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993544);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099354c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993554);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
