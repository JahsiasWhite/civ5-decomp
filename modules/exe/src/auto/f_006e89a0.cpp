#include "LuaApi.h"

// src: EXE [0x00993aa8]
extern const char g_szEvent_00993aa8[];
// src: EXE [0x00993ab0]
extern const char g_szindex_00993ab0[];
// src: EXE [0x00993ab8]
extern const char g_sznewindex_00993ab8[];

// src: GUESS (confidence: medium) [0x006e89a0]
void PushEventTable_006e89a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993aa8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993ab0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993ab8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
