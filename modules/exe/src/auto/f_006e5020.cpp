#include "LuaApi.h"

// src: EXE [0x009922fc]
extern const char g_szEvent_009922fc[];
// src: EXE [0x00992304]
extern const char g_szindex_00992304[];
// src: EXE [0x0099230c]
extern const char g_sznewindex_0099230c[];

// src: GUESS (confidence: medium) [0x006e5020]
void PushEventTable_006e5020(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009922fc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992304);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099230c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
