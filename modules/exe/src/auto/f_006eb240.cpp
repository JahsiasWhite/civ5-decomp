#include "LuaApi.h"

// src: EXE [0x00994b4c]
extern const char g_szEvent_00994b4c[];
// src: EXE [0x00994b54]
extern const char g_szindex_00994b54[];
// src: EXE [0x00994b5c]
extern const char g_sznewindex_00994b5c[];

// src: GUESS (confidence: medium) [0x006eb240]
void PushEventTable_006eb240(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994b4c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994b54);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994b5c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
