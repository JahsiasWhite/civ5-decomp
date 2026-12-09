#include "LuaApi.h"

// src: EXE [0x00993f1c]
extern const char g_szEvent_00993f1c[];
// src: EXE [0x00993f24]
extern const char g_szindex_00993f24[];
// src: EXE [0x00993f2c]
extern const char g_sznewindex_00993f2c[];

// src: GUESS (confidence: medium) [0x006e9490]
void PushEventTable_006e9490(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993f1c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993f24);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993f2c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
