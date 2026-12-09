#include "LuaApi.h"

// src: EXE [0x0099487c]
extern const char g_szEvent_0099487c[];
// src: EXE [0x00994884]
extern const char g_szindex_00994884[];
// src: EXE [0x0099488c]
extern const char g_sznewindex_0099488c[];

// src: GUESS (confidence: medium) [0x006eab80]
void PushEventTable_006eab80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099487c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994884);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099488c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
