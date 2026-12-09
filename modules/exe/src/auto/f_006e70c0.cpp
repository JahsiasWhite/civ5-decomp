#include "LuaApi.h"

// src: EXE [0x00993094]
extern const char g_szEvent_00993094[];
// src: EXE [0x0099309c]
extern const char g_szindex_0099309c[];
// src: EXE [0x009930a4]
extern const char g_sznewindex_009930a4[];

// src: GUESS (confidence: medium) [0x006e70c0]
void PushEventTable_006e70c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993094);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099309c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009930a4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
