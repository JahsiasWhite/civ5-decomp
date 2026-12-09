#include "LuaApi.h"

// src: EXE [0x00993580]
extern const char g_szEvent_00993580[];
// src: EXE [0x00993588]
extern const char g_szindex_00993588[];
// src: EXE [0x00993590]
extern const char g_sznewindex_00993590[];

// src: GUESS (confidence: medium) [0x006e7d40]
void PushEventTable_006e7d40(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993580);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993588);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993590);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
