#include "LuaApi.h"

// src: EXE [0x00995614]
extern const char g_szEvent_00995614[];
// src: EXE [0x0099561c]
extern const char g_szindex_0099561c[];
// src: EXE [0x00995624]
extern const char g_sznewindex_00995624[];

// src: GUESS (confidence: medium) [0x006ecc60]
void PushEventTable_006ecc60(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995614);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099561c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995624);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
