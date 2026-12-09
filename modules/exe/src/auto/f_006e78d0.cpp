#include "LuaApi.h"

// src: EXE [0x009933dc]
extern const char g_szEvent_009933dc[];
// src: EXE [0x009933e4]
extern const char g_szindex_009933e4[];
// src: EXE [0x009933ec]
extern const char g_sznewindex_009933ec[];

// src: GUESS (confidence: medium) [0x006e78d0]
void PushEventTable_006e78d0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009933dc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009933e4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009933ec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
