#include "LuaApi.h"

// src: EXE [0x00992a40]
extern const char g_szEvent_00992a40[];
// src: EXE [0x00992a48]
extern const char g_szindex_00992a48[];
// src: EXE [0x00992a50]
extern const char g_sznewindex_00992a50[];

// src: GUESS (confidence: medium) [0x006e6190]
void PushEventTable_006e6190(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992a40);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992a48);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992a50);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
