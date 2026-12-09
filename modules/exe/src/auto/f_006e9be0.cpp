#include "LuaApi.h"

// src: EXE [0x00994228]
extern const char g_szEvent_00994228[];
// src: EXE [0x00994230]
extern const char g_szindex_00994230[];
// src: EXE [0x00994238]
extern const char g_sznewindex_00994238[];

// src: GUESS (confidence: medium) [0x006e9be0]
void PushEventTable_006e9be0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994228);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994230);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994238);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
