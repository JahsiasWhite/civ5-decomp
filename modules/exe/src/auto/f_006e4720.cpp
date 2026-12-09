#include "LuaApi.h"

// src: EXE [0x00991f3c]
extern const char g_szEvent_00991f3c[];
// src: EXE [0x00991f44]
extern const char g_szindex_00991f44[];
// src: EXE [0x00991f4c]
extern const char g_sznewindex_00991f4c[];

// src: GUESS (confidence: medium) [0x006e4720]
void PushEventTable_006e4720(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991f3c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991f44);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991f4c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
