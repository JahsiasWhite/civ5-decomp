#include "LuaApi.h"

// src: EXE [0x0099310c]
extern const char g_szEvent_0099310c[];
// src: EXE [0x00993114]
extern const char g_szindex_00993114[];
// src: EXE [0x0099311c]
extern const char g_sznewindex_0099311c[];

// src: GUESS (confidence: medium) [0x006e71e0]
void PushEventTable_006e71e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099310c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993114);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099311c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
