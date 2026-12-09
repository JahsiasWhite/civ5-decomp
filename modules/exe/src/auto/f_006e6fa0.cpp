#include "LuaApi.h"

// src: EXE [0x0099301c]
extern const char g_szEvent_0099301c[];
// src: EXE [0x00993024]
extern const char g_szindex_00993024[];
// src: EXE [0x0099302c]
extern const char g_sznewindex_0099302c[];

// src: GUESS (confidence: medium) [0x006e6fa0]
void PushEventTable_006e6fa0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099301c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993024);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099302c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
