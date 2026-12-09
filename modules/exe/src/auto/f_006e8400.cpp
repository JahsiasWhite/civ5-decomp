#include "LuaApi.h"

// src: EXE [0x00993850]
extern const char g_szEvent_00993850[];
// src: EXE [0x00993858]
extern const char g_szindex_00993858[];
// src: EXE [0x00993860]
extern const char g_sznewindex_00993860[];

// src: GUESS (confidence: medium) [0x006e8400]
void PushEventTable_006e8400(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993850);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993858);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993860);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
