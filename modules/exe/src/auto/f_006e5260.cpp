#include "LuaApi.h"

// src: EXE [0x009923ec]
extern const char g_szEvent_009923ec[];
// src: EXE [0x009923f4]
extern const char g_szindex_009923f4[];
// src: EXE [0x009923fc]
extern const char g_sznewindex_009923fc[];

// src: GUESS (confidence: medium) [0x006e5260]
void PushEventTable_006e5260(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009923ec);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009923f4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009923fc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
