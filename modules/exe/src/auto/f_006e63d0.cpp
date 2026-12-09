#include "LuaApi.h"

// src: EXE [0x00992b30]
extern const char g_szEvent_00992b30[];
// src: EXE [0x00992b38]
extern const char g_szindex_00992b38[];
// src: EXE [0x00992b40]
extern const char g_sznewindex_00992b40[];

// src: GUESS (confidence: medium) [0x006e63d0]
void PushEventTable_006e63d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992b30);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992b38);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992b40);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
