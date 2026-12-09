#include "LuaApi.h"

// src: EXE [0x00993184]
extern const char g_szEvent_00993184[];
// src: EXE [0x0099318c]
extern const char g_szindex_0099318c[];
// src: EXE [0x00993194]
extern const char g_sznewindex_00993194[];

// src: GUESS (confidence: medium) [0x006e7330]
void PushEventTable_006e7330(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993184);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099318c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993194);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
