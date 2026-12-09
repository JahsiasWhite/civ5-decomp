#include "LuaApi.h"

// src: EXE [0x009949e4]
extern const char g_szEvent_009949e4[];
// src: EXE [0x009949ec]
extern const char g_szindex_009949ec[];
// src: EXE [0x009949f4]
extern const char g_sznewindex_009949f4[];

// src: GUESS (confidence: medium) [0x006eaee0]
void PushEventTable_006eaee0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009949e4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009949ec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009949f4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
