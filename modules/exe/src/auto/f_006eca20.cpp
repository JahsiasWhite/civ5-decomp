#include "LuaApi.h"

// src: EXE [0x00995524]
extern const char g_szEvent_00995524[];
// src: EXE [0x0099552c]
extern const char g_szindex_0099552c[];
// src: EXE [0x00995534]
extern const char g_sznewindex_00995534[];

// src: GUESS (confidence: medium) [0x006eca20]
void PushEventTable_006eca20(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995524);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099552c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995534);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
