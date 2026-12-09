#include "LuaApi.h"

// src: EXE [0x00991ec4]
extern const char g_szEvent_00991ec4[];
// src: EXE [0x00991ecc]
extern const char g_szindex_00991ecc[];
// src: EXE [0x00991ed4]
extern const char g_sznewindex_00991ed4[];

// src: GUESS (confidence: medium) [0x006e4600]
void PushEventTable_006e4600(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00991ec4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00991ecc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00991ed4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
