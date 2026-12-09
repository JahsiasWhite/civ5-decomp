#include "LuaApi.h"

// src: EXE [0x00991e4c]
extern const char g_szEvent_00991e4c[];
// src: EXE [0x00991e54]
extern const char g_szindex_00991e54[];
// src: EXE [0x00991e5c]
extern const char g_sznewindex_00991e5c[];

// src: GUESS (confidence: medium) [0x006e44e0]
void PushEventTable_006e44e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991e4c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991e54);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991e5c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
