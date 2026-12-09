#include "LuaApi.h"

// src: EXE [0x00994c3c]
extern const char g_szEvent_00994c3c[];
// src: EXE [0x00994c44]
extern const char g_szindex_00994c44[];
// src: EXE [0x00994c4c]
extern const char g_sznewindex_00994c4c[];

// src: GUESS (confidence: medium) [0x006eb480]
void PushEventTable_006eb480(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994c3c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994c44);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994c4c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
