#include "LuaApi.h"

// src: EXE [0x00992914]
extern const char g_szEvent_00992914[];
// src: EXE [0x0099291c]
extern const char g_szindex_0099291c[];
// src: EXE [0x00992924]
extern const char g_sznewindex_00992924[];

// src: GUESS (confidence: medium) [0x006e5ec0]
void PushEventTable_006e5ec0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992914);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099291c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992924);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
