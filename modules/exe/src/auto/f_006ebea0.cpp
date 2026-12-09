#include "LuaApi.h"

// src: EXE [0x00995074]
extern const char g_szEvent_00995074[];
// src: EXE [0x0099507c]
extern const char g_szindex_0099507c[];
// src: EXE [0x00995084]
extern const char g_sznewindex_00995084[];

// src: GUESS (confidence: medium) [0x006ebea0]
void PushEventTable_006ebea0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995074);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099507c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995084);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
