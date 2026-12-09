#include "LuaApi.h"

// src: EXE [0x009945e8]
extern const char g_szEvent_009945e8[];
// src: EXE [0x009945f0]
extern const char g_szindex_009945f0[];
// src: EXE [0x009945f8]
extern const char g_sznewindex_009945f8[];

// src: GUESS (confidence: medium) [0x006ea550]
void PushEventTable_006ea550(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009945e8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009945f0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009945f8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
