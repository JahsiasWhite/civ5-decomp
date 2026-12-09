#include "LuaApi.h"

// src: EXE [0x00994e1c]
extern const char g_szEvent_00994e1c[];
// src: EXE [0x00994e24]
extern const char g_szindex_00994e24[];
// src: EXE [0x00994e2c]
extern const char g_sznewindex_00994e2c[];

// src: GUESS (confidence: medium) [0x006eb900]
void PushEventTable_006eb900(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994e1c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994e24);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994e2c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
