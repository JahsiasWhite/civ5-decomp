#include "LuaApi.h"

// src: EXE [0x0099202c]
extern const char g_szEvent_0099202c[];
// src: EXE [0x00992034]
extern const char g_szindex_00992034[];
// src: EXE [0x0099203c]
extern const char g_sznewindex_0099203c[];

// src: GUESS (confidence: medium) [0x006e4960]
void PushEventTable_006e4960(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099202c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992034);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099203c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
