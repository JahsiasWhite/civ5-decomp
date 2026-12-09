#include "LuaApi.h"

// src: EXE [0x009944f8]
extern const char g_szEvent_009944f8[];
// src: EXE [0x00994500]
extern const char g_szindex_00994500[];
// src: EXE [0x00994508]
extern const char g_sznewindex_00994508[];

// src: GUESS (confidence: medium) [0x006ea310]
void PushEventTable_006ea310(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009944f8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994500);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994508);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
