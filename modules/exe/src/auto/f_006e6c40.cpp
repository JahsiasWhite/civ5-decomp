#include "LuaApi.h"

// src: EXE [0x00992eb4]
extern const char g_szEvent_00992eb4[];
// src: EXE [0x00992ebc]
extern const char g_szindex_00992ebc[];
// src: EXE [0x00992ec4]
extern const char g_sznewindex_00992ec4[];

// src: GUESS (confidence: medium) [0x006e6c40]
void PushEventTable_006e6c40(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992eb4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992ebc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992ec4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
