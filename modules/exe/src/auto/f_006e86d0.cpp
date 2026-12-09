#include "LuaApi.h"

// src: EXE [0x0099397c]
extern const char g_szEvent_0099397c[];
// src: EXE [0x00993984]
extern const char g_szindex_00993984[];
// src: EXE [0x0099398c]
extern const char g_sznewindex_0099398c[];

// src: GUESS (confidence: medium) [0x006e86d0]
void PushEventTable_006e86d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099397c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993984);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099398c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
