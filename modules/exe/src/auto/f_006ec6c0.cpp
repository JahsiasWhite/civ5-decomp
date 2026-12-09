#include "LuaApi.h"

// src: EXE [0x009953bc]
extern const char g_szEvent_009953bc[];
// src: EXE [0x009953c4]
extern const char g_szindex_009953c4[];
// src: EXE [0x009953cc]
extern const char g_sznewindex_009953cc[];

// src: GUESS (confidence: medium) [0x006ec6c0]
void PushEventTable_006ec6c0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009953bc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009953c4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009953cc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
