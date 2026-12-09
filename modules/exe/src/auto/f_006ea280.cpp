#include "LuaApi.h"

// src: EXE [0x009944bc]
extern const char g_szEvent_009944bc[];
// src: EXE [0x009944c4]
extern const char g_szindex_009944c4[];
// src: EXE [0x009944cc]
extern const char g_sznewindex_009944cc[];

// src: GUESS (confidence: medium) [0x006ea280]
void PushEventTable_006ea280(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009944bc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009944c4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009944cc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
