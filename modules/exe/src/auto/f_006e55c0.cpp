#include "LuaApi.h"

// src: EXE [0x00992554]
extern const char g_szEvent_00992554[];
// src: EXE [0x0099255c]
extern const char g_szindex_0099255c[];
// src: EXE [0x00992564]
extern const char g_sznewindex_00992564[];

// src: GUESS (confidence: medium) [0x006e55c0]
void PushEventTable_006e55c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992554);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099255c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992564);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
