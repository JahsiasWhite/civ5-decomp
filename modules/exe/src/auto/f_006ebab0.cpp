#include "LuaApi.h"

// src: EXE [0x00994ed0]
extern const char g_szEvent_00994ed0[];
// src: EXE [0x00994ed8]
extern const char g_szindex_00994ed8[];
// src: EXE [0x00994ee0]
extern const char g_sznewindex_00994ee0[];

// src: GUESS (confidence: medium) [0x006ebab0]
void PushEventTable_006ebab0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994ed0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994ed8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994ee0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
