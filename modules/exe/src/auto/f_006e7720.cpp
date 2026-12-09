#include "LuaApi.h"

// src: EXE [0x00993328]
extern const char g_szEvent_00993328[];
// src: EXE [0x00993330]
extern const char g_szindex_00993330[];
// src: EXE [0x00993338]
extern const char g_sznewindex_00993338[];

// src: GUESS (confidence: medium) [0x006e7720]
void PushEventTable_006e7720(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993328);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993330);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993338);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
