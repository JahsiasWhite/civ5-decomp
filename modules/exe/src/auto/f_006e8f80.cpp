#include "LuaApi.h"

// src: EXE [0x00993d00]
extern const char g_szEvent_00993d00[];
// src: EXE [0x00993d08]
extern const char g_szindex_00993d08[];
// src: EXE [0x00993d10]
extern const char g_sznewindex_00993d10[];

// src: GUESS (confidence: medium) [0x006e8f80]
void PushEventTable_006e8f80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993d00);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993d08);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993d10);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
