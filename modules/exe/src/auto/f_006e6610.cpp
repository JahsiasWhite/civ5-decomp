#include "LuaApi.h"

// src: EXE [0x00992c20]
extern const char g_szEvent_00992c20[];
// src: EXE [0x00992c28]
extern const char g_szindex_00992c28[];
// src: EXE [0x00992c30]
extern const char g_sznewindex_00992c30[];

// src: GUESS (confidence: medium) [0x006e6610]
void PushEventTable_006e6610(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992c20);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992c28);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992c30);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
