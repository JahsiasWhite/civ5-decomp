#include "LuaApi.h"

// src: EXE [0x009942a0]
extern const char g_szEvent_009942a0[];
// src: EXE [0x009942a8]
extern const char g_szindex_009942a8[];
// src: EXE [0x009942b0]
extern const char g_sznewindex_009942b0[];

// src: GUESS (confidence: medium) [0x006e9d70]
void PushEventTable_006e9d70(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009942a0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009942a8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009942b0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
