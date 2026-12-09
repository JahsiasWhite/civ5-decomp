#include "LuaApi.h"

// src: EXE [0x0099577c]
extern const char g_szEvent_0099577c[];
// src: EXE [0x00995784]
extern const char g_szindex_00995784[];
// src: EXE [0x0099578c]
extern const char g_sznewindex_0099578c[];

// src: GUESS (confidence: medium) [0x006ecfc0]
void PushEventTable_006ecfc0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099577c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995784);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099578c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
