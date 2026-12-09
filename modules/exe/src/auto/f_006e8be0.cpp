#include "LuaApi.h"

// src: EXE [0x00993b98]
extern const char g_szEvent_00993b98[];
// src: EXE [0x00993ba0]
extern const char g_szindex_00993ba0[];
// src: EXE [0x00993ba8]
extern const char g_sznewindex_00993ba8[];

// src: GUESS (confidence: medium) [0x006e8be0]
void PushEventTable_006e8be0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993b98);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993ba0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993ba8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
