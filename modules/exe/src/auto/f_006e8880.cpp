#include "LuaApi.h"

// src: EXE [0x00993a30]
extern const char g_szEvent_00993a30[];
// src: EXE [0x00993a38]
extern const char g_szindex_00993a38[];
// src: EXE [0x00993a40]
extern const char g_sznewindex_00993a40[];

// src: GUESS (confidence: medium) [0x006e8880]
void PushEventTable_006e8880(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993a30);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993a38);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993a40);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
