#include "LuaApi.h"

// src: EXE [0x009940fc]
extern const char g_szEvent_009940fc[];
// src: EXE [0x00994104]
extern const char g_szindex_00994104[];
// src: EXE [0x0099410c]
extern const char g_sznewindex_0099410c[];

// src: GUESS (confidence: medium) [0x006e9910]
void PushEventTable_006e9910(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009940fc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994104);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099410c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
