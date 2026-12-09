#include "LuaApi.h"

// src: EXE [0x00993490]
extern const char g_szEvent_00993490[];
// src: EXE [0x00993498]
extern const char g_szindex_00993498[];
// src: EXE [0x009934a0]
extern const char g_sznewindex_009934a0[];

// src: GUESS (confidence: medium) [0x006e7b00]
void PushEventTable_006e7b00(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993490);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993498);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009934a0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
