#include "LuaApi.h"

// src: EXE [0x009945ac]
extern const char g_szEvent_009945ac[];
// src: EXE [0x009945b4]
extern const char g_szindex_009945b4[];
// src: EXE [0x009945bc]
extern const char g_sznewindex_009945bc[];

// src: GUESS (confidence: medium) [0x006ea4c0]
void PushEventTable_006ea4c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009945ac);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009945b4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009945bc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
