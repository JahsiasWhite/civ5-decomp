#include "LuaApi.h"

// src: EXE [0x00994cb4]
extern const char g_szEvent_00994cb4[];
// src: EXE [0x00994cbc]
extern const char g_szindex_00994cbc[];
// src: EXE [0x00994cc4]
extern const char g_sznewindex_00994cc4[];

// src: GUESS (confidence: medium) [0x006eb5a0]
void PushEventTable_006eb5a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994cb4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994cbc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994cc4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
